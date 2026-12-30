// FUN_0c9dfe28 @ 0xc9dfe28  (thumb)

void FUN_0c9dfe28(undefined4 *param_1,uint param_2)

{
  char cVar1;
  
  if (*(byte *)(param_1 + 0x21) == param_2) {
    return;
  }
  FUN_0c130d20(6,0x2ccb7010,0x2ccb6200,0x2cdc0074,*param_1,param_1 + 1,param_2);
  *(char *)(param_1 + 0x21) = (char)param_2;
  *(undefined8 *)(param_1 + 0x42) = 0;
  *(undefined1 *)((int)param_1 + 0x105) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  FUN_0c130d20(6,0x2ccb68a8,0x2ccb6200,0x2cdbfdac,*param_1,param_1 + 1);
  if (param_1[0x3c] == 5 && param_1[0x3d] == 0) {
    if (param_1[0x3e] == 5 && param_1[0x3f] == 0) goto joined_r0x0c9dfe8e;
  }
  else {
    generate_other_slots_config();
    param_1[0x3c] = 5;
    param_1[0x3d] = 0;
    if (param_1[0x3e] == 5 && param_1[0x3f] == 0) goto joined_r0x0c9dfe8e;
  }
  generate_other_slots_config();
  param_1[0x3e] = 5;
  param_1[0x3f] = 0;
joined_r0x0c9dfe8e:
  if ((param_2 == 0) || (*(char *)(param_1 + 0x22) == '\0')) {
    cVar1 = *(char *)(param_1 + 0x41);
  }
  else {
    FUN_0c9df794(param_1);
    cVar1 = *(char *)(param_1 + 0x41);
  }
  if (cVar1 == '\0') {
    uRam201404a5 = 1;
    FUN_0c2215a4(0x20140430);
    return;
  }
  uRam201404a4 = 1;
  FUN_0c2215a4(0x20140430);
  return;
}


