// FUN_0c91fa58 @ 0xc91fa58  (thumb)

undefined4
FUN_0c91fa58(int param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  undefined1 uVar5;
  bool bVar6;
  bool bVar7;
  undefined2 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  byte bVar12;
  uint *puVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  uint uStack_40;
  uint uStack_2c;
  
  *param_6 = 0;
  if (param_2 < 1) {
    bVar12 = 0;
    uStack_2c = 0;
    param_3 = 0;
  }
  else if (param_3 == 0) {
    bVar12 = 0;
    uStack_2c = 0;
  }
  else {
    bVar12 = 0;
    uVar15 = 0;
    iVar16 = 0;
    bVar6 = false;
    uStack_2c = 0;
    uStack_40 = 0;
    bVar7 = false;
    do {
      puVar13 = (uint *)(param_1 + iVar16);
      FUN_0c9231c0(0,0,1);
      FUN_0c9230bc(0,0,1);
      iVar16 = iVar16 + 0x13;
      if (puVar13 != (uint *)0x0) {
        if ((char)puVar13[2] < '\0') {
          if ((0x21 < ((byte)puVar13[2] & 0x7f)) && (!bVar7)) goto LAB_0c91faf8;
          uVar17 = (uint)*param_6;
          if (uVar17 < 100) {
            if (((byte)puVar13[2] & 0x7f) == 2) {
              uVar18 = 0;
            }
            else {
              uVar18 = uVar17 + 1 & 0xff;
            }
            *(uint *)(param_6 + uVar17 * 4 + 4) = uVar18;
            iVar11 = *(int *)((int)puVar13 + 0xd) + *(int *)(param_6 + uVar17 * 4 + 0x194);
            *(int *)(param_6 + uVar17 * 4 + 0x194) = iVar11;
            iVar9 = *(int *)((int)puVar13 + 9) + *(int *)(param_6 + uVar17 * 4 + 0x4b4);
            *(int *)(param_6 + uVar17 * 4 + 0x4b4) = iVar9;
            uVar10 = FUN_0c923218(iVar9,iVar11,1000);
            *(undefined4 *)(param_6 + uVar17 * 4 + 0x324) = uVar10;
            *param_6 = *param_6 + 1;
          }
          bVar7 = true;
        }
        else {
          bVar4 = *param_6;
          *(int *)(param_6 + (uint)bVar4 * 4 + 0x194) =
               *(int *)(param_6 + (uint)bVar4 * 4 + 0x194) + *(int *)((int)puVar13 + 0xd);
          *(int *)(param_6 + (uint)bVar4 * 4 + 0x4b4) =
               *(int *)(param_6 + (uint)bVar4 * 4 + 0x4b4) + *(int *)((int)puVar13 + 9);
LAB_0c91faf8:
          bVar7 = false;
        }
        pbVar19 = (byte *)(param_1 + iVar16);
        uVar17 = 0;
        pbVar14 = pbVar19;
        while (uVar18 = uVar17 + uStack_40, uVar17 < *puVar13) {
          if (param_3 <= uVar15) goto LAB_0c91fbee;
          iVar9 = FUN_0c923060(uVar17);
          uVar8 = FUN_0c9230bc(pbVar14[2],pbVar19[iVar9 * 0xe + 2],0);
          *(undefined2 *)(param_5 + uVar15 * 2 + 2) = uVar8;
          uVar8 = FUN_0c9231c0(*pbVar14 & 0xf,pbVar19[iVar9 * 0xe] & 0xf,0);
          *(undefined2 *)(param_5 + uVar15 * 2 + 0x7c) = uVar8;
          bVar4 = pbVar14[1];
          if (bVar12 < bVar4) {
            uStack_2c = uVar18;
            bVar12 = bVar4;
          }
          param_5[uVar15 + 0xf5] = bVar4;
          *(ushort *)(param_5 + uVar15 * 2 + 0x1ae) = (ushort)pbVar14[3];
          uVar17 = uVar17 + 1;
          *(undefined2 *)(param_5 + uVar15 * 2 + 0x228) = *(undefined2 *)(pbVar14 + 0xc);
          pbVar1 = pbVar14 + 6;
          pbVar2 = pbVar14 + 5;
          pbVar3 = pbVar14 + 7;
          pbVar14 = pbVar14 + 0xe;
          *(ushort *)(param_5 + uVar15 * 2 + 0x396) =
               (ushort)*pbVar1 << 3 | (ushort)(*pbVar2 >> 5) | (ushort)((*pbVar3 & 3) << 0xb);
          if (((bVar6) || (uVar18 == param_4 * (uVar18 / param_4))) &&
             (uVar15 = uVar15 + 1 & 0xff, param_3 <= uVar15)) {
            bVar6 = true;
            uVar15 = param_3 - 1 & 0xff;
          }
        }
        iVar16 = iVar16 + uVar17 * 0xe;
        uStack_40 = uVar18;
      }
    } while ((iVar16 < param_2) && (uVar15 < param_3));
LAB_0c91fbee:
    if (!bVar6) {
      param_3 = uVar15;
    }
  }
  uVar5 = (undefined1)param_3;
  param_5[0x7a] = uVar5;
  param_5[0xf4] = uVar5;
  *param_5 = uVar5;
  param_5[0x1ac] = uVar5;
  param_5[0x226] = uVar5;
  param_5[0x394] = uVar5;
  FUN_0c923278(param_5 + 0xf4,param_4,uStack_2c,bVar12);
  return 0;
}


