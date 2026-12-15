// FUN_0c9b3240 @ 0xc9b3240  (thumb)

void FUN_0c9b3240(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_0c9b67e0(param_2,0x2012007c);
  *(int **)(param_1 + 0x24) = piVar2;
  uVar3 = (**(code **)(*piVar2 + 0x18))();
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))(*(int **)(param_1 + 0x24));
  *(undefined1 *)(param_1 + 0x35) = uVar1;
  if (*(int *)(param_1 + 0x2c) < 9) {
    return;
  }
  FUN_0c9b6ee8(0x2ccf4930);
  (**(code **)(iRam00000012 + 0x18))();
  piRam00000036 = (int *)FUN_0c9b67e0(0x30fff04f,0x2012007c);
  uRam0000003e = (**(code **)(*piRam00000036 + 0x1c))();
  return;
}


