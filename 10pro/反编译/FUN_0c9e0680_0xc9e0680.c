// FUN_0c9e0680 @ 0xc9e0680  (thumb)

undefined4 FUN_0c9e0680(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x22) == '\0') {
    return 0;
  }
  FUN_0c130d20(6,0x2ccb68a8,0x2ccb6200,0x2cdbfdac,*param_1,param_1 + 1);
  if (param_1[0x3c] != 5 || param_1[0x3d] != 0) {
    generate_other_slots_config();
    param_1[0x3c] = 5;
    param_1[0x3d] = 0;
  }
  if (param_1[0x3e] != 5 || param_1[0x3f] != 0) {
    generate_other_slots_config();
    param_1[0x3e] = 5;
    param_1[0x3f] = 0;
  }
  if (*(char *)(param_1 + 0x21) != '\0') {
    uVar1 = FUN_0c9df5b4(param_1);
    return uVar1;
  }
  return 0;
}


