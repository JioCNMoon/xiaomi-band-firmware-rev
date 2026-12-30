// FUN_0c363434 @ 0xc363434  (thumb)

void FUN_0c363434(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  int *piStack_ec;
  int iStack_e8;
  int iStack_e4;
  
  func_0x0c4349c0(&uStack_f4,0,4);
  uStack_f4 = FUN_0c03acec();
  iStack_e8 = 0;
  iStack_e4 = 0;
  puStack_f0 = &uStack_f4;
  piStack_ec = &iStack_e8;
  FUN_0c070898(uRam200b0d44,&UNK_0c0ef6c1,&puStack_f0);
  iVar2 = iStack_e4;
  FUN_0c14b2bc(*(undefined4 *)(*(int *)(param_1 + 0x128) + 0x10),&iStack_e8);
  iVar1 = iStack_e8;
  FUN_0c35e5e0(1,0x2c711158,0x2c711143,0x173,0x2c711186,0x2c71117e,0x2c711176);
  FUN_0c35e5e0(1,0x2c71118c,0x2c711143,0x174);
  FUN_0c35e5e0(1,0x2c7111cb,0x2c711143,0x176,iVar2,iVar1,iVar2 - iVar1);
  FUN_0c35e5e0(1,0x2c7111ec,0x2c711143,0x177);
  return;
}


