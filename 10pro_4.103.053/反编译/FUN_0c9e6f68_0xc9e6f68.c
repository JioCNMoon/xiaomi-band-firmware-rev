// FUN_0c9e6f68 @ 0xc9e6f68  (thumb)

int FUN_0c9e6f68(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  
  iVar8 = 1;
  iVar5 = 1 << *(sbyte *)(param_1 + 0x23);
  if (bRam200b9214 < 8) {
    uVar6 = 0;
    bVar14 = (bool)isCurrentModePrivileged();
    if (bVar14) {
      uVar6 = getCurrentExceptionNumber();
      uVar6 = uVar6 & 0x1f;
    }
    if ((uVar6 == 0) && (iVar8 = FUN_0ca6711c(), iVar8 == 0)) {
      piVar10 = (int *)(param_1 + 0x28);
      iVar8 = 0;
      do {
        iVar3 = *piVar10;
        if (iVar3 == 0x7fffffff) {
          bVar14 = (bool)hasExclusiveAccess(piVar10);
          iVar8 = 1;
          if (bVar14) {
            iVar8 = 0;
            *piVar10 = *(int *)(iRam200b8060 + 0x34);
          }
        }
      } while (((iVar3 != 0x7fffffff || iVar8 != 0) && (iVar8 = FUN_0ca67ca8(piVar10), iVar8 < 0))
              && ((iVar8 == -4 || (iVar8 == -0x7d))));
    }
  }
  else {
    if (*(char *)(param_1 + 0x25) != '\0') {
      do {
        FUN_0c9caee0(2);
        iVar8 = iVar8 + 1;
        if (*(char *)(param_1 + 0x25) == '\0') goto LAB_0c9e70e8;
      } while (iVar8 != 10);
      uVar1 = FUN_0ca45e9c();
      FUN_0ca4ef40(0xa03,0,0x2ccf6710,0x2ce24f0c,0x2ce24efc,0xd7,uVar1);
    }
LAB_0c9e70e8:
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  uVar7 = param_5 + param_3;
  iVar3 = param_4 + (uint)CARRY4(param_5,param_3);
  iVar8 = (int)param_3 >> 0x1f;
  uVar6 = param_3;
  uVar11 = param_3;
  if ((int)((iVar8 - iVar3) - (uint)(param_3 < uVar7)) < 0 !=
      (SBORROW4(iVar8,iVar3) != SBORROW4(iVar8 - iVar3,(uint)(param_3 < uVar7)))) {
    uVar6 = 0;
    param_4 = iVar8 - param_4;
    iVar3 = iVar3 + param_4;
    do {
      uVar9 = (uint)*(byte *)(param_1 + 0x23);
      iVar4 = 1 << (*(byte *)(param_1 + 0x22) - uVar9 & 0xff);
      iVar13 = (int)(uVar11 << uVar9) >> (uint)*(byte *)(param_1 + 0x22);
      iVar12 = uVar11 - iVar4 * ((int)uVar11 / iVar4);
      iVar4 = FUN_0c9cd94c(1,iVar13,iVar12,param_6 + (uVar6 << uVar9),iVar5);
      uVar11 = uVar11 + 1;
      if (iVar4 != 0) {
        iVar8 = 0x188;
        FUN_0ca4ef40(0xa03,0,0x2ccf67a4,0x2ce24ec8,0x2ce24eb8,0x188,iVar4,iVar13,iVar12,
                     uVar6 << uVar9,iVar5);
        if (bRam200b9214 < 8) {
          uVar6 = 0;
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            uVar6 = getCurrentExceptionNumber();
            uVar6 = uVar6 & 0x1f;
          }
          if ((uVar6 == 0) && (iVar5 = FUN_0ca6711c(), iVar5 == 0)) {
            puVar2 = (uint *)(param_1 + 0x28);
            ExclusiveAccess(puVar2);
            bVar14 = *puVar2 == (*puVar2 & 0x7fffffff);
            if (bVar14) {
              *puVar2 = 0x7fffffff;
              iVar8 = 0;
            }
            if (!bVar14 || iVar8 != 0) {
              FUN_0ca67ffc();
            }
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x25) = 0;
        }
        return 0;
      }
      bVar14 = 0xfffffffe < uVar6;
      uVar6 = uVar6 + 1;
      param_4 = param_4 + (uint)bVar14;
    } while ((iVar3 - iVar8) - (uint)(uVar7 < param_3) != param_4 || uVar7 - param_3 != uVar6);
  }
  if (bRam200b9214 < 8) {
    uVar7 = 0;
    bVar14 = (bool)isCurrentModePrivileged();
    if (bVar14) {
      uVar7 = getCurrentExceptionNumber();
      uVar7 = uVar7 & 0x1f;
    }
    if ((uVar7 == 0) && (iVar5 = FUN_0ca6711c(), iVar5 == 0)) {
      puVar2 = (uint *)(param_1 + 0x28);
      ExclusiveAccess(puVar2);
      bVar14 = *puVar2 == (*puVar2 & 0x7fffffff);
      if (bVar14) {
        *puVar2 = 0x7fffffff;
        uVar6 = 0;
      }
      if (!bVar14 || uVar6 != 0) {
        FUN_0ca67ffc();
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  return uVar11 - param_3;
}


