// FUN_0c91f7b4 @ 0xc91f7b4  (thumb)

undefined4
FUN_0c91f7b4(int param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 uVar4;
  bool bVar5;
  byte bVar6;
  undefined2 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  uint *puVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  bool bVar18;
  uint uStack_40;
  uint uStack_2c;
  
  *param_6 = 0;
  if (param_2 < 1) {
    bVar11 = 0;
    uStack_2c = 0;
    param_3 = 0;
  }
  else if (param_3 == 0) {
    bVar11 = 0;
    uStack_2c = 0;
  }
  else {
    bVar11 = 0;
    iVar15 = 0;
    uVar14 = 0;
    bVar5 = false;
    uStack_2c = 0;
    uStack_40 = 0;
    bVar18 = false;
    do {
      puVar12 = (uint *)(param_1 + iVar15);
      FUN_0c9231c0(0,0,1);
      uVar8 = FUN_0c9230bc(0,0,1);
      iVar15 = iVar15 + 0xf;
      if (puVar12 != (uint *)0x0) {
        if ((char)puVar12[2] < '\0') {
          if ((0x21 < ((byte)puVar12[2] & 0x7f)) && (!bVar18)) goto LAB_0c91f840;
          uVar16 = (uint)*param_6;
          if (uVar16 < 100) {
            uVar10 = (byte)puVar12[2] & 0x7f;
            bVar18 = uVar10 == 2;
            if (bVar18) {
              uVar10 = 0;
            }
            else {
              uVar8 = uVar16 + 1;
            }
            bVar6 = (byte)uVar8;
            if (bVar18) {
              bVar6 = *param_6 + 1;
            }
            else {
              uVar10 = uVar8 & 0xff;
            }
            *(uint *)(param_6 + uVar16 * 4 + 4) = uVar10;
            *(int *)(param_6 + uVar16 * 4 + 0x4b4) =
                 *(int *)(param_6 + uVar16 * 4 + 0x4b4) + *(int *)((int)puVar12 + 9);
            *param_6 = bVar6;
          }
          bVar18 = true;
        }
        else {
          *(int *)(param_6 + (uint)*param_6 * 4 + 0x4b4) =
               *(int *)(param_6 + (uint)*param_6 * 4 + 0x4b4) + *(int *)((int)puVar12 + 9);
LAB_0c91f840:
          bVar18 = false;
        }
        pbVar17 = (byte *)(param_1 + iVar15);
        uVar8 = 0;
        pbVar13 = pbVar17;
        while (uVar16 = uVar8 + uStack_40, uVar8 < *puVar12) {
          if (param_3 <= uVar14) goto LAB_0c91f936;
          iVar9 = FUN_0c923060(uVar8);
          uVar7 = FUN_0c9230bc(pbVar13[2],pbVar17[iVar9 * 0xe + 2],0);
          *(undefined2 *)(param_5 + uVar14 * 2 + 2) = uVar7;
          uVar7 = FUN_0c9231c0(*pbVar13 & 0xf,pbVar17[iVar9 * 0xe] & 0xf,0);
          *(undefined2 *)(param_5 + uVar14 * 2 + 0x7c) = uVar7;
          bVar6 = pbVar13[1];
          if (bVar11 < bVar6) {
            uStack_2c = uVar16;
            bVar11 = bVar6;
          }
          param_5[uVar14 + 0xf5] = bVar6;
          *(ushort *)(param_5 + uVar14 * 2 + 0x1ae) = (ushort)pbVar13[3];
          uVar8 = uVar8 + 1;
          *(undefined2 *)(param_5 + uVar14 * 2 + 0x228) = *(undefined2 *)(pbVar13 + 0xc);
          pbVar1 = pbVar13 + 6;
          pbVar2 = pbVar13 + 5;
          pbVar3 = pbVar13 + 7;
          pbVar13 = pbVar13 + 0xe;
          *(ushort *)(param_5 + uVar14 * 2 + 0x396) =
               (ushort)*pbVar1 << 3 | (ushort)(*pbVar2 >> 5) | (ushort)((*pbVar3 & 3) << 0xb);
          if (((bVar5) || (uVar16 == param_4 * (uVar16 / param_4))) &&
             (uVar14 = uVar14 + 1 & 0xff, param_3 <= uVar14)) {
            bVar5 = true;
            uVar14 = param_3 - 1 & 0xff;
          }
        }
        iVar15 = iVar15 + uVar8 * 0xe;
        uStack_40 = uVar16;
      }
    } while ((iVar15 < param_2) && (uVar14 < param_3));
LAB_0c91f936:
    if (!bVar5) {
      param_3 = uVar14;
    }
  }
  uVar4 = (undefined1)param_3;
  param_5[0x7a] = uVar4;
  param_5[0xf4] = uVar4;
  *param_5 = uVar4;
  param_5[0x1ac] = uVar4;
  param_5[0x226] = uVar4;
  param_5[0x394] = uVar4;
  FUN_0c923278(param_5 + 0xf4,param_4,uStack_2c,bVar11);
  return 0;
}


