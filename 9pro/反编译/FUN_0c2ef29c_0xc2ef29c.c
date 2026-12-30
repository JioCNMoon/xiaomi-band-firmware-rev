// FUN_0c2ef29c @ 0xc2ef29c  (thumb)

void FUN_0c2ef29c(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1[10] + 0x10))();
  FUN_0c06b0e8(6,0x2c6ed419,uVar1);
  if (*(char *)((int)param_1 + 0x2e) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 1;
    FUN_0c06b0e8(6,0x2c6ed448);
  }
  *(undefined1 *)((int)param_1 + 0x2f) = 0;
  (**(code **)(*param_1 + 0x40))(param_1,param_1[5]);
  return;
}


