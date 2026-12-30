// FUN_0c0edb08 @ 0xc0edb08  (thumb)

void FUN_0c0edb08(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r11;
  
  do {
    FUN_0c070790();
    iVar2 = unaff_r11;
    do {
      unaff_r11 = iVar2 + 0xc;
      if (unaff_r11 == unaff_r5) {
        FUN_0c070790();
        iVar2 = FUN_0c0e8792();
        if (iVar2 == 0) {
          FUN_0c06b0e8(6,0x2c642c13,0x2c7439c5,0x2c64602c);
          notification_switch_load();
        }
        else {
          FUN_0c06b0e8(6,0x2c643855,0x2c7439c5,0x2c64602c);
          miwear_unlock_add_cancel_by_hdl();
        }
        return;
      }
      piVar1 = (int *)(iVar2 + 0x14);
      iVar2 = unaff_r11;
    } while (*piVar1 == 0);
  } while( true );
}


