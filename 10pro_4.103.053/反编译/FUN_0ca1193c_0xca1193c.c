// FUN_0ca1193c @ 0xca1193c  (thumb)

int FUN_0ca1193c(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  
  puVar6 = *(uint **)(param_1 + 0x20);
  iVar1 = FUN_0ca57fd4(0x3c);
  if (iVar1 == 0) {
    iVar4 = -0xc;
  }
  else {
    uVar5 = *(uint *)(iRam200b8060 + 0x34);
    uVar2 = *puVar6;
    while( true ) {
      bVar7 = uVar2 == 0x7fffffff;
      if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar6), bVar7)) {
        *puVar6 = uVar5;
      }
      if ((bVar7) || (iVar4 = FUN_0ca67ca8(puVar6), -1 < iVar4)) break;
      if ((iVar4 != -4) && (iVar4 != -0x7d)) goto LAB_0ca119fe;
      uVar5 = *(uint *)(iRam200b8060 + 0x34);
      uVar2 = *puVar6;
    }
    iVar3 = FUN_0ca1b930(puVar6 + 0x34,iVar1 + 8,param_2);
    iVar4 = iVar3;
    switch(iVar3) {
    case -0x54:
      iVar4 = -0xe;
      break;
    default:
      if (-1 < iVar3) {
        ExclusiveAccess(puVar6);
        bVar7 = *puVar6 != (*puVar6 & 0x7fffffff);
        if (!bVar7) {
          *puVar6 = 0x7fffffff;
          iVar3 = 0;
        }
        if (bVar7 || iVar3 != 0) {
          FUN_0ca67ffc(puVar6);
        }
        *param_3 = iVar1;
        return 0;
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
      break;
    }
    ExclusiveAccess(puVar6);
    bVar7 = *puVar6 != (*puVar6 & 0x7fffffff);
    if (!bVar7) {
      *puVar6 = 0x7fffffff;
      iVar3 = 0;
    }
    if (bVar7 || iVar3 != 0) {
      FUN_0ca67ffc(puVar6);
    }
LAB_0ca119fe:
    FUN_0ca57f88(iVar1);
  }
  return iVar4;
}


