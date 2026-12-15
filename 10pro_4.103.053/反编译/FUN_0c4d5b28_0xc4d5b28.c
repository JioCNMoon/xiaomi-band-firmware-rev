// FUN_0c4d5b28 @ 0xc4d5b28  (thumb)

void FUN_0c4d5b28(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = param_4;
  piVar1 = (int *)FUN_0c4ca50c(*(undefined4 *)(param_1 + 0x24));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))
              (piVar1,*(code **)(*piVar1 + 0x10),*(undefined4 *)(param_1 + 0x28),
               *(undefined4 *)(param_1 + 0x2c),uVar2);
    *(undefined4 *)(param_1 + 0x28) = param_3;
    *(undefined4 *)(param_1 + 0x2c) = param_4;
  }
  return;
}


