// FUN_0c737ae0 @ 0xc737ae0  (thumb)

void FUN_0c737ae0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x24) = *param_1;
    *(undefined4 *)(iVar1 + 0x28) = param_1[2];
    (*(code *)0x1c0658c5)(iVar1 + 0x2c,iVar1 + 0x24);
    return;
  }
  return;
}


