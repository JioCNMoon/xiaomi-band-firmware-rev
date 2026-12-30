// FUN_0c3a636c @ 0xc3a636c  (thumb)

void FUN_0c3a636c(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x2c8) = *(undefined4 *)(param_1 + 0xbc);
  uVar1 = *(undefined4 *)(param_1 + 0xbc);
  if (*(char *)(param_1 + 0x2ac) == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0xb8);
  }
  *(undefined4 *)(param_1 + 0x2c4) = *(undefined4 *)(param_1 + 0xb8);
  FUN_0c3a633c(param_1,0x2744,uVar1,param_1 + 0x2cc);
  FUN_0c3a633c(param_1,0x273e,uVar1,param_1 + 0x2d0);
  *(int *)(param_1 + 0x2d4) =
       (*(int *)(param_1 + 0x2c4) - *(int *)(param_1 + 0x2cc)) - *(int *)(param_1 + 0x2d0);
  *(int *)(param_1 + 0x2d8) =
       (*(int *)(param_1 + 0x2c8) - *(int *)(param_1 + 0x2cc)) - *(int *)(param_1 + 0x2d0);
  return;
}


