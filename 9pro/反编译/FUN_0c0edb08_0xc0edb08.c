//  @ 0xc0edb08  (thumb)

void FUN_0c0edb08(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r11;
  
  do {
    func_0x0c070790();
    iVar2 = unaff_r11;
    do {
      unaff_r11 = iVar2 + 0xc;
      if (unaff_r11 == unaff_r5) {
        func_0x0c070790();
        iVar2 = on_reminder_destroy();
        if (iVar2 == 0) {
          func_0x0c06b0e8(6,0x2c642c13,0x2c7439c5,0x2c64602c);
          func_0x0c4d2f98();
        }
        else {
          func_0x0c06b0e8(6,0x2c643855,0x2c7439c5,0x2c64602c);
          func_0x0c4c96c8();
        }
        return;
      }
      piVar1 = (int *)(iVar2 + 0x14);
      iVar2 = unaff_r11;
    } while (*piVar1 == 0);
  } while( true );
}


