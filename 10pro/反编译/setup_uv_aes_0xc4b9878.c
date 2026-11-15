// setup_uv_aes @ 0xc4b9878  (FUN_0c3a2658)

undefined4 setup_uv_aes(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  iVar1 = func_0x0c4c9674(iRam20113acc);
  if (iVar1 == 0) {
    iRam20113acc = iVar1;
    func_0x0c4c7134(0x78);
    iStack_18 = iVar1;
    func_0x0c4ee928(0x22,0,0,0);
    return 0;
  }
  iVar1 = 0;
  uVar2 = 0xc4b98b3;
  func_0x0c124180(0x2cbb0a54,0x5b1,0);
  puStack_20 = &stack0xfffffff0;
  uStack_1c = uVar2;
  iVar1 = func_0x0c4d78a4(0x11,extraout_r1,iVar1 + -0xcc);
  if (iVar1 != 0) {
    func_0x0c4c8980(auStack_4c,0,0x2c);
    uStack_48 = 0xf001e;
    (*pcRam200eb6e0)(auStack_4c);
    uVar2 = func_0x0c4c9c10();
    return uVar2;
  }
  uVar2 = func_0x0c4c7ed0(0xc57981d,2000,0);
  uVar2 = func_0x0c4c7a28(uVar2,1);
  return uVar2;
}


