// FUN_0c47edb0 @ 0xc47edb0  (thumb)

void FUN_0c47edb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 < 1) goto LAB_0c47edd8;
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x20) != '\0') goto LAB_0c47eed8;
    if (iVar2 != 1) goto LAB_0c47edd8;
LAB_0c47ee10:
    iVar2 = param_1 + param_2 * 0x1c;
    bVar3 = *(byte *)(iVar2 + 0x20) ^ 1;
    *(byte *)(iVar2 + 0x20) = bVar3;
    FUN_0c130d20(4,0x2cba4bb0,0x2cba48a8,0x2cd23378,param_2,bVar3);
LAB_0c47ee34:
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 < 1) {
      return;
    }
    if (param_2 != 0) goto LAB_0c47ee3e;
    if (iVar2 == 1) {
      return;
    }
    *(undefined1 *)(param_1 + 0x3c) = 0;
    if (iVar2 == 2) {
      return;
    }
    *(undefined1 *)(param_1 + 0x58) = 0;
  }
  else {
    if (iVar2 == 1) {
LAB_0c47edd8:
      iVar2 = param_1 + param_2 * 0x1c;
      bVar3 = *(byte *)(iVar2 + 0x20) ^ 1;
      *(byte *)(iVar2 + 0x20) = bVar3;
      FUN_0c130d20(4,0x2cba4bb0,0x2cba48a8,0x2cd23378,param_2,bVar3);
      if (bVar3 == 0) {
        return;
      }
      goto LAB_0c47ee34;
    }
    if (param_2 == 1) {
      if (*(char *)(param_1 + 0x3c) != '\0') goto LAB_0c47eed8;
      if (iVar2 == 2) goto LAB_0c47ee10;
      goto LAB_0c47edd8;
    }
    if (iVar2 == 2) goto LAB_0c47edd8;
    if (param_2 == 2) {
      if (*(char *)(param_1 + 0x58) != '\0') {
LAB_0c47eed8:
        FUN_0c130d20(4,0x2cba4b9c,0x2cba48a8,0x2cd2338c,param_2);
        return;
      }
      if (iVar2 == 3) goto LAB_0c47ee10;
    }
    else {
      if (iVar2 == 3) goto LAB_0c47edd8;
      if (*(char *)(param_1 + 0x74) != '\0') goto LAB_0c47eed8;
    }
    if (6 < iVar2) goto LAB_0c47edd8;
    iVar2 = param_1 + param_2 * 0x1c;
    bVar3 = *(byte *)(iVar2 + 0x20) ^ 1;
    *(byte *)(iVar2 + 0x20) = bVar3;
    FUN_0c130d20(4,0x2cba4bb0,0x2cba48a8,0x2cd23378,param_2,bVar3);
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 < 1) {
      return;
    }
LAB_0c47ee3e:
    *(undefined1 *)(param_1 + 0x20) = 0;
    if (iVar2 == 1) {
      return;
    }
    if (param_2 == 1) {
      if (iVar2 == 2) {
        return;
      }
      *(undefined1 *)(param_1 + 0x58) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x3c) = 0;
      if (iVar2 == 2) {
        return;
      }
      if (param_2 != 2) {
        *(undefined1 *)(param_1 + 0x58) = 0;
        if (iVar2 == 3) {
          return;
        }
        goto LAB_0c47ee62;
      }
    }
  }
  if (iVar2 == 3) {
    return;
  }
  *(undefined1 *)(param_1 + 0x74) = 0;
LAB_0c47ee62:
  if (((iVar2 != 4) && (*(undefined1 *)(param_1 + 0x90) = 0, iVar2 != 5)) &&
     (*(undefined1 *)(param_1 + 0xac) = 0, iVar2 != 6)) {
    iVar1 = 6;
    do {
      iVar1 = iVar1 + 1;
      *(undefined1 *)(param_1 + 200) = 0;
      param_1 = param_1 + 0x1c;
    } while (iVar2 != iVar1);
  }
  return;
}


