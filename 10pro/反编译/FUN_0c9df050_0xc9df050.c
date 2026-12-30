// FUN_0c9df050 @ 0xc9df050  (thumb)

void FUN_0c9df050(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = param_3 + 1;
  FUN_0c130d20(6,0x2ccb6b68,0x2ccb6200,0x2cdc00b4,*param_3,puVar2);
  FUN_0c130d20(6,0x2ccb6b98,0x2ccb6200,0x2cdc009c,*param_3,puVar2);
  *(undefined1 *)((int)param_3 + 0x85) = 1;
  if (*(char *)(param_3 + 0x22) == '\x01') {
    FUN_0c130d20(6,0x2ccb6bd0,0x2ccb6200,0x2cdc009c,*param_3,puVar2);
    *(undefined1 *)(param_3 + 0x44) = 1;
    if (*(char *)(param_3 + 0x41) == '\0') goto LAB_0c9df094;
LAB_0c9df09e:
    if (*(char *)((int)param_3 + 0x85) == '\0') {
      if (*(char *)((int)param_3 + 0x105) == '\x02') {
        FUN_0c130d20(6,0x2ccb6a78,0x2ccb6200,0x2cdc00f0,*param_3,puVar2);
        *(undefined1 *)((int)param_3 + 0x105) = 0;
      }
      goto LAB_0c9df0ac;
    }
    if (*(char *)((int)param_3 + 0x85) != '\x01') goto LAB_0c9df0ac;
  }
  else if (*(char *)(param_3 + 0x41) == '\0') {
LAB_0c9df094:
    uVar1 = FUN_0c131664(0);
    param_3[0x40] = uVar1;
    goto LAB_0c9df09e;
  }
  if (*(char *)((int)param_3 + 0x105) == '\x01') {
    FUN_0c130d20(6,0x2ccb6abc,0x2ccb6200,0x2cdc00f0,*param_3,puVar2);
    *(undefined1 *)((int)param_3 + 0x105) = 0;
  }
LAB_0c9df0ac:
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
    FUN_0c130d20(6,0x2ccb6afc,0x2ccb6200,0x2cdc009c,*param_3,puVar2);
    uRam201404a3 = 1;
    FUN_0c2215a4(0x20140430);
  }
  FUN_0c9dee94(param_3);
  return;
}


