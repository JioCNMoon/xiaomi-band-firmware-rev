// FUN_0c9ec2f0 @ 0xc9ec2f0  (thumb)

int FUN_0c9ec2f0(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = param_1[5];
  puVar5 = (uint *)(iVar6 + 0x10);
  uVar4 = *puVar5;
  bVar7 = uVar4 == 0x7fffffff;
  iVar2 = param_2;
  if (bVar7) {
    bVar1 = (bool)hasExclusiveAccess(puVar5);
    iVar2 = 1;
    if (bVar1) {
      iVar2 = 0;
      *puVar5 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar7) {
    bVar7 = iVar2 == 0;
  }
  while ((!bVar7 && (iVar2 = FUN_0ca67ca8(puVar5), iVar2 < 0))) {
    if ((iVar2 != -4) && (iVar2 != -0x7d)) {
      return iVar2;
    }
    uVar4 = *(uint *)(iRam200b8060 + 0x34);
    bVar7 = *puVar5 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar5), bVar7)) {
      *puVar5 = uVar4;
    }
  }
  do {
    if (*(int *)(iVar6 + 0x28) == *(int *)(iVar6 + 0x2c)) {
      if (*param_1 << 0x19 < 0) {
        iVar2 = -0xb;
LAB_0c9ec3b6:
        ExclusiveAccess(puVar5);
        bVar7 = *puVar5 != (*puVar5 & 0x7fffffff);
        if (!bVar7) {
          *puVar5 = 0x7fffffff;
          iVar6 = 0;
        }
        if (bVar7 || iVar6 != 0) {
          FUN_0ca67ffc(puVar5);
        }
        return iVar2;
      }
      ExclusiveAccess(puVar5);
      bVar7 = *puVar5 != (*puVar5 & 0x7fffffff);
      if (!bVar7) {
        *puVar5 = 0x7fffffff;
        uVar4 = 0;
      }
      if (bVar7 || uVar4 != 0) goto LAB_0c9ec3f0;
    }
    else {
      if ((param_2 != 0) || (param_3 == 0)) {
        iVar2 = FUN_0ca42108(iVar6 + 0x20,*(int *)(iVar6 + 0x2c),param_2,param_3);
        *(int *)(iVar6 + 0x2c) = *(int *)(iVar6 + 0x2c) + iVar2;
        goto LAB_0c9ec3b6;
      }
      FUN_0ca3dfe4(0x2cbc18d8,0x152,0);
LAB_0c9ec3f0:
      FUN_0ca67ffc(puVar5);
    }
    iVar2 = FUN_0ca42b98(iVar6);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar4 = *puVar5;
    bVar7 = uVar4 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar5), bVar7)) {
      *puVar5 = *(uint *)(iRam200b8060 + 0x34);
    }
    if (!bVar7) {
      do {
        iVar2 = FUN_0ca67ca8(puVar5);
        if (-1 < iVar2) break;
        if ((iVar2 != -4) && (iVar2 != -0x7d)) {
          return iVar2;
        }
        uVar4 = 0x7fffffff;
        uVar3 = *puVar5;
        if (uVar3 == 0x7fffffff) {
          bVar7 = (bool)hasExclusiveAccess(puVar5);
          iVar2 = 1;
          if (bVar7) {
            iVar2 = 0;
            *puVar5 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
      } while (uVar3 != 0x7fffffff || iVar2 != 0);
    }
  } while( true );
}


