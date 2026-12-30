// FUN_0c08ee0c @ 0xc08ee0c  (thumb)

undefined4 FUN_0c08ee0c(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  
  iVar7 = *(int *)(param_5 + 8);
  iVar10 = *(int *)(param_5 + 0xc);
  iVar13 = *(int *)(param_5 + 0x10);
  iVar11 = *(int *)(param_5 + 0x14);
  iVar9 = *(int *)(param_5 + 0x18);
  if ((*(byte *)(param_5 + 0x1c) & 1) == 0) {
    if ((param_3 < iVar10) || (iVar11 < param_3)) {
      return 0;
    }
    if (((iVar9 + iVar7 <= param_2) && ((int)(param_2 + param_4) <= iVar13 - iVar9)) ||
       ((iVar9 + iVar10 <= param_3 && (param_3 <= iVar11 - iVar9)))) {
      iVar7 = iVar7 - param_2;
      if ((int)param_4 < iVar7) {
        return 0;
      }
      uVar5 = (iVar13 - param_2) + 1;
      if (-1 < iVar7) {
        FUN_0c0ada24(param_1,0,iVar7);
        if ((int)uVar5 < 1) {
          return 0;
        }
        if ((int)uVar5 < (int)param_4) {
          FUN_0c0ada24(param_1 + uVar5,0,param_4 - uVar5);
        }
        if (iVar7 != 0) {
          return 2;
        }
        if (param_4 != uVar5) {
          return 2;
        }
        return 1;
      }
      if (iVar13 - param_2 < 0) {
        return 0;
      }
      if ((int)param_4 <= (int)uVar5) {
        return 2;
      }
      FUN_0c0ada24(param_1 + uVar5,0,param_4 - uVar5);
      return 2;
    }
  }
  else {
    if ((param_3 < iVar10) || (iVar11 < param_3)) {
      return 1;
    }
    if (((iVar9 + iVar7 <= param_2) && ((int)(param_2 + param_4) <= iVar13 - iVar9)) ||
       ((iVar9 + iVar10 <= param_3 && (param_3 <= iVar11 - iVar9)))) {
      uVar5 = iVar7 - param_2 & ~(iVar7 - param_2 >> 0x1f);
      if ((int)param_4 < (int)uVar5) {
        return 2;
      }
      iVar7 = ((iVar13 - param_2) - uVar5) + 1;
      if ((int)param_4 < (int)(uVar5 + iVar7)) {
        iVar7 = param_4 - uVar5;
      }
      else if (iVar7 < 0) {
        return 2;
      }
      FUN_0c0ada24(param_1 + uVar5,0,iVar7);
      return 2;
    }
  }
  param_3 = param_3 - iVar10;
  if (param_3 < iVar9) {
    param_3 = (iVar9 - param_3) + -1;
  }
  else {
    param_3 = param_3 - (((iVar11 - iVar10) + 1) - iVar9);
  }
  iVar10 = *(int *)(param_5 + 0x20);
  uVar12 = (uint)*(ushort *)(*(int *)(iVar10 + 8) + param_3 * 2);
  uVar5 = ((iVar7 - param_2) + iVar9) - uVar12;
  uVar12 = (((iVar7 - param_2) + (iVar13 - iVar7) + 1) - iVar9) + uVar12;
  uVar3 = (uint)*(ushort *)(*(int *)(iVar10 + 0xc) + param_3 * 2);
  iVar7 = uVar5 - 1;
  pbVar14 = (byte *)(*(int *)(iVar10 + 4) + uVar3);
  iVar9 = *(ushort *)(*(int *)(iVar10 + 0xc) + (param_3 + 1) * 2) - uVar3;
  if ((*(byte *)(param_5 + 0x1c) & 1) == 0) {
    if (0 < iVar9) {
      iVar11 = uVar5 + param_1;
      pbVar4 = pbVar14 + iVar9;
      pbVar6 = (byte *)(param_1 + uVar12);
      uVar5 = uVar12;
      iVar10 = iVar7;
      do {
        pbVar4 = pbVar4 + -1;
        bVar2 = *pbVar4;
        if ((-1 < (int)uVar5) && ((int)uVar5 < (int)param_4)) {
          bVar1 = *pbVar6;
          bVar8 = bVar2;
          if (bVar1 < 0xfd) {
            if (bVar1 < 3) {
              bVar8 = 0;
            }
            else {
              bVar8 = (byte)((uint)((int)(short)(ushort)bVar2 * (int)(short)(ushort)bVar1) / 0xff);
            }
          }
          *pbVar6 = bVar8;
        }
        if ((-1 < iVar10) && (iVar10 < (int)param_4)) {
          bVar1 = *(byte *)(iVar11 + -1);
          if (bVar1 < 0xfd) {
            if (bVar1 < 3) {
              bVar2 = 0;
            }
            else {
              bVar2 = (byte)((uint)((int)(short)(ushort)bVar2 * (int)(short)(ushort)bVar1) / 0xff);
            }
          }
          *(byte *)(iVar11 + -1) = bVar2;
        }
        uVar5 = uVar5 + 1;
        iVar11 = iVar11 + -1;
        iVar10 = iVar10 + -1;
        pbVar6 = pbVar6 + 1;
      } while (pbVar4 != pbVar14);
      uVar12 = uVar12 + iVar9;
    }
    if ((int)param_4 <= (int)uVar12) {
      uVar12 = param_4;
    }
    uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
    FUN_0c0ada24(param_1 + uVar12,0,param_4 - uVar12);
    uVar5 = (iVar7 - iVar9) + 1;
    if ((int)param_4 <= (int)uVar5) {
      uVar5 = param_4;
    }
    FUN_0c0ada24(param_1,0,uVar5 & ~((int)uVar5 >> 0x1f));
  }
  else {
    if (0 < iVar9) {
      pbVar4 = pbVar14 + iVar9;
      iVar9 = param_1 + uVar5;
      pbVar6 = (byte *)(param_1 + uVar12);
      uVar3 = uVar12;
      do {
        pbVar4 = pbVar4 + -1;
        bVar2 = ~*pbVar4;
        if ((-1 < (int)uVar3) && ((int)uVar3 < (int)param_4)) {
          bVar1 = *pbVar6;
          bVar8 = bVar2;
          if (bVar1 < 0xfd) {
            if (bVar1 < 3) {
              bVar8 = 0;
            }
            else {
              bVar8 = (byte)((uint)((int)(short)(ushort)bVar2 * (int)(short)(ushort)bVar1) / 0xff);
            }
          }
          *pbVar6 = bVar8;
        }
        if ((-1 < iVar7) && (iVar7 < (int)param_4)) {
          bVar1 = *(byte *)(iVar9 + -1);
          if (bVar1 < 0xfd) {
            if (bVar1 < 3) {
              bVar2 = 0;
            }
            else {
              bVar2 = (byte)((uint)((int)(short)(ushort)bVar2 * (int)(short)(ushort)bVar1) / 0xff);
            }
          }
          *(byte *)(iVar9 + -1) = bVar2;
        }
        uVar3 = uVar3 + 1;
        iVar9 = iVar9 + -1;
        iVar7 = iVar7 + -1;
        pbVar6 = pbVar6 + 1;
      } while (pbVar4 != pbVar14);
    }
    if ((int)param_4 <= (int)uVar5) {
      uVar5 = param_4;
    }
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
    if ((int)uVar12 < (int)param_4) {
      uVar12 = uVar12 - uVar5 & ~((int)(uVar12 - uVar5) >> 0x1f);
    }
    else {
      uVar12 = param_4 - uVar5 & ~((int)(param_4 - uVar5) >> 0x1f);
    }
    FUN_0c0ada24(uVar5 + param_1,0,uVar12);
  }
  return 2;
}


