// FUN_0c0bcdc8 @ 0xc0bcdc8  (thumb)

void FUN_0c0bcdc8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1c) < 0) {
    return;
  }
  FUN_0c078744();
  iVar1 = FUN_0c0ada48(*(undefined4 *)(param_1 + 0x34));
  iVar2 = FUN_0c0ada48(param_3);
  iVar1 = FUN_0c0adafc(*(undefined4 *)(param_1 + 0x34),iVar2 + iVar1 + 1);
  *(int *)(param_1 + 0x34) = iVar1;
  if (iVar1 != 0) {
    if (param_2 == 0xffff) {
      param_2 = (*pcRam2cce5c68)();
      iVar1 = *(int *)(param_1 + 0x34);
    }
    FUN_0c0ac814(iVar1,param_2,param_3);
    FUN_0c0bc478(param_1,0);
  }
  return;
}


