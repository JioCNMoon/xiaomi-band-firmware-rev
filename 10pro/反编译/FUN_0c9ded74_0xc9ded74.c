// FUN_0c9ded74 @ 0xc9ded74  (thumb)

void FUN_0c9ded74(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = param_3 + 1;
  *(undefined8 *)(param_3 + 0x3e) = 5;
  FUN_0c130d20(6,0x2ccb6a04,0x2ccb6200,0x2cdc010c,*param_3,puVar1);
  *(undefined1 *)((int)param_3 + 0x85) = param_4;
  if (*(char *)(param_3 + 0x22) == '\x01') {
    FUN_0c130d20(6,0x2ccb6a3c,0x2ccb6200,0x2cdc010c,*param_3,puVar1);
    *(undefined1 *)(param_3 + 0x44) = 2;
    if (*(char *)((int)param_3 + 0x85) != '\0') {
      if ((*(char *)((int)param_3 + 0x85) == '\x01') && (*(char *)((int)param_3 + 0x105) == '\x01'))
      {
        FUN_0c130d20(6,0x2ccb6abc,0x2ccb6200,0x2cdc00f0,*param_3,puVar1);
        *(undefined1 *)((int)param_3 + 0x105) = param_4;
      }
      goto LAB_0c9dedae;
    }
  }
  if (*(char *)((int)param_3 + 0x105) == '\x02') {
    FUN_0c130d20(6,0x2ccb6a78,0x2ccb6200,0x2cdc00f0,*param_3,puVar1);
    *(undefined1 *)((int)param_3 + 0x105) = 0;
  }
LAB_0c9dedae:
  if ((*(char *)((int)param_3 + 0x106) == '\0') || (cRam201404a0 == '\0')) {
    if (*(char *)(param_3 + 0x41) == '\0') {
      uRam201404a5 = 1;
    }
    else {
      uRam201404a4 = 1;
    }
    FUN_0c2215a4(0x20140430);
  }
  else {
    FUN_0c130d20(6,0x2ccb6afc,0x2ccb6200,0x2cdc010c,*param_3,puVar1);
    uRam201404a3 = 1;
    FUN_0c2215a4(0x20140430);
  }
  return;
}


