// FUN_0c9dff28 @ 0xc9dff28  (thumb)

void FUN_0c9dff28(undefined4 *param_1,char *param_2)

{
  if (param_2 == (char *)0x0) {
    FUN_0c130d20(3,0x2ccb7044,0x2ccb6200,0x2cdc005c);
    return;
  }
  *(undefined8 *)(param_1 + 0x42) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  *(undefined1 *)((int)param_1 + 0x105) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  FUN_0c130d20(6,0x2ccb68a8,0x2ccb6200,0x2cdbfdac,*param_1,param_1 + 1);
  if (param_1[0x3c] == 5 && param_1[0x3d] == 0) {
    if (param_1[0x3e] == 5 && param_1[0x3f] == 0) goto LAB_0c9dff76;
  }
  else {
    generate_other_slots_config();
    param_1[0x3c] = 5;
    param_1[0x3d] = 0;
    if (param_1[0x3e] == 5 && param_1[0x3f] == 0) goto LAB_0c9dff76;
  }
  generate_other_slots_config();
  param_1[0x3e] = 5;
  param_1[0x3f] = 0;
LAB_0c9dff76:
  func_0x0ca01220(param_1 + 0x22,param_2,0x5c);
  if ((*param_2 != '\0') && (*(char *)(param_1 + 0x22) != '\0')) {
    FUN_0c9df794(param_1);
  }
  FUN_0c130d20(6,0x2ccb7064,0x2ccb6200,0x2cdc005c,*param_1,param_1 + 1);
  FUN_0c9dd888(param_1);
  if (*(char *)(param_1 + 0x41) == '\0') {
    uRam201404a5 = 1;
  }
  else {
    uRam201404a4 = 1;
  }
  FUN_0c2215a4(0x20140430);
  return;
}


