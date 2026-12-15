// FUN_0c210938 @ 0xc210938  (thumb)

uint FUN_0c210938(void)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint *extraout_r1;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int unaff_r6;
  uint in_r12;
  bool bVar10;
  undefined8 uVar11;
  
  uVar5 = 0;
  uVar11 = FUN_0ca3dfe4(0x2cbe1774,0xae1);
  puVar4 = (uint *)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar5 < 0) {
    *puVar4 = uVar5 & 0x7fffffff;
    return 1;
  }
  iVar8 = *(int *)((int)uVar11 + 0x10);
  if (uVar5 < *(uint *)(iVar8 + 0x2c)) {
    iVar8 = *(int *)(*(int *)(iVar8 + 0x38) + uVar5 * 4);
    if (((*(byte *)(iVar8 + 0xb) & 0xc0) == 0x40) &&
       (in_r12 = *(uint *)(iVar8 + 4) & 0x7fffffff, (in_r12 + 0x7fffffff & 0x7fffffff) < 10)) {
      if (*(char *)(iVar8 + 7) < '\0') {
        uVar5 = (uint)*(ushort *)(iVar8 + 0x10);
      }
      else {
        uVar5 = (uint)*(byte *)(iVar8 + 0x10);
      }
      uVar6 = uVar5 - 0x30;
      if (uVar6 < 10) {
        if (uVar5 == 0x30) goto LAB_0c210b50;
        if (in_r12 == 1) goto LAB_0c210b36;
        if (*(char *)(iVar8 + 7) < '\0') {
          uVar5 = *(ushort *)(iVar8 + 0x12) - 0x30;
          if (uVar5 < 10) {
            lVar1 = (ulonglong)uVar6 * 10 + (longlong)(int)uVar5;
            uVar6 = (uint)lVar1;
            if (in_r12 != 2) {
              uVar5 = *(ushort *)(iVar8 + 0x14) - 0x30;
              if (9 < uVar5) goto LAB_0c210972;
              lVar1 = lVar1 * 5;
              uVar7 = (uint)lVar1;
              uVar6 = uVar5 + uVar7 * 2;
              iVar9 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar7,uVar7) +
                      ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar7 * 2);
              if (in_r12 != 3) {
                uVar5 = *(ushort *)(iVar8 + 0x16) - 0x30;
                if (9 < uVar5) goto LAB_0c210972;
                uVar7 = uVar6 >> 0x1e;
                bVar10 = CARRY4(uVar6 * 4,uVar6);
                uVar3 = uVar6 * 5;
                uVar2 = uVar6 * 10;
                uVar6 = uVar5 + uVar2;
                iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 + (uint)CARRY4(uVar3,uVar3)
                        + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
                if (in_r12 != 4) {
                  uVar5 = *(ushort *)(iVar8 + 0x18) - 0x30;
                  if (9 < uVar5) goto LAB_0c210972;
                  uVar7 = uVar6 >> 0x1e;
                  bVar10 = CARRY4(uVar6 * 4,uVar6);
                  uVar3 = uVar6 * 5;
                  uVar2 = uVar6 * 10;
                  uVar6 = uVar5 + uVar2;
                  iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                          (uint)CARRY4(uVar3,uVar3) +
                          ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
                  if (in_r12 != 5) {
                    uVar5 = *(ushort *)(iVar8 + 0x1a) - 0x30;
                    if (9 < uVar5) goto LAB_0c210972;
                    uVar7 = uVar6 >> 0x1e;
                    bVar10 = CARRY4(uVar6 * 4,uVar6);
                    uVar3 = uVar6 * 5;
                    uVar2 = uVar6 * 10;
                    uVar6 = uVar5 + uVar2;
                    iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                            (uint)CARRY4(uVar3,uVar3) +
                            ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
                    if (in_r12 != 6) {
                      uVar5 = *(ushort *)(iVar8 + 0x1c) - 0x30;
                      if (9 < uVar5) goto LAB_0c210972;
                      uVar7 = uVar6 >> 0x1e;
                      bVar10 = CARRY4(uVar6 * 4,uVar6);
                      uVar2 = uVar6 * 5;
                      uVar3 = uVar6 * 10;
                      uVar6 = uVar5 + uVar3;
                      iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                              (uint)CARRY4(uVar2,uVar2) +
                              ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
                      if (in_r12 != 7) {
                        uVar5 = *(ushort *)(iVar8 + 0x1e) - 0x30;
                        if (9 < uVar5) goto LAB_0c210972;
                        uVar7 = uVar6 >> 0x1e;
                        bVar10 = CARRY4(uVar6 * 4,uVar6);
                        uVar2 = uVar6 * 5;
                        uVar3 = uVar6 * 10;
                        uVar6 = uVar5 + uVar3;
                        iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                                (uint)CARRY4(uVar2,uVar2) +
                                ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
                        if (in_r12 != 8) {
                          uVar5 = *(ushort *)(iVar8 + 0x20) - 0x30;
                          if (9 < uVar5) goto LAB_0c210972;
                          uVar7 = uVar6 >> 0x1e;
                          bVar10 = CARRY4(uVar6 * 4,uVar6);
                          uVar2 = uVar6 * 5;
                          uVar3 = uVar6 * 10;
                          uVar6 = uVar5 + uVar3;
                          iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                                  (uint)CARRY4(uVar2,uVar2) +
                                  ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
                          if (in_r12 == 10) {
                            uVar5 = (uint)*(ushort *)(iVar8 + 0x22);
                            goto joined_r0x0c210cba;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_0c210b36;
          }
        }
        else {
          uVar5 = *(byte *)(iVar8 + 0x11) - 0x30;
          if (uVar5 < 10) {
            lVar1 = (ulonglong)uVar6 * 10 + (longlong)(int)uVar5;
            uVar6 = (uint)lVar1;
            if (in_r12 != 2) {
              uVar5 = *(byte *)(iVar8 + 0x12) - 0x30;
              if (9 < uVar5) goto LAB_0c210972;
              lVar1 = lVar1 * 5;
              uVar7 = (uint)lVar1;
              uVar6 = uVar5 + uVar7 * 2;
              iVar9 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar7,uVar7) +
                      ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar7 * 2);
              if (in_r12 != 3) {
                uVar5 = *(byte *)(iVar8 + 0x13) - 0x30;
                if (9 < uVar5) goto LAB_0c210972;
                uVar7 = uVar6 >> 0x1e;
                bVar10 = CARRY4(uVar6 * 4,uVar6);
                uVar3 = uVar6 * 5;
                uVar2 = uVar6 * 10;
                uVar6 = uVar5 + uVar2;
                iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 + (uint)CARRY4(uVar3,uVar3)
                        + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
                if (in_r12 != 4) {
                  uVar5 = *(byte *)(iVar8 + 0x14) - 0x30;
                  if (9 < uVar5) goto LAB_0c210972;
                  uVar7 = uVar6 >> 0x1e;
                  bVar10 = CARRY4(uVar6 * 4,uVar6);
                  uVar3 = uVar6 * 5;
                  uVar2 = uVar6 * 10;
                  uVar6 = uVar5 + uVar2;
                  iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                          (uint)CARRY4(uVar3,uVar3) +
                          ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
                  if (in_r12 != 5) {
                    uVar5 = *(byte *)(iVar8 + 0x15) - 0x30;
                    if (9 < uVar5) goto LAB_0c210972;
                    uVar7 = uVar6 >> 0x1e;
                    bVar10 = CARRY4(uVar6 * 4,uVar6);
                    uVar3 = uVar6 * 5;
                    uVar2 = uVar6 * 10;
                    uVar6 = uVar5 + uVar2;
                    iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                            (uint)CARRY4(uVar3,uVar3) +
                            ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
                    if (in_r12 != 6) {
                      uVar5 = *(byte *)(iVar8 + 0x16) - 0x30;
                      if (9 < uVar5) goto LAB_0c210972;
                      uVar7 = uVar6 >> 0x1e;
                      bVar10 = CARRY4(uVar6 * 4,uVar6);
                      uVar3 = uVar6 * 5;
                      uVar2 = uVar6 * 10;
                      uVar6 = uVar5 + uVar2;
                      iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                              (uint)CARRY4(uVar3,uVar3) +
                              ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
                      if (in_r12 != 7) {
                        uVar5 = *(byte *)(iVar8 + 0x17) - 0x30;
                        if (9 < uVar5) goto LAB_0c210972;
                        uVar7 = uVar6 >> 0x1e;
                        bVar10 = CARRY4(uVar6 * 4,uVar6);
                        uVar3 = uVar6 * 5;
                        uVar2 = uVar6 * 10;
                        uVar6 = uVar5 + uVar2;
                        iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                                (uint)CARRY4(uVar3,uVar3) +
                                ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
                        if (in_r12 != 8) {
                          uVar5 = *(byte *)(iVar8 + 0x18) - 0x30;
                          if (9 < uVar5) goto LAB_0c210972;
                          uVar7 = uVar6 >> 0x1e;
                          bVar10 = CARRY4(uVar6 * 4,uVar6);
                          uVar3 = uVar6 * 5;
                          uVar2 = uVar6 * 10;
                          uVar6 = uVar5 + uVar2;
                          iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                                  (uint)CARRY4(uVar3,uVar3) +
                                  ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
                          if (in_r12 == 10) {
                            uVar5 = (uint)*(byte *)(iVar8 + 0x19);
joined_r0x0c210cba:
                            uVar5 = uVar5 - 0x30;
                            if (((9 < uVar5) ||
                                (bVar10 = CARRY4(uVar6 * 4,uVar6), uVar2 = uVar6 * 5,
                                uVar7 = uVar6 >> 0x1e, uVar3 = uVar6 * 10, uVar6 = uVar5 + uVar3,
                                (iVar9 + (iVar9 << 2 | uVar7) + (uint)bVar10) * 2 +
                                (uint)CARRY4(uVar2,uVar2) +
                                ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar3) != 0)) ||
                               (uVar6 == 0xffffffff)) goto LAB_0c210972;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_0c210b36:
            uVar5 = 1;
            goto LAB_0c210974;
          }
        }
      }
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe1774,0xca8,0,iVar8,unaff_r6 >> 0x1d);
    puVar4 = extraout_r1;
LAB_0c210b50:
    uVar6 = 0;
    if (in_r12 == 1) goto LAB_0c210b36;
  }
LAB_0c210972:
  uVar5 = 0;
  uVar6 = uVar5;
LAB_0c210974:
  *puVar4 = uVar6;
  return uVar5;
}


