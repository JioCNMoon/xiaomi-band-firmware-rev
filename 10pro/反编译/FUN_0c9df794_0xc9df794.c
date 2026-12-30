// FUN_0c9df794 @ 0xc9df794  (thumb)

void FUN_0c9df794(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = param_1 + 1;
  FUN_0c130d20(6,0x2ccb68a8,0x2ccb6200,0x2cdbfdac,*param_1,puVar4);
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
  FUN_0c130d20(6,0x2ccb6e38,0x2ccb6200,0x2cdc0198,*param_1,puVar4);
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  if (*(char *)(param_1 + 0x22) == '\x01') {
    if (*(char *)(param_1 + 0x44) == '\0') {
      FUN_0c9df198(param_1);
    }
    else {
      FUN_0c130d20(6,0x2ccb6cac,0x2ccb6200,0x2cdc0174,*param_1,puVar4);
    }
  }
  iVar2 = FUN_0c9ddeb8(param_1);
  if (iVar2 == 0) goto LAB_0c9df850;
  FUN_0c130d20(6,0x2ccb6e64,0x2ccb6200,0x2cdc0198,*param_1,puVar4);
  *(undefined1 *)((int)param_1 + 0x85) = 1;
  if (*(char *)(param_1 + 0x41) == '\0') {
    uVar3 = FUN_0c131664();
    param_1[0x40] = uVar3;
    FUN_0c9dee94(param_1);
    if (*(char *)(param_1 + 0x41) != '\0') goto LAB_0c9df83e;
LAB_0c9df85c:
    uRam201404a5 = 1;
    FUN_0c2215a4(0x20140430);
    cVar1 = *(char *)(param_1 + 0x22);
  }
  else {
    FUN_0c9dee94(param_1);
    if (*(char *)(param_1 + 0x41) == '\0') goto LAB_0c9df85c;
LAB_0c9df83e:
    uRam201404a4 = 1;
    FUN_0c2215a4(0x20140430);
    cVar1 = *(char *)(param_1 + 0x22);
  }
  if (cVar1 == '\x01') {
    *(undefined1 *)(param_1 + 0x44) = 1;
    return;
  }
LAB_0c9df850:
  FUN_0c9dd9ec(param_1);
  return;
}


