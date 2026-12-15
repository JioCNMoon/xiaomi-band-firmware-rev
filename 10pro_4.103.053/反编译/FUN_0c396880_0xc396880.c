// FUN_0c396880 @ 0xc396880  (thumb)

undefined4 FUN_0c396880(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int aiStack_48 [2];
  undefined4 uStack_40;
  int *piStack_38;
  int aiStack_30 [4];
  int *piStack_20;
  
  piStack_38 = aiStack_48;
  aiStack_48[0] = 0x2cda44c0;
  aiStack_30[0] = 0x2cda44e4;
  uStack_40 = param_2;
  piStack_20 = aiStack_30;
  uVar1 = FUN_0c395c54(param_1,4,aiStack_48,aiStack_30);
  if (piStack_20 == aiStack_30) {
    (**(code **)(aiStack_30[0] + 0x10))(piStack_20);
  }
  else if (piStack_20 != (int *)0x0) {
    (**(code **)(*piStack_20 + 0x14))(piStack_20);
  }
  if (piStack_38 != aiStack_48) {
    if (piStack_38 != (int *)0x0) {
      (**(code **)(*piStack_38 + 0x14))();
    }
    return uVar1;
  }
  (**(code **)(aiStack_48[0] + 0x10))(aiStack_48);
  return uVar1;
}


