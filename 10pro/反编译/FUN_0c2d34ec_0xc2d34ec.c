// FUN_0c2d34ec @ 0xc2d34ec  (thumb)

uint * FUN_0c2d34ec(int *param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *extraout_r1;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uStack_3c;
  int **ppiStack_38;
  int *apiStack_2c [2];
  
  if (param_1[9] == 0) {
    return (uint *)0x0;
  }
  puVar9 = *(uint **)(param_1[6] + (param_1[10] - 1U & param_4) * 4);
  do {
    if (puVar9 == (uint *)0x0) {
      return (uint *)0x0;
    }
    if ((*puVar9 == param_4) && (puVar9[1] == param_3)) {
      pcVar8 = *(code **)(*param_1 + 0x4c);
      if (puVar9[0xf] == 0) {
        puVar3 = (undefined4 *)puVar9[8];
        uVar6 = puVar9[6];
        uVar11 = puVar9[7];
        uVar14 = param_2 + param_3;
        if (uVar6 == 0 && uVar11 == 0) {
          if (param_2 < uVar14) {
            iVar2 = (*pcVar8)(param_2,*(int *)puVar3[1] + (ushort)puVar9[9] + 0x1a,param_3);
            goto joined_r0x0c2d362e;
          }
          if (param_3 == 0) {
            return puVar9;
          }
        }
        else {
          piVar12 = (int *)*puVar3;
          uVar15 = piVar12[0x20] - 8;
          if (param_3 == 0) {
            return puVar9;
          }
          if (uVar15 == 0) {
            bVar1 = false;
            while (iVar2 = (*(code *)((undefined4 *)*piVar12)[2])
                                     (*(undefined4 *)*piVar12,puVar3,uVar6,uVar11,apiStack_2c),
                  iVar2 == 0) {
              iVar2 = *apiStack_2c[0];
              if (bVar1) {
                iVar4 = iVar2 + 8;
              }
              else {
                uVar6 = *(uint *)(iVar2 + 8);
                uVar11 = *(uint *)(iVar2 + 0xc);
                puVar9[0xb] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                              (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
                puVar9[10] = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                             (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18;
                iVar4 = iVar2 + 0x12;
                *(ushort *)(puVar9 + 0xc) =
                     (ushort)((*(ushort *)(iVar2 + 0x10) & 0xff) << 8) |
                     *(ushort *)(iVar2 + 0x10) >> 8;
              }
              if ((param_2 < uVar14) && (iVar2 = (*pcVar8)(param_2,iVar4,0), iVar2 != 0))
              goto LAB_0c2d364a;
              bVar1 = true;
              uVar10 = *(uint *)*apiStack_2c[0];
              uVar15 = ((uint *)*apiStack_2c[0])[1];
              uVar6 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                      uVar15 >> 0x18;
              (**(code **)(*piVar12 + 0x28))();
              uVar11 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8
                       | uVar10 >> 0x18;
              puVar3 = extraout_r1;
              if (uVar10 == 0 && uVar15 == 0) {
                return puVar9;
              }
            }
          }
          else {
            bVar1 = false;
            uVar10 = param_3;
            uStack_3c = param_2;
            while( true ) {
              ppiStack_38 = apiStack_2c;
              pcVar5 = (code *)((undefined4 *)*piVar12)[2];
              iVar2 = (*pcVar5)(*(undefined4 *)*piVar12,pcVar5,uVar6,uVar11,ppiStack_38);
              if (iVar2 != 0) goto LAB_0c2d351a;
              iVar2 = *apiStack_2c[0];
              if (bVar1) {
                iVar4 = iVar2 + 8;
              }
              else {
                uVar6 = *(uint *)(iVar2 + 8);
                uVar11 = *(uint *)(iVar2 + 0xc);
                puVar9[0xb] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                              (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
                puVar9[10] = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                             (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18;
                iVar4 = iVar2 + 0x12;
                *(ushort *)(puVar9 + 0xc) =
                     (ushort)((*(ushort *)(iVar2 + 0x10) & 0xff) << 8) |
                     *(ushort *)(iVar2 + 0x10) >> 8;
              }
              if (uVar10 <= uVar15) break;
              if ((uVar14 <= uStack_3c) || (iVar2 = (*pcVar8)(uStack_3c,iVar4,uVar15), iVar2 != 0))
              goto LAB_0c2d364a;
              uStack_3c = uStack_3c + uVar15;
              uVar10 = uVar10 - uVar15;
              uVar7 = *(uint *)*apiStack_2c[0];
              uVar13 = ((uint *)*apiStack_2c[0])[1];
              uVar11 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18;
              (**(code **)(*piVar12 + 0x28))();
              uVar6 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                      uVar13 >> 0x18;
              bVar1 = true;
              if (uVar7 == 0 && uVar13 == 0) {
                return puVar9;
              }
            }
            if ((uStack_3c < uVar14) && (iVar2 = (*pcVar8)(uStack_3c,iVar4,uVar10), iVar2 == 0)) {
              (**(code **)(*piVar12 + 0x28))(apiStack_2c[0]);
              return puVar9;
            }
LAB_0c2d364a:
            (**(code **)(*piVar12 + 0x28))(apiStack_2c[0]);
          }
        }
      }
      else {
        iVar2 = (*pcVar8)(param_2,puVar9[0xe],param_3);
joined_r0x0c2d362e:
        if (iVar2 == 0) {
          return puVar9;
        }
      }
    }
LAB_0c2d351a:
    puVar9 = (uint *)puVar9[0x14];
  } while( true );
}


