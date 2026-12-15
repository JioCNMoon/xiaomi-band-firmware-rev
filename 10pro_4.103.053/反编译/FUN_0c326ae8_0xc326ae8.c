// FUN_0c326ae8 @ 0xc326ae8  (thumb)

void FUN_0c326ae8(uint *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  byte *pbStack_3c;
  int iStack_38;
  undefined1 auStack_30 [12];
  
  if (param_2 == 0) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    return;
  }
  uVar14 = *param_1;
  iVar2 = *(int *)(param_3 * 4 + 0x2cd9ec8c);
  uVar9 = (uint)*(byte *)((int)param_1 + 0xb);
  uVar4 = iVar2 * uVar14;
  uVar12 = uVar14 - 1;
  uVar15 = uVar4 - 1;
  if (uVar9 == 2) {
    pbStack_3c = (byte *)(param_2 + (uVar12 >> 2));
    pbVar5 = (byte *)(param_2 + (uVar15 >> 2));
    if ((param_4 & 0x10000) == 0) {
      uVar12 = 6;
      uVar6 = uVar14 * -2;
      uVar15 = uVar4 * -2;
      iVar13 = 2;
      uVar10 = 0;
    }
    else {
      iVar13 = -2;
      uVar12 = 0;
      uVar10 = 6;
      uVar6 = (uVar14 + 3) * 2;
      uVar15 = (uVar4 + 3) * 2;
    }
    uVar6 = uVar6 & 6;
    uVar15 = uVar15 & 6;
    if (uVar14 != 0) {
      if (0 < iVar2) {
        uVar9 = 0;
        do {
          iVar11 = 0;
          bVar1 = *pbStack_3c;
          do {
            uVar3 = 6 - uVar15;
            uVar14 = uVar15 & 0xff;
            bVar16 = uVar12 == uVar15;
            iVar11 = iVar11 + 1;
            if (bVar16) {
              uVar15 = uVar10;
            }
            *pbVar5 = (byte)(0x3f3f >> (uVar3 & 0xff)) & *pbVar5 |
                      (byte)(((int)(uint)bVar1 >> (uVar6 & 0xff) & 3U) << uVar14);
            if (bVar16) {
              pbVar5 = pbVar5 + -1;
            }
            else {
              uVar15 = uVar15 + iVar13;
            }
          } while (iVar11 != iVar2);
          if (uVar12 == uVar6) {
            pbStack_3c = pbStack_3c + -1;
            uVar6 = uVar10;
          }
          else {
            uVar6 = uVar6 + iVar13;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *param_1);
LAB_0c326c42:
        uVar9 = (uint)*(byte *)((int)param_1 + 0xb);
      }
      goto LAB_0c326c46;
    }
LAB_0c326e02:
    *param_1 = 0;
  }
  else {
    if (uVar9 == 4) {
      pbStack_3c = (byte *)(param_2 + (uVar12 >> 1));
      pbVar5 = (byte *)(param_2 + (uVar15 >> 1));
      if ((param_4 & 0x10000) == 0) {
        uVar6 = uVar14 << 2;
        iVar13 = 4;
        uVar10 = 4;
        uVar15 = 0;
        uVar12 = uVar4;
      }
      else {
        iVar13 = -4;
        uVar10 = 0;
        uVar6 = (uVar14 + 1) * 4;
        uVar15 = 4;
        uVar12 = uVar4 + 1;
      }
      uVar6 = uVar6 & 4;
      uVar12 = uVar12 * 4 & 4;
      if (uVar14 == 0) goto LAB_0c326e02;
      if (0 < iVar2) {
        uVar9 = 0;
        do {
          iVar11 = 0;
          bVar1 = *pbStack_3c;
          do {
            uVar3 = 4 - uVar12;
            uVar14 = uVar12 & 0xff;
            bVar16 = uVar10 == uVar12;
            iVar11 = iVar11 + 1;
            if (bVar16) {
              uVar12 = uVar15;
            }
            *pbVar5 = (byte)(0xf0f >> (uVar3 & 0xff)) & *pbVar5 |
                      (byte)(((int)(uint)bVar1 >> (uVar6 & 0xff) & 0xfU) << uVar14);
            if (bVar16) {
              pbVar5 = pbVar5 + -1;
            }
            else {
              uVar12 = uVar12 + iVar13;
            }
          } while (iVar11 != iVar2);
          if (uVar10 == uVar6) {
            pbStack_3c = pbStack_3c + -1;
            uVar6 = uVar15;
          }
          else {
            uVar6 = uVar6 + iVar13;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *param_1);
        goto LAB_0c326c42;
      }
LAB_0c326c46:
      *param_1 = uVar4;
    }
    else {
      if (uVar9 == 1) {
        pbStack_3c = (byte *)(param_2 + (uVar12 >> 3));
        pbVar5 = (byte *)(param_2 + (uVar15 >> 3));
        if ((param_4 & 0x10000) == 0) {
          uVar6 = 7;
          uVar12 = -uVar14;
          uVar15 = -uVar4;
          iVar13 = 1;
          uVar10 = 0;
        }
        else {
          iVar13 = -1;
          uVar6 = 0;
          uVar10 = 7;
          uVar12 = uVar14 + 7;
          uVar15 = uVar4 + 7;
        }
        uVar15 = uVar15 & 7;
        uVar12 = uVar12 & 7;
        if (uVar14 == 0) goto LAB_0c326e02;
        if (0 < iVar2) {
          uVar9 = 0;
          do {
            iVar11 = 0;
            bVar1 = *pbStack_3c;
            do {
              uVar3 = 7 - uVar15;
              uVar14 = uVar15 & 0xff;
              bVar16 = uVar6 == uVar15;
              iVar11 = iVar11 + 1;
              if (bVar16) {
                uVar15 = uVar10;
              }
              *pbVar5 = (byte)(0x7f7f >> (uVar3 & 0xff)) & *pbVar5 |
                        (byte)(((int)(uint)bVar1 >> (uVar12 & 0xff) & 1U) << uVar14);
              if (bVar16) {
                pbVar5 = pbVar5 + -1;
              }
              else {
                uVar15 = uVar15 + iVar13;
              }
            } while (iVar11 != iVar2);
            if (uVar6 == uVar12) {
              pbStack_3c = pbStack_3c + -1;
              uVar12 = uVar10;
            }
            else {
              uVar12 = uVar12 + iVar13;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < *param_1);
          goto LAB_0c326c42;
        }
        goto LAB_0c326c46;
      }
      uVar10 = (uint)(*(byte *)((int)param_1 + 0xb) >> 3);
      iVar13 = uVar12 * uVar10 + param_2;
      iStack_38 = uVar15 * uVar10 + param_2;
      if (uVar14 != 0) {
        uVar9 = 0;
        iVar11 = -uVar10;
        do {
          func_0x0c595e30(auStack_30,iVar13,uVar10);
          if (0 < iVar2) {
            iVar8 = 0;
            iVar7 = iStack_38;
            do {
              iVar8 = iVar8 + 1;
              func_0x0c595e30(iVar7,auStack_30,uVar10);
              iVar7 = iVar7 + iVar11;
            } while (iVar8 != iVar2);
            iStack_38 = iStack_38 + iVar11 * iVar2;
          }
          uVar9 = uVar9 + 1;
          iVar13 = iVar13 + iVar11;
        } while (uVar9 < *param_1);
        uVar9 = (uint)*(byte *)((int)param_1 + 0xb);
      }
      *param_1 = uVar4;
    }
    if (7 < uVar9) {
      uVar4 = uVar4 * (uVar9 >> 3);
      goto LAB_0c326ba0;
    }
  }
  uVar4 = uVar4 * uVar9 + 7 >> 3;
LAB_0c326ba0:
  param_1[1] = uVar4;
  return;
}


