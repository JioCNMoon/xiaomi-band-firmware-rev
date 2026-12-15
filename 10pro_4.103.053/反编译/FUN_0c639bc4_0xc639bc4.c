// FUN_0c639bc4 @ 0xc639bc4  (thumb)

void FUN_0c639bc4(int param_1,uint param_2)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0xc0) != 0) {
    (**(code **)(*(int *)(param_1 + 0xc0) + 0x48))(param_2);
    (**(code **)(*(int *)(param_1 + 0xc0) + 0x50))(param_2);
  }
  func_0x0c596508(param_1 + 0x144,param_2);
  uStack_20 = 1;
  uStack_18 = param_2 & 0xff;
  uStack_1c = 0;
  uStack_14 = 0;
  FUN_0c85e8f8(1,9,2,&uStack_20);
  return;
}


