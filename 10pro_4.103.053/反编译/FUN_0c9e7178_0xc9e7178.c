// FUN_0c9e7178 @ 0xc9e7178  (thumb)

int FUN_0c9e7178(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  sbyte sVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  
  iVar9 = 1;
  sVar1 = *(sbyte *)(param_1 + 0x23);
  if (bRam200b9214 < 8) {
    uVar6 = 0;
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      uVar6 = getCurrentExceptionNumber();
      uVar6 = uVar6 & 0x1f;
    }
    if ((uVar6 == 0) && (iVar9 = FUN_0ca6711c(), iVar9 == 0)) {
      piVar11 = (int *)(param_1 + 0x28);
      iVar9 = 0;
      do {
        iVar4 = *piVar11;
        if (iVar4 == 0x7fffffff) {
          bVar15 = (bool)hasExclusiveAccess(piVar11);
          iVar9 = 1;
          if (bVar15) {
            iVar9 = 0;
            *piVar11 = *(int *)(iRam200b8060 + 0x34);
          }
        }
      } while (((iVar4 != 0x7fffffff || iVar9 != 0) && (iVar9 = FUN_0ca67ca8(piVar11), iVar9 < 0))
              && ((iVar9 == -4 || (iVar9 == -0x7d))));
    }
  }
  else {
    if (*(char *)(param_1 + 0x25) != '\0') {
      do {
        FUN_0c9caee0(2);
        iVar9 = iVar9 + 1;
        if (*(char *)(param_1 + 0x25) == '\0') goto LAB_0c9e7314;
      } while (iVar9 != 10);
      uVar3 = FUN_0ca45e9c();
      FUN_0ca4ef40(0xa03,0,0x2ccf6710,0x2ce24f0c,0x2ce24efc,0xd7,uVar3);
    }
LAB_0c9e7314:
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  uVar7 = param_5 + param_3;
  iVar9 = (int)param_3 >> 0x1f;
  iVar4 = param_4 + (uint)CARRY4(param_5,param_3);
  uVar6 = (iVar9 - iVar4) - (uint)(param_3 < uVar7);
  uVar10 = param_3;
  if ((int)uVar6 < 0 == (SBORROW4(iVar9,iVar4) != SBORROW4(iVar9 - iVar4,(uint)(param_3 < uVar7))))
  {
    if (7 < bRam200b9214) {
      *(undefined1 *)(param_1 + 0x25) = 0;
      goto LAB_0c9e72d4;
    }
    uVar7 = 0;
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      uVar7 = getCurrentExceptionNumber();
      uVar7 = uVar7 & 0x1f;
    }
    if (uVar7 != 0) goto LAB_0c9e72d4;
    iVar12 = 0;
LAB_0c9e725c:
    iVar9 = FUN_0ca6711c();
    if (iVar9 == 0) {
      puVar2 = (uint *)(param_1 + 0x28);
      ExclusiveAccess(puVar2);
      bVar15 = *puVar2 == (*puVar2 & 0x7fffffff);
      if (bVar15) {
        *puVar2 = 0x7fffffff;
        uVar6 = 0;
      }
      if (!bVar15 || uVar6 != 0) {
        FUN_0ca67ffc();
      }
    }
  }
  else {
    uVar6 = 0;
    iVar12 = 0;
    param_4 = iVar9 - param_4;
    iVar4 = iVar4 + param_4;
    do {
      uVar5 = (uint)*(byte *)(param_1 + 0x23);
      iVar14 = (int)(uVar10 << uVar5) >> (uint)*(byte *)(param_1 + 0x22);
      iVar8 = 1 << (*(byte *)(param_1 + 0x22) - uVar5 & 0xff);
      iVar13 = uVar10 - iVar8 * ((int)uVar10 / iVar8);
      iVar8 = FUN_0c9cd9cc(1,iVar14,iVar13,0,(uVar6 << uVar5) + param_6,1 << sVar1);
      if (iVar8 != 0) {
        iVar12 = iVar12 + 1;
        if (iVar8 != 0x11) {
          FUN_0ca4ef40(0xa03,0,0x2ccf6834,0x2ce24ea8,0x2ce24e98,0x13f,iVar8);
          FUN_0ca4ef40(0xa03,0,0x2ccf6850,0x2ce24ea8,iVar14,iVar13,1);
          if (bRam200b9214 < 8) {
            uVar10 = 0;
            bVar15 = (bool)isCurrentModePrivileged();
            if (bVar15) {
              uVar10 = getCurrentExceptionNumber();
              uVar10 = uVar10 & 0x1f;
            }
            if ((uVar10 == 0) && (iVar9 = FUN_0ca6711c(), iVar9 == 0)) {
              puVar2 = (uint *)(param_1 + 0x28);
              ExclusiveAccess(puVar2);
              bVar15 = *puVar2 == (*puVar2 & 0x7fffffff);
              if (bVar15) {
                *puVar2 = 0x7fffffff;
                uVar6 = 0;
              }
              if (!bVar15 || uVar6 != 0) {
                FUN_0ca67ffc();
              }
            }
          }
          else {
            *(undefined1 *)(param_1 + 0x25) = 0;
          }
          return -0x4a;
        }
        FUN_0ca4ef40(0xa04,0,0x2ccf67f8,0x2ce24ea8,iVar14,iVar13,iVar12);
      }
      bVar15 = 0xfffffffe < uVar6;
      uVar6 = uVar6 + 1;
      param_4 = param_4 + (uint)bVar15;
      uVar10 = uVar10 + 1;
    } while ((iVar4 - iVar9) - (uint)(uVar7 < param_3) != param_4 || uVar7 - param_3 != uVar6);
    if (bRam200b9214 < 8) {
      uVar7 = 0;
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        uVar7 = getCurrentExceptionNumber();
        uVar7 = uVar7 & 0x1f;
      }
      if (uVar7 == 0) goto LAB_0c9e725c;
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  if (0 < iVar12) {
    return -0x75;
  }
LAB_0c9e72d4:
  return uVar10 - param_3;
}


