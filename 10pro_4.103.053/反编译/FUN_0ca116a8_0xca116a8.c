// FUN_0ca116a8 @ 0xca116a8  (thumb)

int FUN_0ca116a8(int param_1,int param_2,undefined1 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 uVar3;
  uint *puVar4;
  int iVar5;
  bool bVar6;
  char acStack_84 [8];
  undefined1 auStack_7c [100];
  
  puVar4 = *(uint **)(param_1 + 0x20);
  bVar6 = *puVar4 == 0x7fffffff;
  if (bVar6) {
    bVar1 = (bool)hasExclusiveAccess(puVar4);
    param_1 = 1;
    if (bVar1) {
      param_1 = 0;
      *puVar4 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar6) {
    bVar6 = param_1 == 0;
  }
  while ((!bVar6 && (iVar2 = FUN_0ca67ca8(puVar4), iVar2 < 0))) {
    if ((iVar2 != -4) && (iVar2 != -0x7d)) {
      return iVar2;
    }
    bVar6 = *puVar4 == 0x7fffffff;
    if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(puVar4), bVar6)) {
      *puVar4 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  iVar2 = FUN_0ca1ba30(puVar4 + 0x34,param_2 + 8,acStack_84);
  iVar5 = iVar2;
  switch(iVar2) {
  case -0x54:
    iVar5 = -0xe;
    break;
  default:
    if (0 < iVar2) {
      if (acStack_84[0] == '\x01') {
        uVar3 = 8;
      }
      else {
        uVar3 = 4;
      }
      *param_3 = uVar3;
      iVar2 = FUN_0ca4ecfc(param_3 + 1,auStack_7c,0x61);
      break;
    }
    if (iVar2 != 0) break;
  case -2:
    iVar5 = -2;
    break;
  case -0x3d:
  case -0x27:
  case -0x24:
  case -0x1c:
  case -0x1b:
  case -0x16:
  case -0x15:
  case -0x14:
  case -0x11:
  case -0xc:
  case -9:
  case -5:
    break;
  }
  ExclusiveAccess(puVar4);
  bVar6 = *puVar4 != (*puVar4 & 0x7fffffff);
  if (!bVar6) {
    *puVar4 = 0x7fffffff;
    iVar2 = 0;
  }
  if (bVar6 || iVar2 != 0) {
    FUN_0ca67ffc(puVar4);
  }
  return iVar5;
}


