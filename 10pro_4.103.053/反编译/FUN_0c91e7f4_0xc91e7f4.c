// FUN_0c91e7f4 @ 0xc91e7f4  (thumb)

undefined4
FUN_0c91e7f4(int param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  byte *pbVar1;
  ushort uVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  ushort uVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  float fVar17;
  uint uStack_50;
  uint uStack_44;
  uint uStack_30;
  uint uStack_2c;
  
  *param_6 = 0;
  if (param_2 < 1) {
    uVar11 = 0xffff;
    uVar12 = 0;
    bVar13 = 0;
    uStack_30 = 0;
    uStack_50 = 0;
    uStack_2c = 0;
    param_3 = 0;
  }
  else if (param_3 == 0) {
    uVar11 = 0xffff;
    uVar12 = 0;
    bVar13 = 0;
    uStack_50 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
  }
  else {
    uVar12 = 0;
    bVar13 = 0;
    iVar14 = 0;
    uVar10 = 0;
    bVar4 = false;
    uStack_30 = 0;
    uStack_50 = 0;
    uStack_2c = 0;
    uStack_44 = 0;
    uVar11 = 0xffff;
    bVar5 = false;
    do {
      puVar8 = (uint *)(param_1 + iVar14);
      iVar14 = iVar14 + 0xd;
      FUN_0c9231c0(0,0,1);
      if (puVar8 != (uint *)0x0) {
        uVar6 = 0;
        while ((uVar7 = uStack_44 + uVar6, uVar6 < *puVar8 && (uVar10 < param_3))) {
          uVar2 = *(ushort *)(param_1 + iVar14 + 2);
          *(ushort *)(param_5 + uVar10 * 2 + 0x40) = uVar2;
          if (uVar12 < uVar2) {
            uStack_50 = uVar7;
            uVar12 = uVar2;
          }
          if (uVar2 < uVar11) {
            uStack_30 = uVar7;
            uVar11 = uVar2;
          }
          bVar3 = *(byte *)(param_1 + iVar14);
          if (bVar13 < bVar3) {
            uStack_2c = uVar7;
          }
          if (bVar13 < bVar3) {
            bVar13 = bVar3;
          }
          uVar6 = uVar6 + 1;
          iVar14 = iVar14 + 6;
          param_5[uVar10 + 1] = bVar3;
          if (((bVar4) || (uVar7 == param_4 * (uVar7 / param_4))) &&
             (uVar10 = uVar10 + 1 & 0xff, param_3 <= uVar10)) {
            bVar4 = true;
            uVar10 = param_3 - 1 & 0xff;
          }
        }
        bVar3 = (byte)puVar8[2];
        uStack_44 = uVar7;
        if ((bVar3 & 0x7f) < 0x22) {
          uVar6 = (uint)*param_6;
          if ((bVar3 & 0x80) == 0) {
            *(int *)(param_6 + uVar6 * 4 + 0x644) =
                 *(int *)(param_6 + uVar6 * 4 + 0x644) + *(int *)((int)puVar8 + 9);
            bVar5 = true;
            *(uint *)(param_6 + uVar6 * 4 + 0x194) = *(int *)(param_6 + uVar6 * 4 + 0x194) + *puVar8
            ;
          }
          else {
            uVar9 = *(uint *)(param_6 + uVar6 * 4 + 0x194);
            uVar7 = uVar6;
            if ((bVar3 & 0x7f) == 2) {
              if (bVar5) {
                uVar16 = uVar6 + 1;
                *(uint *)(param_6 + uVar6 * 4 + 4) = uVar16;
                if (uVar9 != 0) {
                  fVar17 = ((float)*(uint *)(param_6 + uVar6 * 4 + 0x644) / (float)uVar9) * 60.0;
                  uVar9 = (uint)(0.0 < fVar17) * (int)fVar17;
                }
                uVar7 = uVar16 & 0xff;
                *(uint *)(param_6 + uVar6 * 4 + 0x4b4) = uVar9;
                *param_6 = (byte)uVar16;
              }
              pbVar1 = param_6 + uVar7 * 4 + 4;
              pbVar1[0] = 0;
              pbVar1[1] = 0;
              pbVar1[2] = 0;
              pbVar1[3] = 0;
              iVar15 = uVar7 + 1;
            }
            else {
              iVar15 = uVar6 + 1;
              *(int *)(param_6 + uVar6 * 4 + 4) = iVar15;
            }
            uVar6 = *(int *)((int)puVar8 + 9) + *(int *)(param_6 + uVar7 * 4 + 0x644);
            *(uint *)(param_6 + uVar7 * 4 + 0x644) = uVar6;
            uVar9 = *puVar8 + *(int *)(param_6 + uVar7 * 4 + 0x194);
            *(uint *)(param_6 + uVar7 * 4 + 0x194) = uVar9;
            if (uVar9 != 0) {
              fVar17 = ((float)uVar6 / (float)uVar9) * 60.0;
              uVar9 = (uint)(0.0 < fVar17) * (int)fVar17;
            }
            *(uint *)(param_6 + uVar7 * 4 + 0x4b4) = uVar9;
            *param_6 = (byte)iVar15;
            bVar5 = false;
          }
        }
      }
    } while ((iVar14 < param_2) && (uVar10 < param_3));
    if (!bVar4) {
      param_3 = uVar10;
    }
  }
  *param_5 = (char)param_3;
  param_5[0x3e] = (char)param_3;
  FUN_0c923278(param_5,param_4,uStack_2c,bVar13);
  if (param_4 == 0) {
    *(ushort *)(param_5 + 0x40) = uVar12;
    uVar6 = 0;
  }
  else {
    uVar10 = uStack_50 / param_4 & ~((int)(uStack_50 / param_4) >> 0x1f);
    if (0x3a < (int)uVar10) {
      uVar10 = 0x3b;
    }
    uVar6 = uStack_30 / param_4 & ~((int)(uStack_30 / param_4) >> 0x1f);
    if (0x3a < (int)uVar6) {
      uVar6 = 0x3b;
    }
    *(ushort *)(param_5 + uVar10 * 2 + 0x40) = uVar12;
  }
  *(ushort *)(param_5 + uVar6 * 2 + 0x40) = uVar11;
  return 0;
}


