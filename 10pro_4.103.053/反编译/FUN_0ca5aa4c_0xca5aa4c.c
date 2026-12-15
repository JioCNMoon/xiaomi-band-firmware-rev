// FUN_0ca5aa4c @ 0xca5aa4c  (thumb)

undefined4 FUN_0ca5aa4c(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  bool bVar6;
  
  if (*(char *)(param_1 + 1) == '\x01') {
    if ((*(short *)(param_1 + 2) != 0) && (*(short *)(param_1 + 2) != 6)) {
      return 0xffffffa3;
    }
    bVar6 = uRam200ee840 == 0x7fffffff;
    iVar3 = param_1;
    if (bVar6) {
      bVar2 = (bool)hasExclusiveAccess(0x200ee840);
      iVar3 = 1;
      if (bVar2) {
        iVar3 = 0;
        uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (!bVar6 || iVar3 != 0) {
      do {
        iVar3 = FUN_0ca67ca8(0x200ee840);
        if ((-1 < iVar3) || ((iVar3 != -4 && (iVar3 != -0x7d)))) break;
        bVar6 = uRam200ee840 == 0x7fffffff;
        if (bVar6) {
          bVar2 = (bool)hasExclusiveAccess(0x200ee840);
          iVar3 = 1;
          if (bVar2) {
            iVar3 = 0;
            uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
      } while (!bVar6 || iVar3 != 0);
    }
  }
  else {
    if ((*(char *)(param_1 + 1) != '\x02') ||
       ((*(short *)(param_1 + 2) != 0 && (*(short *)(param_1 + 2) != 0x11)))) {
      return 0xffffffa3;
    }
    bVar6 = uRam200ee840 == 0x7fffffff;
    iVar3 = param_1;
    if (bVar6) {
      bVar2 = (bool)hasExclusiveAccess(0x200ee840);
      iVar3 = 1;
      if (bVar2) {
        iVar3 = 0;
        uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (!bVar6 || iVar3 != 0) {
      do {
        iVar3 = FUN_0ca67ca8(0x200ee840);
        if ((-1 < iVar3) || ((iVar3 != -4 && (iVar3 != -0x7d)))) break;
        bVar6 = uRam200ee840 == 0x7fffffff;
        if (bVar6) {
          bVar2 = (bool)hasExclusiveAccess(0x200ee840);
          iVar3 = 1;
          if (bVar2) {
            iVar3 = 0;
            uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
      } while (!bVar6 || iVar3 != 0);
    }
  }
  iVar4 = FUN_0ca59024();
  ExclusiveAccess(0x200ee840);
  bVar6 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
  iVar3 = iVar4;
  if (!bVar6) {
    uRam200ee840 = 0x7fffffff;
    iVar3 = 0;
  }
  if (bVar6 || iVar3 != 0) {
    FUN_0ca67ffc(0x200ee840);
  }
  if (iVar4 != 0) {
    bVar1 = *(byte *)(param_1 + 1);
    uVar5 = (ushort)bVar1;
    *(byte *)(iVar4 + 0x35) = bVar1;
    if (bVar1 == 2) {
      uVar5 = 0x470;
    }
    if (bVar1 == 2) {
      *(ushort *)(iVar4 + 0xe8) = uVar5;
    }
    *(int *)(param_1 + 4) = iVar4;
    return 0;
  }
  return 0xfffffff4;
}


