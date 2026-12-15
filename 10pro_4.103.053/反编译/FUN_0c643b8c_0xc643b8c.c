// FUN_0c643b8c @ 0xc643b8c  (thumb)

void FUN_0c643b8c(int param_1,int param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x838) != 0) {
      (**(code **)(param_1 + 0x74))();
    }
    *(int *)(param_1 + 0x838) = param_2;
    uVar1 = FUN_0ca4fa14(0);
    *(undefined8 *)(param_1 + 0x840) = uVar1;
    uVar1 = FUN_0c8fadf4();
    *(undefined8 *)(param_1 + 0x848) = uVar1;
    return;
  }
  return;
}


