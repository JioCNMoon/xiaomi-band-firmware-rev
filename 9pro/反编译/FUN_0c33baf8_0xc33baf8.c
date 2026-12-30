// FUN_0c33baf8 @ 0xc33baf8  (thumb)

undefined4 FUN_0c33baf8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c338dc8();
  if ((iVar1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c071170(0x20);
    if (param_3 != 0) {
      func_0x0c4349f0(iVar1,param_3,0x10);
      param_3 = iVar1;
    }
    *(int *)(iVar1 + 0x18) = param_3;
    func_0x0c4349f0(iVar1 + 0x10,param_2,6);
    *(int *)(iVar1 + 0x1c) = iVar1 + 0x10;
    iVar1 = FUN_0c323de0(&UNK_0c3a7d7d,iVar1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,0x2c6f94ee,0x2c6fcd5c,iVar1);
    }
  }
  return 0xffffffff;
}


