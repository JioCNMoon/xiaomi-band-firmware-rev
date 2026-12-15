// FUN_0c73d2c8 @ 0xc73d2c8  (thumb)

undefined4
FUN_0c73d2c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_0c5f6ed4(param_2);
  FUN_0c5f6f20(uVar1,0,param_3,0,0,1,1);
  uVar2 = FUN_0c5f7a38(uVar1);
  func_0x0c5964b8(uVar2,2);
  if (param_1 != 0) {
    iVar3 = *(int *)((param_5 + -3) * 4 + 0x2cdd90d4);
    if (iVar3 == -1) {
      param_1 = 0;
    }
    else {
      iVar3 = param_1 + iVar3 * 0xc;
      *(undefined4 *)(iVar3 + 0x4c) = param_4;
      *(int *)(iVar3 + 0x50) = param_1;
      *(int *)(iVar3 + 0x48) = param_5;
      param_1 = iVar3 + 0x48;
    }
  }
  func_0x0c595e50(uVar2,&UNK_0c73d5c9,7,param_1);
  FUN_0c5f7ad4(uVar1,3);
  func_0x0c5964b8(uVar1,0x10);
  return uVar1;
}


