// FUN_0c91a42c @ 0xc91a42c  (thumb)

undefined4
FUN_0c91a42c(int param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  uint *puVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uStack_54;
  uint uStack_50;
  uint uStack_38;
  uint uStack_30;
  uint uStack_2c;
  
  uVar8 = 0;
  *param_6 = 0;
  if (param_2 < 1) {
    param_3 = 0;
    uVar7 = 0;
    uStack_38 = 0;
  }
  else if (param_3 == 0) {
    uVar7 = 0;
    uStack_38 = 0;
  }
  else {
    uVar6 = 0;
    uVar7 = 0;
    uStack_2c = 0;
    iVar14 = 0;
    bVar2 = false;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_30 = 0;
    uStack_38 = 0;
    uVar13 = 0;
    bVar3 = 0;
    do {
      puVar11 = (uint *)(param_1 + iVar14);
      if (puVar11 == (uint *)0x0) {
        iVar14 = iVar14 + 9;
        uVar15 = uVar13;
        bVar10 = bRam00000008 & 0x7f;
      }
      else {
        uVar12 = 0;
        puVar4 = puVar11;
        while( true ) {
          uVar15 = uVar12 + uVar13;
          iVar14 = (9 - param_1) + (int)puVar4;
          if ((*puVar11 <= uVar12) || (param_3 <= uVar6)) break;
          uVar9 = (uint)*(byte *)((int)puVar4 + 9);
          param_5[uVar6 + 1] = *(byte *)((int)puVar4 + 9);
          if (uVar7 < uVar9) {
            uStack_2c = uStack_2c + *(byte *)((int)puVar4 + 10);
            uVar7 = uVar9;
            uStack_38 = uVar15;
LAB_0c91a4ba:
            uVar8 = uVar8 + uVar9;
            uStack_30 = uStack_30 + 1;
          }
          else {
            uStack_2c = uStack_2c + *(byte *)((int)puVar4 + 10);
            if (uVar9 != 0) goto LAB_0c91a4ba;
          }
          if (((bVar2) || (uVar15 == param_4 * (uVar15 / param_4))) &&
             (uVar6 = uVar6 + 1 & 0xff, param_3 <= uVar6)) {
            bVar2 = true;
            uVar6 = param_3 - 1 & 0xff;
          }
          uVar12 = uVar12 + 1;
          puVar4 = (uint *)((int)puVar4 + 2);
        }
        bVar1 = *param_6;
        uVar13 = (uint)bVar1;
        bVar10 = (byte)puVar11[2] & 0x7f;
        if (bVar3 == bVar10) {
          bVar10 = bVar3;
          if (uVar13 < 100) {
            uStack_54 = uStack_54 + uVar8;
            *(uint *)(param_6 + uVar13 * 4 + 400) = *(int *)(param_6 + uVar13 * 4 + 400) + *puVar11;
            uStack_50 = uStack_50 + uStack_30;
            uVar8 = uStack_50;
            if (uStack_50 != 0) {
              uVar8 = uStack_54 / uStack_50;
            }
            *(uint *)(param_6 + uVar13 * 4 + 0x4b0) =
                 *(int *)(param_6 + uVar13 * 4 + 0x4b0) + uStack_2c;
            *(uint *)(param_6 + uVar13 * 4 + 0x640) = uVar8;
            if (((byte)puVar11[2] & 0x7f) != bVar3) {
              if (((byte)puVar11[2] & 0x7f) != 2) {
                uStack_2c = 0;
                uStack_30 = 0;
                uVar8 = uStack_2c;
                goto LAB_0c91a5a8;
              }
              pbVar5 = param_6 + (short)(ushort)bVar1 * 4;
              uVar8 = 0;
              uStack_54 = 0;
              uStack_50 = 0;
              pbVar5[4] = 0;
              pbVar5[5] = 0;
              pbVar5[6] = 0;
              pbVar5[7] = 0;
              pbVar5[0x4b4] = 0;
              pbVar5[0x4b5] = 0;
              pbVar5[0x4b6] = 0;
              pbVar5[0x4b7] = 0;
              goto LAB_0c91a5ca;
            }
            uVar8 = 0;
            uStack_2c = 0;
            uStack_30 = 0;
          }
        }
        else if (uVar13 < 100) {
          if (((byte)puVar11[2] & 0x7f) == 2) {
            iVar16 = 0;
          }
          else {
LAB_0c91a5a8:
            iVar16 = uVar13 + 1;
          }
          pbVar5 = param_6 + uVar13 * 4;
          *(uint *)(pbVar5 + 0x4b4) = uStack_2c;
          *(int *)(pbVar5 + 4) = iVar16;
          uStack_54 = uVar8;
          uStack_50 = uStack_30;
          if (uStack_30 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = uVar8 / uStack_30;
          }
LAB_0c91a5ca:
          *(uint *)(pbVar5 + 0x644) = uVar8;
          uStack_2c = 0;
          *(uint *)(pbVar5 + 0x194) = *(int *)(pbVar5 + 0x194) + *puVar11;
          uStack_30 = 0;
          *param_6 = bVar1 + 1;
          uVar8 = uStack_2c;
          bVar10 = (byte)puVar11[2] & 0x7f;
        }
      }
    } while ((iVar14 < param_2) && (uVar13 = uVar15, bVar3 = bVar10, uVar6 < param_3));
    if (!bVar2) {
      param_3 = uVar6;
    }
  }
  *param_5 = (char)param_3;
  FUN_0c923278(param_5,param_4,uStack_38,uVar7);
  return 0;
}


