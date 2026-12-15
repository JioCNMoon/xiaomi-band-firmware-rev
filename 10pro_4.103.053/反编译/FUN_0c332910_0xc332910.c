// FUN_0c332910 @ 0xc332910  (thumb)

uint * FUN_0c332910(int *param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int *apiStack_2c [2];
  
  if (param_1[9] != 0) {
    for (puVar8 = *(uint **)(param_1[6] + (param_1[10] - 1U & param_4) * 4); puVar8 != (uint *)0x0;
        puVar8 = (uint *)puVar8[0x14]) {
      if ((*puVar8 == param_4) && (puVar8[1] == param_3)) {
        pcVar6 = *(code **)(*param_1 + 0x4c);
        if (puVar8[0xf] == 0) {
          puVar12 = (undefined4 *)puVar8[8];
          iVar2 = FUN_0c3302a4(puVar12[1]);
          if (iVar2 == 0) {
            uVar14 = puVar8[6];
            uVar7 = puVar8[7];
            uVar10 = puVar8[1];
            uVar15 = param_2 + param_3;
            if (uVar14 == 0 && uVar7 == 0) {
              if (param_2 < uVar15) {
                iVar2 = (*pcVar6)(param_2,*(int *)puVar12[1] + (ushort)puVar8[9] + 0x1a,uVar10);
                goto joined_r0x0c332a9e;
              }
              if (uVar10 == 0) {
                return puVar8;
              }
            }
            else {
              piVar13 = (int *)*puVar12;
              if (uVar10 == 0) {
                return puVar8;
              }
              bVar1 = false;
              uVar11 = param_2;
              while (pcVar3 = (code *)((undefined4 *)*piVar13)[2],
                    iVar2 = (*pcVar3)(*(undefined4 *)*piVar13,pcVar3,uVar14,uVar7,apiStack_2c),
                    iVar2 == 0) {
                iVar2 = *apiStack_2c[0];
                if (bVar1) {
                  iVar4 = iVar2 + 8;
                  uVar14 = piVar13[0x20] - 8;
                }
                else {
                  uVar14 = *(uint *)(iVar2 + 8);
                  uVar7 = *(uint *)(iVar2 + 0xc);
                  puVar8[0xb] = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                                (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18;
                  puVar8[10] = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                               (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
                  iVar4 = iVar2 + 0x12;
                  *(ushort *)(puVar8 + 0xc) =
                       (ushort)((*(ushort *)(iVar2 + 0x10) & 0xff) << 8) |
                       *(ushort *)(iVar2 + 0x10) >> 8;
                  uVar14 = piVar13[0x20] - 0x12;
                }
                if (uVar10 <= uVar14) {
                  if ((uVar11 < uVar15) && (iVar2 = (*pcVar6)(uVar11,iVar4,uVar10), iVar2 == 0)) {
                    (**(code **)(*piVar13 + 0x24))(apiStack_2c[0]);
                    return puVar8;
                  }
LAB_0c332a0a:
                  (**(code **)(*piVar13 + 0x24))(apiStack_2c[0]);
                  break;
                }
                if (uVar11 < uVar15) {
                  iVar2 = (*pcVar6)(uVar11,iVar4,uVar14);
                  if (iVar2 != 0) goto LAB_0c332a0a;
                  uVar11 = uVar11 + uVar14;
                }
                else if (uVar14 != 0) goto LAB_0c332a0a;
                uVar5 = *(uint *)*apiStack_2c[0];
                uVar9 = ((uint *)*apiStack_2c[0])[1];
                uVar10 = uVar10 - uVar14;
                uVar7 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                        uVar5 >> 0x18;
                uVar14 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                         uVar9 >> 0x18;
                (**(code **)(*piVar13 + 0x24))();
                bVar1 = true;
                if (uVar9 == 0 && uVar5 == 0) {
                  return puVar8;
                }
              }
            }
          }
        }
        else {
          iVar2 = (*pcVar6)(param_2,puVar8[0xe],param_3);
joined_r0x0c332a9e:
          if (iVar2 == 0) {
            return puVar8;
          }
        }
      }
    }
  }
  return (uint *)0x0;
}


