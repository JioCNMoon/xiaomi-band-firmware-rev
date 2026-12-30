// FUN_0c73f480 @ 0xc73f480  (FUN_0c3a2658)

void FUN_0c73f480(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = func_0x0c7358a4(0);
  iVar2 = func_0x0c73af4c(uVar1,param_2);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 4);
    iVar3 = 7 - ((int)((*(byte *)(iVar2 + 0x4e) ^ 4) << 0x1d) >> 0x1f);
    uVar1 = *(undefined4 *)(iVar2 + iVar3 * 8 + 4);
    *param_1 = *(undefined4 *)(iVar2 + iVar3 * 8);
    param_1[1] = uVar1;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


