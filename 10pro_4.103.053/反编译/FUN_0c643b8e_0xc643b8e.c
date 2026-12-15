// FUN_0c643b8e @ 0xc643b8e  (thumb)

void FUN_0c643b8e(int param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x838) != 0) {
    (**(code **)(param_1 + 0x74))();
  }
  *(undefined4 *)(param_1 + 0x838) = param_2;
  uVar1 = FUN_0ca4fa14(0);
  *(undefined8 *)(param_1 + 0x840) = uVar1;
  uVar1 = FUN_0c8fadf4();
  *(undefined8 *)(param_1 + 0x848) = uVar1;
  return;
}


