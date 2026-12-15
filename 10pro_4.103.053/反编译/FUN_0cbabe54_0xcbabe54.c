// FUN_0cbabe54 @ 0xcbabe54  (thumb)

undefined4 FUN_0cbabe54(int param_1,char *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  
  iVar4 = *(int *)(param_1 + 8);
  if (param_3 != 7) {
    return 10;
  }
  if (((byte)param_2[4] < *(byte *)(param_1 + 0xe)) || (0x10 < (byte)param_2[4])) {
    return 6;
  }
  cVar5 = *param_2;
  uVar3 = *(uint *)(iVar4 + 0x20);
  if (cVar5 == '\x01') {
    if ((uVar3 & 0x40) != 0) {
      return 7;
    }
    if ((int)(uVar3 << 0x18) < 0) {
      iVar4 = *(int *)(iVar4 + 4);
      goto LAB_0cbabf52;
    }
  }
  else {
    if ((uVar3 & 0x40) == 0) {
      return 7;
    }
    if ((int)(uVar3 << 0x18) < 0) {
      iVar4 = *(int *)(iVar4 + 4);
      if (cVar5 == '\x02') {
        if ((byte)(param_2[5] & ~*(byte *)(iVar4 + 0x15)) != 0) {
          return 10;
        }
        if ((byte)(param_2[6] & ~*(byte *)(iVar4 + 0x16)) != 0) {
          return 10;
        }
      }
LAB_0cbabf52:
      if (cVar5 == '\x01') {
        iVar2 = 0;
      }
      else {
        iVar2 = 7;
      }
      *(undefined4 *)(iVar4 + iVar2 + 0x10) = *(undefined4 *)param_2;
      cVar5 = param_2[6];
      iVar4 = iVar4 + iVar2 + 0x10;
      *(undefined2 *)(iVar4 + 4) = *(undefined2 *)(param_2 + 4);
      *(char *)(iVar4 + 6) = cVar5;
      *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & param_2[3];
      return 0;
    }
  }
  if (4 < (byte)param_2[1]) {
    return 10;
  }
  if (1 < (byte)param_2[2]) {
    return 10;
  }
  bVar1 = param_2[3];
  if ((*(byte *)(param_1 + 0xc) & 0x22) == 0x22) {
    if ((bVar1 & 8) == 0) {
      return 3;
    }
    if (((*(byte *)(param_1 + 0xd) | bVar1) & 0xc) != 0xc) {
      return 3;
    }
  }
  else if ((bVar1 & 8) == 0) goto LAB_0cbabea8;
  if ((param_2[2] == 1) && (*(int *)(*(int *)(iVar4 + 0xc) + 0x18) == 0)) {
    return 2;
  }
LAB_0cbabea8:
  if (cVar5 == '\x01') {
    uVar3 = FUN_0cb6b770();
    if (10 < uVar3) {
      return 5;
    }
    iVar4 = *(int *)(iVar4 + 4);
    cVar5 = *param_2;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
    if (((int)((uint)(bVar1 & *(byte *)(param_1 + 0xd)) << 0x1d) < 0) &&
       (iVar2 = FUN_0cbabb48(iVar4 + 0x10,param_2), -1 < iVar2 << 0x18)) {
      return 3;
    }
  }
  if ((cVar5 == '\x02') &&
     (((byte)(param_2[5] & ~*(byte *)(iVar4 + 0x15)) != 0 ||
      ((byte)(param_2[6] & ~*(byte *)(iVar4 + 0x16)) != 0)))) {
    return 10;
  }
  if (cVar5 == '\x01') {
    iVar2 = 0;
  }
  else {
    iVar2 = 7;
  }
  *(undefined4 *)(iVar4 + iVar2 + 0x10) = *(undefined4 *)param_2;
  cVar5 = param_2[6];
  iVar4 = iVar4 + iVar2 + 0x10;
  *(undefined2 *)(iVar4 + 4) = *(undefined2 *)(param_2 + 4);
  *(char *)(iVar4 + 6) = cVar5;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & param_2[3];
  return 0;
}


