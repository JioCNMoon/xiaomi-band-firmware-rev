// FUN_0c787a90 @ 0xc787a90  (thumb)

void FUN_0c787a90(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    if (param_3 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc9408c,0x2cc93848,0x2cddf520);
    }
    else {
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_1c = param_2;
      uVar1 = (**(code **)(*(int *)(param_1 + 0x214) + 0x2c))(*(int *)(param_1 + 0x214),&uStack_24);
      *param_3 = uVar1;
    }
    return;
  }
  return;
}


