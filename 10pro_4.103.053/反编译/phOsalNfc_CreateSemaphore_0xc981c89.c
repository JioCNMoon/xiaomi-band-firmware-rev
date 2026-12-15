// phOsalNfc_CreateSemaphore @ 0xc981c89  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int phOsalNfc_CreateSemaphore(uint param_1,undefined4 param_2,int param_3,uint *param_4)

{
  char cVar1;
  byte bVar2;
  longlong lVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  float fVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  uint *unaff_r5;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  bool bVar20;
  float fVar21;
  longlong lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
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
    uVar5 = func_0x0ca3dfe4(_DAT_0c981fdc,0x922,0);
LAB_0c981cf8:
    piVar4 = _DAT_0c981fec;
    puVar12 = (uint *)(uVar5 + 0x58);
    do {
      bVar20 = false;
      if (*puVar12 == 0x7fffffff) {
        bVar20 = (bool)hasExclusiveAccess(puVar12);
        if (bVar20) {
          *puVar12 = *(uint *)(*piVar4 + 0x34);
        }
        uVar5 = (uint)!bVar20;
        bVar20 = uVar5 == 0;
      }
    } while (((!bVar20) && (uVar5 = func_0x0ca67ca8(puVar12), (int)uVar5 < 0)) &&
            ((uVar5 == 0xfffffffc || (uVar5 == 0xffffff83))));
    if ((*(char *)(param_1 + 0x24) == '\0') || (*(char *)(param_1 + 0x76) != '\0')) {
      ExclusiveAccess(puVar12);
      bVar20 = *puVar12 != (*puVar12 & 0x7fffffff);
      if (!bVar20) {
        *puVar12 = 0x7fffffff;
        uVar5 = 0;
      }
      if (bVar20 || uVar5 != 0) {
        func_0x0ca67ffc(puVar12);
      }
      iVar16 = -0xb;
    }
    else {
      uVar11 = *(uint *)(param_1 + 0x30);
      piVar9 = *(int **)(param_1 + 0x34);
      iVar19 = *(int *)(**(int **)(param_1 + 0x38) + 8);
      uVar13 = *(uint *)(iVar19 + 0x10) + uVar11;
      piVar14 = (int *)((int)piVar9 + (uint)CARRY4(*(uint *)(iVar19 + 0x10),uVar11));
      piVar10 = piVar9;
      uVar5 = uVar11;
      while ((piVar6 = piVar9, piVar9 == piVar10 && uVar11 == uVar5 &&
             (*(char *)(param_1 + 0x74) != '\0'))) {
        uStack_81 = 100;
        iVar16 = *(int *)(param_1 + 0x38);
        uStack_60 = *(uint *)(*(int *)(iVar16 + 4) + 8);
        uStack_5c = CONCAT22(0x40,*(undefined2 *)(*(int *)(iVar16 + 4) + 4));
        puStack_58 = &uStack_81;
        uStack_54 = 1;
        uStack_48 = *(undefined4 *)(*(int *)(iVar16 + 4) + 8);
        uStack_44 = *(undefined2 *)(*(int *)(iVar16 + 4) + 4);
        uStack_42 = 1;
        pbStack_40 = &bStack_80;
        iStack_3c = 2;
        iVar16 = func_0x0c9810f0(param_1,&uStack_60);
        if (iVar16 < 0) {
LAB_0c981ebc:
          piVar14 = (int *)func_0x0c983d6c(_DAT_0c981fe8,_DAT_0c981fe4,iVar16);
          goto LAB_0c981ec6;
        }
        uVar15 = (uint)*(byte *)(iVar19 + 0x1c);
        uVar5 = (uint)bStack_7f | (bStack_80 & 1) << 8;
        if (uVar15 <= uVar5) {
          piVar14 = *(int **)(param_1 + 0x38);
          uVar5 = uVar15 - 2 & 0xffff;
          iVar19 = *(int *)(*piVar14 + 8);
          if (uVar5 < 0xf) {
            uStack_81 = 0x66;
            iStack_3c = uVar15 << 1;
            uStack_60 = *(uint *)(piVar14[1] + 8);
            puStack_58 = &uStack_81;
            uStack_54 = 1;
            uStack_5c = CONCAT22(0x40,*(undefined2 *)(piVar14[1] + 4));
            uStack_48 = *(undefined4 *)(piVar14[1] + 8);
            pbStack_40 = &bStack_80;
            uStack_44 = *(undefined2 *)(piVar14[1] + 4);
            uStack_42 = 1;
            iVar16 = func_0x0c9810f0(param_1,&uStack_60);
            if (-1 < iVar16) {
              fVar21 = *(float *)(iVar19 + 0x18);
              lVar3 = 0;
              pbVar18 = &bStack_80;
              do {
                bVar2 = pbVar18[2] >> 4;
                switch(bVar2) {
                case 1:
                  uVar11 = 0x40000;
                  break;
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                  uVar11 = 1 << (0x12 - bVar2 & 0xff);
                  break;
                case 9:
                  uVar11 = 0x100;
                  break;
                case 10:
                  uVar11 = 0x40;
                  break;
                case 0xb:
                case 0xc:
                case 0xd:
                case 0xe:
                case 0xf:
                  uVar11 = 1 << (0xf - bVar2 & 0xff);
                  break;
                default:
                  uVar11 = 0x100000;
                }
                lVar22 = (ulonglong)(CONCAT11(pbVar18[2],pbVar18[3]) & 0xfff) * (ulonglong)uVar11;
                fVar7 = (float)func_0x0ca9dc2c((int)lVar22,(int)((ulonglong)lVar22 >> 0x20));
                lVar22 = func_0x0ca9de44(fVar7 * fVar21);
                pbVar18 = pbVar18 + 2;
                lVar3 = lVar22 + lVar3;
              } while (pbVar18 != abStack_7e + uVar5 * 2);
              iVar16 = uVar15 - 1;
              uVar23 = func_0x0ca9dd58((iVar16 >> 1) + (uint)lVar3,
                                       (int)((ulonglong)lVar3 >> 0x20) +
                                       (iVar16 >> 0x1f) + (uint)CARRY4(iVar16 >> 1,(uint)lVar3),
                                       iVar16,iVar16 >> 0x1f);
              uVar8 = (undefined4)uVar23;
              if ((int)((ulonglong)uVar23 >> 0x20) != 0) {
                uVar8 = 0xffffffff;
              }
              uVar8 = func_0x0ca9dc2c(uVar8,0);
              *(undefined1 *)(param_1 + 0x75) = 1;
              *(undefined4 *)(param_1 + 0x70) = uVar8;
              iVar16 = func_0x0c981a0c(param_1);
              if (iVar16 < 0) {
                iVar16 = func_0x0c983d6c(_DAT_0c9821cc,_DAT_0c9821d4);
              }
              else {
                *(undefined1 *)(param_1 + 0x7c) = 0;
              }
              fVar7 = *(float *)(param_1 + 0x70);
              fVar21 = *(float *)(param_1 + 0x68);
              if (*(float *)(param_1 + 0x68) <= 0.0) {
                fVar21 = fRam0c981ff4;
              }
              *(undefined1 *)(param_1 + 0x76) = 1;
              ExclusiveAccess(puVar12);
              bVar20 = *puVar12 != (*puVar12 & 0x7fffffff);
              if (!bVar20) {
                *puVar12 = 0x7fffffff;
                iVar16 = 0;
              }
              if (bVar20 || iVar16 != 0) {
                func_0x0ca67ffc(puVar12);
              }
              fVar7 = ((fVar7 * fVar21) / fRam0c981ff0) / fRam0c981ff4;
              if (fRam0c981ff8 < fVar7) {
                uVar23 = func_0x0ca9d35c(fVar7);
                uVar24 = func_0x0ca9d35c(fVar21);
                func_0x0c983d6c(_DAT_0c9821cc,_DAT_0c9821c8,(int)uVar23,
                                (int)((ulonglong)uVar23 >> 0x20),uVar24);
                fVar7 = _DAT_0c9821d0;
              }
              else if (fVar7 < 0.0) {
                fVar7 = 0.0;
              }
              unaff_r5[1] = (uint)fVar7;
              *unaff_r5 = 4;
              return 0;
            }
            goto LAB_0c981ebc;
          }
          iVar16 = -0x16;
          goto LAB_0c981ec6;
        }
        func_0x0ca61a5c(2,&uStack_60);
        iVar16 = uStack_5c +
                 ((((uStack_5c << 5 | uStack_60 >> 0x1b) - uStack_5c) -
                  (uint)(uStack_60 * 0x20 < uStack_60)) * 0x200 | uStack_60 * 0x1f >> 0x17) +
                 (uint)CARRY4(uStack_60 * 0x3e00,uStack_60);
        uVar15 = (int)((longlong)_DAT_0c981fe0 * (longlong)(int)puStack_58 >> 0x26) -
                 ((int)puStack_58 >> 0x1f);
        uVar17 = uStack_60 * 1000000 + uVar15;
        piVar10 = (int *)(uStack_5c +
                          (((iVar16 * 0x40 | uStack_60 * 0x3e01 >> 0x1a) - iVar16) -
                          (uint)(uStack_60 * 0xf8040 < uStack_60 * 0x3e01)) +
                          (uint)CARRY4(uStack_60 * 999999,uStack_60) +
                         ((int)uVar15 >> 0x1f) + (uint)CARRY4(uStack_60 * 1000000,uVar15));
        if (piVar14 < piVar10 || (uint)((int)piVar10 - (int)piVar14) < (uint)(uVar13 <= uVar17)) {
          iVar16 = -0x6e;
          goto LAB_0c981ec6;
        }
        uVar5 = *(int *)(iVar19 + 0x20) * (*(byte *)(iVar19 + 0x1c) - uVar5);
        if (uVar5 == 0) {
          uVar5 = 1;
        }
        if ((int)piVar14 - (int)piVar10 == (uint)(uVar13 < uVar17) &&
            (uint)(uVar5 <= uVar13 - uVar17) <=
            ((int)piVar14 - (int)piVar10) - (uint)(uVar13 < uVar17)) {
          uVar5 = uVar13 - uVar17;
        }
        ExclusiveAccess(puVar12);
        bVar20 = *puVar12 != (*puVar12 & 0x7fffffff);
        piVar10 = piVar14;
        if (!bVar20) {
          *puVar12 = 0x7fffffff;
          piVar10 = (int *)0x0;
        }
        if (bVar20 || piVar10 != (int *)0x0) {
          func_0x0ca67ffc(puVar12);
        }
        piVar6 = (int *)func_0x0ca545cc(uVar5);
        do {
          bVar20 = false;
          if (*puVar12 == 0x7fffffff) {
            bVar20 = (bool)hasExclusiveAccess(puVar12);
            if (bVar20) {
              *puVar12 = *(uint *)(*piVar4 + 0x34);
            }
            piVar6 = (int *)(uint)!bVar20;
            bVar20 = piVar6 == (int *)0x0;
          }
          if (bVar20) {
            cVar1 = *(char *)(param_1 + 0x24);
            goto joined_r0x0c981eb4;
          }
          piVar6 = (int *)func_0x0ca67ca8(puVar12);
        } while (((int)piVar6 < 0) &&
                ((piVar6 == (int *)0xfffffffc || (piVar6 == (int *)0xffffff83))));
        cVar1 = *(char *)(param_1 + 0x24);
joined_r0x0c981eb4:
        if (cVar1 == '\0') break;
        uVar5 = *(uint *)(param_1 + 0x30);
        piVar10 = *(int **)(param_1 + 0x34);
      }
      iVar16 = -0xb;
      piVar14 = piVar6;
LAB_0c981ec6:
      ExclusiveAccess(puVar12);
      bVar20 = *puVar12 == (*puVar12 & 0x7fffffff);
      if (bVar20) {
        *puVar12 = 0x7fffffff;
        piVar14 = (int *)0x0;
      }
      if (!bVar20 || piVar14 != (int *)0x0) {
        func_0x0ca67ffc(puVar12);
      }
    }
  }
  else {
    if (param_3 == 0xa5f) {
      if ((param_4 != (uint *)0x0) && (uVar5 = param_1, unaff_r5 = param_4, 3 < *param_4))
      goto LAB_0c981cf8;
    }
    else {
      if (param_3 != 0xac1) {
        return -0x19;
      }
      puVar12 = *(uint **)(**(int **)(param_1 + 0x38) + 0xc);
      if (puVar12 != (uint *)0x0) {
        param_4[1] = *puVar12;
        return 0;
      }
      func_0x0c983d6c(_DAT_0c9821cc,_DAT_0c9821d8);
    }
    iVar16 = -0x16;
  }
  return iVar16;
}


