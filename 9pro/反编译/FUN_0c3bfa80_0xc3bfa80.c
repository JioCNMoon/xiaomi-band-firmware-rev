// FUN_0c3bfa80 @ 0xc3bfa80  (thumb)

void FUN_0c3bfa80(int param_1,code *param_2)

{
  undefined4 uVar1;
  
  *(code **)(param_1 + 0x120) = param_2;
  uVar1 = (*param_2)();
  FUN_0c3bf8b4(param_1,uVar1,1);
  return;
}


