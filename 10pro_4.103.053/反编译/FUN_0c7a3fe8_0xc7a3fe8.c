// FUN_0c7a3fe8 @ 0xc7a3fe8  (thumb)

void FUN_0c7a3fe8(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  if (((iVar1 != 0) && (*param_1 == 0xf0006)) &&
     ((*(int *)(iVar1 + 0x1fc) == 0 || (*(int *)(iVar1 + 0x1fc) == param_1[2])))) {
    *(int *)(iVar1 + 0x1f8) = *(int *)(iVar1 + 0x1f8) + 1;
    (*(code *)0x1c065829)(iVar1 + 0x178);
    return;
  }
  return;
}


