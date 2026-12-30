// FUN_0c764d44 @ 0xc764d44  (thumb)

void FUN_0c764d44(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c75e1d8();
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x24);
    *param_2 = *(undefined4 *)(iVar1 + 0x20);
    param_2[1] = uVar2;
    return;
  }
  *param_2 = 0;
  param_2[1] = 0;
  return;
}


