// FUN_0c782bfc @ 0xc782bfc  (thumb)

void FUN_0c782bfc(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 0x60) + 0xa4))();
  if (param_3 <= uVar1) {
    uVar1 = param_3;
  }
  uVar2 = (**(code **)(*(int *)(param_1 + 0x60) + 0xbc))(param_2,0,uVar1);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar2;
  }
  return;
}


