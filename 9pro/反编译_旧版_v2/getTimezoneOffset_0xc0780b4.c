// getTimezoneOffset @ 0xc0780b4  (thumb)

void getTimezoneOffset(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_0c0735ec(param_2,0x200b85ec,param_3,param_4,param_4);
  *(int **)(param_1 + 0x24) = piVar2;
  uVar3 = (**(code **)(*piVar2 + 0x18))();
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))();
  *(undefined1 *)(param_1 + 0x35) = uVar1;
  if (8 < *(int *)(param_1 + 0x2c)) {
    FUN_0c064b80();
  }
  return;
}


