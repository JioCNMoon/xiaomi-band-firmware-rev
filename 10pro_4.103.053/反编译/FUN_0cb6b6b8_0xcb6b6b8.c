// FUN_0cb6b6b8 @ 0xcb6b6b8  (thumb)

void FUN_0cb6b6b8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0cb698cc(0);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x68);
    *param_1 = *(undefined4 *)(iVar1 + 100);
    param_1[1] = uVar2;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


