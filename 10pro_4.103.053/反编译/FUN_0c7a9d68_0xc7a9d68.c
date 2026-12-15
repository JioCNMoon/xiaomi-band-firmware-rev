// FUN_0c7a9d68 @ 0xc7a9d68  (thumb)

void FUN_0c7a9d68(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x88) == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ef48,0x2cc9a24c,0x2cde3f20);
  }
  else if ((*(char *)(param_1 + 0x9e) != '\0') &&
          (iVar1 = (**(code **)(*(int *)(param_1 + 0x88) + 0x34))(), iVar1 != 0)) {
    iVar1 = func_0x0c596428(param_1 + 0x26c);
    (*(code *)0x1c065829)(param_1 + 0x26c,iVar1 + 1);
    return;
  }
  return;
}


