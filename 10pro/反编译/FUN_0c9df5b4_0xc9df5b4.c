// FUN_0c9df5b4 @ 0xc9df5b4  (thumb)

byte FUN_0c9df5b4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 *puVar4;
  
  if (*(char *)(param_1 + 0x22) == '\x01') {
    if (*(char *)(param_1 + 0x44) == '\0') {
      FUN_0c9df198();
    }
    else {
      FUN_0c130d20(6,0x2ccb6cac,0x2ccb6200,0x2cdc0174,*param_1,param_1 + 1);
    }
  }
  puVar4 = param_1 + 1;
  if ((*(char *)((int)param_1 + 0x106) == '\0') || (cRam201404a0 == '\0')) {
    bVar3 = *(byte *)(param_1 + 0x21);
    if ((bVar3 != 0) && (*(char *)((int)param_1 + 0x105) != '\x01')) {
      if (*(char *)((int)param_1 + 0x105) == '\x02') goto LAB_0c9df6dc;
      if (*(byte *)((int)param_1 + 0x85) - 1 < 2) {
        bVar3 = 1;
      }
      else {
        bVar3 = 0;
      }
    }
  }
  else {
LAB_0c9df6dc:
    bVar3 = 0;
  }
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  iVar1 = FUN_0c9ddeb8(param_1);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2ccb6d54,0x2ccb6200,0x2cdbfdc4,*param_1,puVar4);
    if (*(char *)(param_1 + 0x22) == '\x01') {
      uVar2 = *param_1;
      if (*(char *)(param_1 + 0x44) != '\0') {
        if (*(char *)(param_1 + 0x44) == '\x01') {
          FUN_0c130d20(6,0x2ccb6dc8,0x2ccb6200,0x2cdbfdc4,uVar2,puVar4);
          *(undefined1 *)(param_1 + 0x44) = 2;
        }
        else {
          FUN_0c130d20(6,0x2ccb6e04,0x2ccb6200,0x2cdbfdc4,uVar2,puVar4);
        }
        goto LAB_0c9df642;
      }
      FUN_0c130d20(6,0x2ccb6d8c,0x2ccb6200,0x2cdbfdc4,uVar2,puVar4);
    }
  }
  else {
    FUN_0c130d20(6,0x2ccb6ce0,0x2ccb6200,0x2cdbfdc4,*param_1,puVar4);
    *(undefined1 *)((int)param_1 + 0x85) = 1;
    FUN_0c9dee94(param_1);
    if (*(char *)(param_1 + 0x22) == '\x01') {
      FUN_0c130d20(6,0x2ccb6d14,0x2ccb6200,0x2cdbfdc4,*param_1,puVar4);
      if (*(char *)(param_1 + 0x44) != '\x01') {
        *(undefined1 *)(param_1 + 0x44) = 1;
      }
      goto LAB_0c9df642;
    }
  }
  FUN_0c9dd9ec(param_1);
LAB_0c9df642:
  if (*(char *)((int)param_1 + 0x85) == '\0') {
    if (*(char *)((int)param_1 + 0x105) == '\x02') {
      FUN_0c130d20(6,0x2ccb6a78,0x2ccb6200,0x2cdc00f0,*param_1,puVar4);
      *(undefined1 *)((int)param_1 + 0x105) = 0;
    }
  }
  else if ((*(char *)((int)param_1 + 0x85) == '\x01') && (*(char *)((int)param_1 + 0x105) == '\x01')
          ) {
    FUN_0c130d20(6,0x2ccb6abc,0x2ccb6200,0x2cdc00f0,*param_1,puVar4);
    *(undefined1 *)((int)param_1 + 0x105) = 0;
  }
  if (((*(char *)((int)param_1 + 0x106) == '\0') || (cRam201404a0 == '\0')) &&
     (*(char *)(param_1 + 0x21) != '\0')) {
    if (*(char *)((int)param_1 + 0x105) == '\x01') {
      return bVar3 ^ 1;
    }
    if ((*(char *)((int)param_1 + 0x105) != '\x02') && (*(byte *)((int)param_1 + 0x85) - 1 < 2)) {
      bVar3 = bVar3 ^ 1;
    }
  }
  return bVar3;
}


