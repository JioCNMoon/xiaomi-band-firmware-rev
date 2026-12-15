// FUN_0ca117d0 @ 0xca117d0  (thumb)

int FUN_0ca117d0(uint *param_1,uint *param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  bool bVar7;
  
  uVar6 = param_1[4];
  bVar7 = *param_1 == 0x7fffffff;
  puVar2 = param_1;
  if (bVar7) {
    bVar1 = (bool)hasExclusiveAccess(param_1);
    puVar2 = (uint *)0x1;
    if (bVar1) {
      puVar2 = (uint *)0x0;
      *param_1 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar7) {
    bVar7 = puVar2 == (uint *)0x0;
  }
  while ((!bVar7 && (iVar3 = FUN_0ca67ca8(param_1), iVar3 < 0))) {
    if ((iVar3 != -4) && (iVar3 != -0x7d)) {
      return iVar3;
    }
    bVar7 = *param_1 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(param_1), bVar7)) {
      *param_1 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  iVar3 = FUN_0ca1a794(param_1 + 0x34);
  switch(iVar3) {
  case -0x54:
    ExclusiveAccess(param_1);
    bVar7 = *param_1 != (*param_1 & 0x7fffffff);
    if (!bVar7) {
      *param_1 = 0x7fffffff;
      iVar3 = 0;
    }
    if (bVar7 || iVar3 != 0) {
      FUN_0ca67ffc(param_1);
    }
    iVar3 = -0xe;
    break;
  default:
    ExclusiveAccess(param_1);
    bVar7 = *param_1 != (*param_1 & 0x7fffffff);
    iVar4 = iVar3;
    if (!bVar7) {
      *param_1 = 0x7fffffff;
      iVar4 = 0;
    }
    if (bVar7 || iVar4 != 0) {
      FUN_0ca67ffc(param_1);
    }
    if (-1 < iVar3) {
      if (((*(ushort *)(uVar6 + 0x10) & 0xf) == 2) &&
         (pcVar5 = *(code **)(*(int *)(uVar6 + 0x14) + 4), pcVar5 != (code *)0x0)) {
        (*pcVar5)(uVar6);
      }
      if (param_2 != (uint *)0x0) {
        *param_2 = uVar6;
      }
      FUN_0ca67c64(param_1);
      FUN_0ca57f88(param_1);
      return iVar3;
    }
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
  case -2:
    ExclusiveAccess(param_1);
    bVar7 = *param_1 != (*param_1 & 0x7fffffff);
    iVar4 = iVar3;
    if (!bVar7) {
      *param_1 = 0x7fffffff;
      iVar4 = 0;
    }
    if (bVar7 || iVar4 != 0) {
      FUN_0ca67ffc(param_1);
    }
  }
  return iVar3;
}


