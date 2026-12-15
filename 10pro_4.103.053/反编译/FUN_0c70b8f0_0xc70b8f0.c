// FUN_0c70b8f0 @ 0xc70b8f0  (thumb)

void FUN_0c70b8f0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_60 [60];
  undefined4 *puStack_24;
  undefined4 uStack_4;
  
  if (param_1 == 0) {
    uStack_4 = 0x2cc797a8;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc4d550,&puStack_24);
    }
    return;
  }
  func_0x0c596e18(auStack_60,0,0x40);
  if (param_2 - 1U < 10) {
    if (param_6 != 0) {
LAB_0c70b91e:
      func_0x0c595c20(param_1,0x2cc760fc);
      return;
    }
    uVar2 = *(undefined4 *)((param_2 - 1U) * 4 + 0x2cdc3fa8);
  }
  else if (param_3 - 1U < 0x15) {
    uVar2 = *(undefined4 *)((param_3 - 1U) * 4 + 0x2cdc3f54);
  }
  else if (param_4 - 1U < 0x18) {
    uVar2 = *(undefined4 *)((param_4 - 1U) * 4 + 0x2cdc3ef4);
  }
  else {
    iVar1 = FUN_0c8fd8bc();
    if (iVar1 != 1) goto LAB_0c70b91e;
    if (0x1d < param_5 - 1U) {
      return;
    }
    uVar2 = *(undefined4 *)((param_5 - 1U) * 4 + 0x2cdc4008);
  }
  uVar2 = FUN_0ca41974(uVar2);
  FUN_0ca46938(auStack_60,0x40,0x2cbe8de4,uVar2);
  func_0x0c595c20(param_1,auStack_60);
  return;
}


