// FUN_0c8f5af8 @ 0xc8f5af8  (thumb)

byte FUN_0c8f5af8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 *puVar4;
  
  if (*(char *)(param_1 + 0x22) == '\x01') {
    if (*(char *)(param_1 + 0x44) == '\0') {
      FUN_0c8f573c();
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccd3e50,0x2ccd3170,0x2ce03e24,0x2ccd3274,*param_1,param_1 + 1);
    }
  }
  puVar4 = param_1 + 1;
  if ((*(char *)((int)param_1 + 0x106) == '\0') || (cRam2011898d == '\0')) {
    bVar3 = *(byte *)(param_1 + 0x21);
    if ((bVar3 != 0) && (*(char *)((int)param_1 + 0x105) != '\x01')) {
      if (*(char *)((int)param_1 + 0x105) == '\x02') goto LAB_0c8f5c50;
      if (*(byte *)((int)param_1 + 0x85) - 1 < 2) {
        bVar3 = 1;
      }
      else {
        bVar3 = 0;
      }
    }
  }
  else {
LAB_0c8f5c50:
    bVar3 = 0;
  }
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  iVar1 = FUN_0c8f42ac(param_1);
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2ccd3f0c,0x2ccd3170,0x2ce03a38,0x2ccd3274,*param_1,puVar4);
    if (*(char *)(param_1 + 0x22) == '\x01') {
      uVar2 = *param_1;
      if (*(char *)(param_1 + 0x44) != '\0') {
        if (*(char *)(param_1 + 0x44) == '\x01') {
          FUN_0ca4ef40(6,0,0x2ccd3f88,0x2ccd3170,0x2ce03a38,0x2ccd3274,uVar2,puVar4);
          *(undefined1 *)(param_1 + 0x21) = 0;
          *(undefined1 *)(param_1 + 0x44) = 2;
        }
        else {
          FUN_0ca4ef40(6,0,0x2ccd3fcc,0x2ccd3170,0x2ce03a38,0x2ccd3274,uVar2,puVar4);
          *(undefined1 *)(param_1 + 0x21) = 0;
        }
        goto LAB_0c8f5b9a;
      }
      FUN_0ca4ef40(6,0,0x2ccd3f48,0x2ccd3170,0x2ce03a38,0x2ccd3274,uVar2,puVar4);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccd3e8c,0x2ccd3170,0x2ce03a38,0x2ccd3274,*param_1,puVar4);
    *(undefined1 *)((int)param_1 + 0x85) = 1;
    FUN_0c8f53fc(param_1);
    if (*(char *)(param_1 + 0x22) == '\x01') {
      FUN_0ca4ef40(6,0,0x2ccd3ec8,0x2ccd3170,0x2ce03a38,0x2ccd3274,*param_1,puVar4);
      if (*(char *)(param_1 + 0x44) != '\x01') {
        *(undefined1 *)(param_1 + 0x44) = 1;
      }
      goto LAB_0c8f5b9a;
    }
  }
  FUN_0c8f3d84(param_1);
LAB_0c8f5b9a:
  if (*(char *)((int)param_1 + 0x85) == '\0') {
    if (*(char *)((int)param_1 + 0x105) == '\x02') {
      FUN_0ca4ef40(6,0,0x2ccd3be8,0x2ccd3170,0x2ce03da0,0x2ccd3274,*param_1,puVar4);
      *(undefined1 *)((int)param_1 + 0x105) = 0;
    }
  }
  else if ((*(char *)((int)param_1 + 0x85) == '\x01') && (*(char *)((int)param_1 + 0x105) == '\x01')
          ) {
    FUN_0ca4ef40(6,0,0x2ccd3c30,0x2ccd3170,0x2ce03da0,0x2ccd3274,*param_1,puVar4);
    *(undefined1 *)((int)param_1 + 0x105) = 0;
  }
  if (((*(char *)((int)param_1 + 0x106) == '\0') || (cRam2011898d == '\0')) &&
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


