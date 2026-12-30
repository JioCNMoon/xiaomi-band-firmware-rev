// FUN_0c9e1de4 @ 0xc9e1de4  (thumb)

void FUN_0c9e1de4(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  undefined *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == (uint *)0x0) {
    FUN_0c130d20(3,0x2ccb7a40,0x2ccb7488,0x2cdc0390);
  }
  else {
    if (param_1[1] != 0 || param_1[1] < (uint)(5 < *param_1)) {
      generate_other_slots_config();
    }
    uStack_1c = 0;
    puStack_24 = &UNK_0caa16d1;
    uStack_20 = 1;
    uStack_30 = param_3;
    uStack_2c = param_4;
    puStack_28 = param_1;
    uVar2 = FUN_0c980370(&uStack_30);
    uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
    if (uVar1 == 0 && (5 < (uint)uVar2) <= uVar1) {
      FUN_0c130d20(3,0x2ccb7d68,0x2ccb7488,0x2cdc0370,uVar2);
    }
    *(undefined8 *)param_1 = uVar2;
  }
  return;
}


