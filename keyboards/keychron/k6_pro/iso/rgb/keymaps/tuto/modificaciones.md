modificaciones

Tap Dance for K Pro Series with Vial now working! 

https://www.reddit.com/r/Keychron/comments/115tgk6/tap_dance_for_k_pro_series_with_vial_now_working/

 Eventually Tap Dance/Combos/Overrides problem fixed for Keychron K Pro (K4 Pro, K6 Pro and K8 Pro tested) Series.

For Tap Dance
In /Quantum/Dynamic_keymap.c,

change

eeprom_write_block(entry, address, sizeof(vial_tap_dance_entry_t));
to
eeprom_write_block(entry, address-1, sizeof(vial_tap_dance_entry_t));

and

eeprom_read_block(entry, address, sizeof(vial_tap_dance_entry_t));
to
eeprom_read_block(entry, address-1, sizeof(vial_tap_dance_entry_t));



In addition to the Tap Dance, it solved by applying same method to Combos and Key Overrides.

Easiest way its to find > check and replace 
eeprom_read_block(entry, address 
for 
eeprom_read_block(entry, address-1

Firmware compiled from mattmasc/vial-qmk / bluetooth_playground branch

I tested on my K8 Pro ANSI RGB,
Discord user sum5l tested and confirmed K4 Pro also works.
@ xLockyz confirmed with K6 Pro.
Thanks to 부렉 for this fix 