//  @ 0xc0f52d4  (thumb)

undefined4 FUN_0c0f52d4(void)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iStack_134;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [256];
  
  if (0 < iRam200a1434) {
    iStack_134 = 0;
    wrist_enable(&iStack_134);
    iVar2 = iStack_134;
    if (iStack_134 != 0) {
      func_0x0c2fe1f4(iRam200a1434,extraout_r1,0,0,0);
      while( true ) {
        iVar1 = func_0x0c2ff458(iRam200a1434,auStack_120,0x100);
        if (iVar1 < 1) break;
        func_0x0c06b008(0x2c64876a,auStack_120);
        func_0x0c08373c(iVar2,auStack_120,iVar1);
        func_0x0c06b0e8(6,0x2c648774,0x2c7439c5,0x2c649fe0,auStack_120);
      }
      func_0x0c06b0e8(6,0x2c64873b,0x2c7439c5,0x2c649fe0,iVar1);
      func_0x0c2fdba4(iRam200a1434);
      subscribe_all_pressure_protobuf(iVar2,auStack_130);
      iVar2 = func_0x0c06674e(0x200bb470,auStack_130);
      if (iVar2 == 0) {
        return 1;
      }
      func_0x0c06b008(0x2c64878a,auStack_130);
      func_0x0c06b008(0x2c6486e0,0x200bb470,0x10);
    }
  }
  return 0;
}


