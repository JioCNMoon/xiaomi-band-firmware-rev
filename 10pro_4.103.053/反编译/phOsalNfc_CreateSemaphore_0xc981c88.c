// phOsalNfc_CreateSemaphore @ 0xc981c88  (thumb)

int phOsalNfc_CreateSemaphore(uint param_1,undefined4 param_2,int param_3,uint *param_4)

{
  char cVar1;
  byte bVar2;
  longlong lVar3;
  uint uVar4;
  int *piVar5;
  float fVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint *unaff_r5;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  bool bVar19;
  float fVar20;
  longlong lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 uStack_81;
  byte bStack_80;
  byte bStack_7f;
  byte abStack_7e [30];
  uint uStack_60;
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined2 uStack_42;
  byte *pbStack_40;
  int iStack_3c;
  
  if (param_1 == 0) {
    uVar4 = FUN_0ca3dfe4(0x2ccef620,0x922,0);
LAB_0c981cf8:
    puVar11 = (uint *)(uVar4 + 0x58);
    do {
      bVar19 = *puVar11 == 0x7fffffff;
      if (bVar19) {
        bVar19 = (bool)hasExclusiveAccess(puVar11);
        if (bVar19) {
          *puVar11 = *(uint *)(iRam200b8060 + 0x34);
        }
        uVar4 = (uint)!bVar19;
        bVar19 = uVar4 == 0;
      }
    } while (((!bVar19) && (uVar4 = FUN_0ca67ca8(puVar11), (int)uVar4 < 0)) &&
            ((uVar4 == 0xfffffffc || (uVar4 == 0xffffff83))));
    if ((*(char *)(param_1 + 0x24) == '\0') || (*(char *)(param_1 + 0x76) != '\0')) {
      ExclusiveAccess(puVar11);
      bVar19 = *puVar11 != (*puVar11 & 0x7fffffff);
      if (!bVar19) {
        *puVar11 = 0x7fffffff;
        uVar4 = 0;
      }
      if (bVar19 || uVar4 != 0) {
        FUN_0ca67ffc(puVar11);
      }
      iVar15 = -0xb;
    }
    else {
      uVar10 = *(uint *)(param_1 + 0x30);
      piVar8 = *(int **)(param_1 + 0x34);
      iVar18 = *(int *)(**(int **)(param_1 + 0x38) + 8);
      uVar12 = *(uint *)(iVar18 + 0x10) + uVar10;
      piVar13 = (int *)((int)piVar8 + (uint)CARRY4(*(uint *)(iVar18 + 0x10),uVar10));
      piVar9 = piVar8;
      uVar4 = uVar10;
      while ((piVar5 = piVar8, piVar8 == piVar9 && uVar10 == uVar4 &&
             (*(char *)(param_1 + 0x74) != '\0'))) {
        uStack_81 = 100;
        iVar15 = *(int *)(param_1 + 0x38);
        uStack_60 = *(uint *)(*(int *)(iVar15 + 4) + 8);
        uStack_5c = CONCAT22(0x40,*(undefined2 *)(*(int *)(iVar15 + 4) + 4));
        puStack_58 = &uStack_81;
        uStack_54 = 1;
        uStack_48 = *(undefined4 *)(*(int *)(iVar15 + 4) + 8);
        uStack_44 = *(undefined2 *)(*(int *)(iVar15 + 4) + 4);
        uStack_42 = 1;
        pbStack_40 = &bStack_80;
        iStack_3c = 2;
        iVar15 = FUN_0c9810f0(param_1,&uStack_60);
        if (iVar15 < 0) {
LAB_0c981ebc:
          piVar13 = (int *)FUN_0c983d6c(0x2ce0f48c,0x2cceed98,iVar15);
          goto LAB_0c981ec6;
        }
        uVar14 = (uint)*(byte *)(iVar18 + 0x1c);
        uVar4 = (uint)bStack_7f | (bStack_80 & 1) << 8;
        if (uVar14 <= uVar4) {
          piVar13 = *(int **)(param_1 + 0x38);
          uVar4 = uVar14 - 2 & 0xffff;
          iVar18 = *(int *)(*piVar13 + 8);
          if (uVar4 < 0xf) {
            uStack_81 = 0x66;
            iStack_3c = uVar14 << 1;
            uStack_60 = *(uint *)(piVar13[1] + 8);
            puStack_58 = &uStack_81;
            uStack_54 = 1;
            uStack_5c = CONCAT22(0x40,*(undefined2 *)(piVar13[1] + 4));
            uStack_48 = *(undefined4 *)(piVar13[1] + 8);
            pbStack_40 = &bStack_80;
            uStack_44 = *(undefined2 *)(piVar13[1] + 4);
            uStack_42 = 1;
            iVar15 = FUN_0c9810f0(param_1,&uStack_60);
            if (-1 < iVar15) {
              fVar20 = *(float *)(iVar18 + 0x18);
              lVar3 = 0;
              pbVar17 = &bStack_80;
              do {
                bVar2 = pbVar17[2] >> 4;
                switch(bVar2) {
                case 1:
                  uVar10 = 0x40000;
                  break;
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                  uVar10 = 1 << (uint)(byte)(0x12 - bVar2);
                  break;
                case 9:
                  uVar10 = 0x100;
                  break;
                case 10:
                  uVar10 = 0x40;
                  break;
                case 0xb:
                case 0xc:
                case 0xd:
                case 0xe:
                case 0xf:
                  uVar10 = 1 << (uint)(byte)(0xf - bVar2);
                  break;
                default:
                  uVar10 = 0x100000;
                }
                lVar21 = (ulonglong)(CONCAT11(pbVar17[2],pbVar17[3]) & 0xfff) * (ulonglong)uVar10;
                fVar6 = (float)FUN_0ca9dc2c((int)lVar21,(int)((ulonglong)lVar21 >> 0x20));
                lVar21 = FUN_0ca9de44(fVar6 * fVar20);
                pbVar17 = pbVar17 + 2;
                lVar3 = lVar21 + lVar3;
              } while (pbVar17 != abStack_7e + uVar4 * 2);
              iVar15 = uVar14 - 1;
              uVar22 = FUN_0ca9dd58((iVar15 >> 1) + (uint)lVar3,
                                    (int)((ulonglong)lVar3 >> 0x20) +
                                    (iVar15 >> 0x1f) + (uint)CARRY4(iVar15 >> 1,(uint)lVar3),iVar15,
                                    iVar15 >> 0x1f);
              if ((int)((ulonglong)uVar22 >> 0x20) != 0) {
                uVar22 = 0xffffffff;
              }
              uVar7 = FUN_0ca9dc2c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
              *(undefined1 *)(param_1 + 0x75) = 1;
              *(undefined4 *)(param_1 + 0x70) = uVar7;
              iVar15 = FUN_0c981a0c(param_1);
              if (iVar15 < 0) {
                iVar15 = FUN_0c983d6c(0x2ce0f48c,0x2ccef76c);
              }
              else {
                *(undefined1 *)(param_1 + 0x7c) = 0;
              }
              fVar6 = *(float *)(param_1 + 0x68);
              fVar20 = *(float *)(param_1 + 0x70);
              if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
                fVar6 = 1000.0;
              }
              *(undefined1 *)(param_1 + 0x76) = 1;
              ExclusiveAccess(puVar11);
              bVar19 = *puVar11 != (*puVar11 & 0x7fffffff);
              if (!bVar19) {
                *puVar11 = 0x7fffffff;
                iVar15 = 0;
              }
              if (bVar19 || iVar15 != 0) {
                FUN_0ca67ffc(puVar11);
              }
              fVar20 = ((fVar20 * fVar6) / 1200.0) / 1000.0;
              if (fVar20 == 80000.0 || fVar20 < 80000.0 != NAN(fVar20)) {
                if ((int)((uint)(fVar20 < 0.0) << 0x1f) < 0) {
                  fVar20 = 0.0;
                }
              }
              else {
                uVar22 = FUN_0ca9d35c(fVar20);
                uVar23 = FUN_0ca9d35c(fVar6);
                FUN_0c983d6c(0x2ce0f48c,0x2ccef798,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20),
                             uVar23);
                fVar20 = 80000.0;
              }
              unaff_r5[1] = (uint)fVar20;
              *unaff_r5 = 4;
              return 0;
            }
            goto LAB_0c981ebc;
          }
          iVar15 = -0x16;
          goto LAB_0c981ec6;
        }
        FUN_0ca61a5c(2,&uStack_60);
        iVar15 = uStack_5c +
                 ((((uStack_5c << 5 | uStack_60 >> 0x1b) - uStack_5c) -
                  (uint)(uStack_60 * 0x20 < uStack_60)) * 0x200 | uStack_60 * 0x1f >> 0x17) +
                 (uint)CARRY4(uStack_60 * 0x3e00,uStack_60);
        uVar14 = (int)puStack_58 / 1000;
        uVar16 = uStack_60 * 1000000 + uVar14;
        piVar9 = (int *)(uStack_5c +
                         (((iVar15 * 0x40 | uStack_60 * 0x3e01 >> 0x1a) - iVar15) -
                         (uint)(uStack_60 * 0xf8040 < uStack_60 * 0x3e01)) +
                         (uint)CARRY4(uStack_60 * 999999,uStack_60) +
                        ((int)uVar14 >> 0x1f) + (uint)CARRY4(uStack_60 * 1000000,uVar14));
        if (piVar13 < piVar9 || (uint)((int)piVar9 - (int)piVar13) < (uint)(uVar12 <= uVar16)) {
          iVar15 = -0x6e;
          goto LAB_0c981ec6;
        }
        uVar4 = *(int *)(iVar18 + 0x20) * (*(byte *)(iVar18 + 0x1c) - uVar4);
        if (uVar4 == 0) {
          uVar4 = 1;
        }
        if ((int)piVar13 - (int)piVar9 == (uint)(uVar12 < uVar16) &&
            (uint)(uVar4 <= uVar12 - uVar16) <=
            ((int)piVar13 - (int)piVar9) - (uint)(uVar12 < uVar16)) {
          uVar4 = uVar12 - uVar16;
        }
        ExclusiveAccess(puVar11);
        bVar19 = *puVar11 != (*puVar11 & 0x7fffffff);
        piVar9 = piVar13;
        if (!bVar19) {
          *puVar11 = 0x7fffffff;
          piVar9 = (int *)0x0;
        }
        if (bVar19 || piVar9 != (int *)0x0) {
          FUN_0ca67ffc(puVar11);
        }
        piVar5 = (int *)FUN_0ca545cc(uVar4);
        do {
          bVar19 = *puVar11 == 0x7fffffff;
          if (bVar19) {
            bVar19 = (bool)hasExclusiveAccess(puVar11);
            if (bVar19) {
              *puVar11 = *(uint *)(iRam200b8060 + 0x34);
            }
            piVar5 = (int *)(uint)!bVar19;
            bVar19 = piVar5 == (int *)0x0;
          }
          if (bVar19) {
            cVar1 = *(char *)(param_1 + 0x24);
            goto joined_r0x0c981eb4;
          }
          piVar5 = (int *)FUN_0ca67ca8(puVar11);
        } while (((int)piVar5 < 0) &&
                ((piVar5 == (int *)0xfffffffc || (piVar5 == (int *)0xffffff83))));
        cVar1 = *(char *)(param_1 + 0x24);
joined_r0x0c981eb4:
        if (cVar1 == '\0') break;
        uVar4 = *(uint *)(param_1 + 0x30);
        piVar9 = *(int **)(param_1 + 0x34);
      }
      iVar15 = -0xb;
      piVar13 = piVar5;
LAB_0c981ec6:
      ExclusiveAccess(puVar11);
      bVar19 = *puVar11 == (*puVar11 & 0x7fffffff);
      if (bVar19) {
        *puVar11 = 0x7fffffff;
        piVar13 = (int *)0x0;
      }
      if (!bVar19 || piVar13 != (int *)0x0) {
        FUN_0ca67ffc(puVar11);
      }
    }
  }
  else {
    if (param_3 == 0xa5f) {
      if ((param_4 != (uint *)0x0) && (uVar4 = param_1, unaff_r5 = param_4, 3 < *param_4))
      goto LAB_0c981cf8;
    }
    else {
      if (param_3 != 0xac1) {
        return -0x19;
      }
      puVar11 = *(uint **)(**(int **)(param_1 + 0x38) + 0xc);
      if (puVar11 != (uint *)0x0) {
        param_4[1] = *puVar11;
        return 0;
      }
      FUN_0c983d6c(0x2ce0f48c,0x2ccef7c4);
    }
    iVar15 = -0x16;
  }
  return iVar15;
}


