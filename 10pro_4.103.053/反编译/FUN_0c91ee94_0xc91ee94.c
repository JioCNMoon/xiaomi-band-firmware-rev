// FUN_0c91ee94 @ 0xc91ee94  (thumb)

undefined4
FUN_0c91ee94(int param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  ushort uVar21;
  uint uVar22;
  bool bVar23;
  uint uStack_40;
  uint uStack_34;
  
  *param_6 = 0;
  if (param_2 < 1) {
    uVar22 = 0;
    uVar14 = 0xffff;
    uVar15 = 0;
    uVar17 = 0;
    bVar9 = 0;
    uStack_34 = 0;
    param_3 = 0;
  }
  else if (param_3 == 0) {
    uVar14 = 0xffff;
    bVar9 = 0;
    uVar15 = 0;
    uVar17 = 0;
    uVar22 = 0;
    uStack_34 = 0;
  }
  else {
    uVar6 = 0;
    uVar14 = 0xffff;
    uVar15 = 0;
    uVar17 = 0;
    iVar20 = 0;
    uVar22 = 0;
    bVar3 = false;
    bVar4 = false;
    uStack_34 = 0;
    uStack_40 = 0;
    bVar9 = 0;
    do {
      puVar10 = (uint *)(param_1 + iVar20);
      if (puVar10 == (uint *)0x0) {
        iVar20 = iVar20 + 0xd;
      }
      else {
        uVar5 = 0;
        puVar11 = puVar10;
        while ((uVar7 = uStack_40 + uVar5, uVar5 < *puVar10 && (uVar6 < param_3))) {
          uVar21 = (ushort)*(byte *)((int)puVar11 + 0xf);
          uVar16 = uVar15;
          if (uVar15 < uVar21) {
            uVar16 = uVar21;
          }
          *(ushort *)(param_5 + uVar6 * 2 + 0x40) = (ushort)*(byte *)((int)puVar11 + 0xf);
          if (uVar15 < uVar21) {
            uStack_34 = uVar7;
          }
          bVar23 = uVar21 < uVar14;
          if (bVar23) {
            uVar14 = uVar21;
          }
          bVar2 = *(byte *)((int)puVar11 + 0xd);
          if (bVar23) {
            uVar22 = uVar7;
          }
          bVar8 = bVar9;
          if (bVar9 < bVar2) {
            bVar8 = bVar2;
          }
          if (bVar9 < bVar2) {
            uVar17 = uVar7;
          }
          uVar5 = uVar5 + 1;
          puVar11 = (uint *)((int)puVar11 + 3);
          param_5[uVar6 + 1] = bVar2;
          uVar15 = uVar16;
          bVar9 = bVar8;
          if (((bVar4) || (uVar7 == param_4 * (uVar7 / param_4))) &&
             (uVar6 = uVar6 + 1 & 0xff, param_3 <= uVar6)) {
            bVar4 = true;
            uVar6 = param_3 - 1 & 0xff;
          }
        }
        iVar20 = (0xd - param_1) + (int)puVar11;
        bVar2 = (byte)puVar10[2];
        uStack_40 = uVar7;
        if ((bVar2 & 0x7f) < 0x22) {
          uVar5 = (uint)*param_6;
          if ((bVar2 & 0x80) == 0) {
            *(int *)(param_6 + uVar5 * 4 + 0x644) =
                 *(int *)(param_6 + uVar5 * 4 + 0x644) + *(int *)((int)puVar10 + 9);
            *(uint *)(param_6 + uVar5 * 4 + 0x194) =
                 *(int *)(param_6 + uVar5 * 4 + 0x194) + *puVar10;
            bVar3 = true;
          }
          else {
            uStack_40 = *(uint *)(param_6 + uVar5 * 4 + 0x194);
            uVar13 = uVar5;
            if ((bVar2 & 0x7f) == 2) {
              if (bVar3) {
                uVar19 = uVar5 + 1;
                *(uint *)(param_6 + uVar5 * 4 + 4) = uVar19;
                if (uStack_40 != 0) {
                  uStack_40 = (uint)(*(int *)(param_6 + uVar5 * 4 + 0x644) * 0x3c) / uStack_40;
                }
                uVar13 = uVar19 & 0xff;
                *(uint *)(param_6 + uVar5 * 4 + 0x4b4) = uStack_40;
                *param_6 = (byte)uVar19;
              }
              iVar18 = uVar13 + 1;
              pbVar1 = param_6 + uVar13 * 4 + 4;
              pbVar1[0] = 0;
              pbVar1[1] = 0;
              pbVar1[2] = 0;
              pbVar1[3] = 0;
            }
            else {
              iVar18 = uVar5 + 1;
              *(int *)(param_6 + uVar5 * 4 + 4) = iVar18;
            }
            iVar12 = *(int *)((int)puVar10 + 9) + *(int *)(param_6 + uVar13 * 4 + 0x644);
            *(int *)(param_6 + uVar13 * 4 + 0x644) = iVar12;
            uVar5 = *puVar10 + *(int *)(param_6 + uVar13 * 4 + 0x194);
            *(uint *)(param_6 + uVar13 * 4 + 0x194) = uVar5;
            if (uVar5 != 0) {
              uVar5 = (uint)(iVar12 * 0x3c) / uVar5;
            }
            *(uint *)(param_6 + uVar13 * 4 + 0x4b4) = uVar5;
            *param_6 = (byte)iVar18;
            bVar3 = false;
            uStack_40 = uVar7;
          }
        }
      }
    } while ((iVar20 < param_2) && (uVar6 < param_3));
    if (!bVar4) {
      param_3 = uVar6;
    }
  }
  *param_5 = (char)param_3;
  param_5[0x3e] = (char)param_3;
  FUN_0c923278(param_5,param_4,uVar17,bVar9);
  if (param_4 == 0) {
    *(ushort *)(param_5 + 0x40) = uVar15;
    uVar22 = 0;
  }
  else {
    uVar17 = uStack_34 / param_4 & ~((int)(uStack_34 / param_4) >> 0x1f);
    if (0x3a < (int)uVar17) {
      uVar17 = 0x3b;
    }
    uVar22 = uVar22 / param_4 & ~((int)(uVar22 / param_4) >> 0x1f);
    if (0x3a < (int)uVar22) {
      uVar22 = 0x3b;
    }
    *(ushort *)(param_5 + uVar17 * 2 + 0x40) = uVar15;
  }
  *(ushort *)(param_5 + uVar22 * 2 + 0x40) = uVar14;
  return 0;
}


