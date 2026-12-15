// FUN_0c91f51c @ 0xc91f51c  (thumb)

undefined4
FUN_0c91f51c(int param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  undefined1 uVar1;
  bool bVar2;
  byte bVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  uint *puVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  bool bVar15;
  uint uStack_40;
  uint uStack_2c;
  
  *param_6 = 0;
  if (param_2 < 1) {
    bVar8 = 0;
    uStack_2c = 0;
    param_3 = 0;
  }
  else if (param_3 == 0) {
    bVar8 = 0;
    uStack_2c = 0;
  }
  else {
    bVar8 = 0;
    iVar12 = 0;
    uVar11 = 0;
    bVar2 = false;
    uStack_2c = 0;
    uStack_40 = 0;
    bVar15 = false;
    do {
      puVar9 = (uint *)(param_1 + iVar12);
      FUN_0c9231c0(0,0,1);
      uVar5 = FUN_0c9230bc(0,0,1);
      iVar12 = iVar12 + 0xd;
      if (puVar9 != (uint *)0x0) {
        if ((char)puVar9[2] < '\0') {
          if ((0x21 < ((byte)puVar9[2] & 0x7f)) && (!bVar15)) goto LAB_0c91f5a6;
          uVar13 = (uint)*param_6;
          if (uVar13 < 100) {
            uVar7 = (byte)puVar9[2] & 0x7f;
            bVar15 = uVar7 == 2;
            if (bVar15) {
              uVar7 = 0;
            }
            else {
              uVar5 = uVar13 + 1;
            }
            bVar3 = (byte)uVar5;
            if (bVar15) {
              bVar3 = *param_6 + 1;
            }
            else {
              uVar7 = uVar5 & 0xff;
            }
            *(uint *)(param_6 + uVar13 * 4 + 4) = uVar7;
            *(int *)(param_6 + uVar13 * 4 + 0x4b4) =
                 *(int *)(param_6 + uVar13 * 4 + 0x4b4) + *(int *)((int)puVar9 + 9);
            *param_6 = bVar3;
          }
          bVar15 = true;
        }
        else {
          *(int *)(param_6 + (uint)*param_6 * 4 + 0x4b4) =
               *(int *)(param_6 + (uint)*param_6 * 4 + 0x4b4) + *(int *)((int)puVar9 + 9);
LAB_0c91f5a6:
          bVar15 = false;
        }
        pbVar14 = (byte *)(param_1 + iVar12);
        uVar5 = 0;
        pbVar10 = pbVar14;
        while (uVar13 = uVar5 + uStack_40, uVar5 < *puVar9) {
          if (param_3 <= uVar11) goto LAB_0c91f698;
          iVar6 = FUN_0c923060(uVar5);
          uVar4 = FUN_0c9230bc(pbVar10[2],pbVar14[iVar6 * 0xc + 2],0);
          *(undefined2 *)(param_5 + uVar11 * 2 + 2) = uVar4;
          uVar4 = FUN_0c9231c0(*pbVar10 & 0xf,pbVar14[iVar6 * 0xc] & 0xf,0);
          *(undefined2 *)(param_5 + uVar11 * 2 + 0x7c) = uVar4;
          bVar3 = pbVar10[1];
          if (bVar8 < bVar3) {
            uStack_2c = uVar13;
            bVar8 = bVar3;
          }
          param_5[uVar11 + 0xf5] = bVar3;
          *(ushort *)(param_5 + uVar11 * 2 + 0x1ae) = (ushort)pbVar10[3];
          uVar5 = uVar5 + 1;
          *(ushort *)(param_5 + uVar11 * 2 + 0x396) =
               (ushort)pbVar10[6] << 3 | (ushort)(pbVar10[5] >> 5) |
               (ushort)((pbVar10[7] & 3) << 0xb);
          pbVar10 = pbVar10 + 0xc;
          if (((bVar2) || (uVar13 == param_4 * (uVar13 / param_4))) &&
             (uVar11 = uVar11 + 1 & 0xff, param_3 <= uVar11)) {
            bVar2 = true;
            uVar11 = param_3 - 1 & 0xff;
          }
        }
        iVar12 = iVar12 + uVar5 * 0xc;
        uStack_40 = uVar13;
      }
    } while ((iVar12 < param_2) && (uVar11 < param_3));
LAB_0c91f698:
    if (!bVar2) {
      param_3 = uVar11;
    }
  }
  uVar1 = (undefined1)param_3;
  param_5[0x7a] = uVar1;
  param_5[0xf4] = uVar1;
  *param_5 = uVar1;
  param_5[0x1ac] = uVar1;
  param_5[0x394] = uVar1;
  FUN_0c923278(param_5 + 0xf4,param_4,uStack_2c,bVar8);
  return 0;
}


