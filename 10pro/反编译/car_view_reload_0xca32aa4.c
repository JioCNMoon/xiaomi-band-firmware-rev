// car_view_reload @ 0xca32aa4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void car_view_reload(void)

{
  uint unaff_r7;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  
  if (!in_OV) {
    software_interrupt(0x86b5d4);
  }
  if (in_CY && !in_ZR) {
    in_CY = 0xff9ae6aa < unaff_r7;
    in_OV = SCARRY4(unaff_r7,0x651955);
    in_ZR = unaff_r7 == 0xff9ae6ab;
  }
  if (!in_OV) {
    software_interrupt(0x86b8dc);
  }
  if (in_CY && !in_ZR) {
    in_CY = false;
    in_OV = SCARRY4(unaff_r7,0);
    in_ZR = unaff_r7 == 0;
  }
  if (!in_OV) {
    software_interrupt(0x86bad0);
  }
  if (in_CY && !in_ZR) {
    in_OV = SCARRY4(unaff_r7,6);
  }
  if (!in_OV) {
    software_interrupt(0x86bbac);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


