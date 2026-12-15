// FUN_0c80becc @ 0xc80becc  (thumb)

void FUN_0c80becc(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  
  *(uint *)(param_1 + 0x138) = param_2;
  *(uint *)(param_1 + 0x13c) = param_3;
  if ((int)(param_2 | param_3) < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0x4c) + 0x20))(param_2,param_3);
  }
  *(undefined4 *)(param_1 + 0x134) = uVar1;
  (*(code *)0x1c0658c5)(param_1 + 0x70);
  return;
}


