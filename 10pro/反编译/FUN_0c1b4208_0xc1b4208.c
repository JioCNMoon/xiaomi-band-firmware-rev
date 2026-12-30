// FUN_0c1b4208 @ 0xc1b4208  (thumb)

uint FUN_0c1b4208(int param_1,uint *param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *extraout_r1;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint in_r12;
  bool bVar9;
  
  if ((int)param_3 < 0) {
    *param_2 = param_3 & 0x7fffffff;
    return 1;
  }
  if (param_3 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
    iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_3 * 4);
    if (((*(byte *)(iVar4 + 0xb) & 0xc0) == 0x40) &&
       (in_r12 = *(uint *)(iVar4 + 4) & 0x7fffffff, (in_r12 + 0x7fffffff & 0x7fffffff) < 10)) {
      if (*(char *)(iVar4 + 7) < '\0') {
        uVar7 = (uint)*(ushort *)(iVar4 + 0x10);
      }
      else {
        uVar7 = (uint)*(byte *)(iVar4 + 0x10);
      }
      uVar5 = uVar7 - 0x30;
      if (uVar5 < 10) {
        if (uVar7 == 0x30) goto LAB_0c1b440c;
        if (in_r12 == 1) goto LAB_0c1b43f2;
        if (*(char *)(iVar4 + 7) < '\0') {
          uVar7 = *(ushort *)(iVar4 + 0x12) - 0x30;
          if (uVar7 < 10) {
            lVar1 = (ulonglong)uVar5 * 10 + (longlong)(int)uVar7;
            uVar5 = (uint)lVar1;
            if (in_r12 != 2) {
              uVar7 = *(ushort *)(iVar4 + 0x14) - 0x30;
              if (9 < uVar7) goto LAB_0c1b422e;
              lVar1 = lVar1 * 5;
              uVar6 = (uint)lVar1;
              uVar5 = uVar7 + uVar6 * 2;
              iVar8 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar6,uVar6) +
                      ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar6 * 2);
              if (in_r12 != 3) {
                uVar7 = *(ushort *)(iVar4 + 0x16) - 0x30;
                if (9 < uVar7) goto LAB_0c1b422e;
                uVar6 = uVar5 >> 0x1e;
                bVar9 = CARRY4(uVar5 * 4,uVar5);
                uVar3 = uVar5 * 5;
                uVar2 = uVar5 * 10;
                uVar5 = uVar7 + uVar2;
                iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 + (uint)CARRY4(uVar3,uVar3)
                        + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar2);
                if (in_r12 != 4) {
                  uVar7 = *(ushort *)(iVar4 + 0x18) - 0x30;
                  if (9 < uVar7) goto LAB_0c1b422e;
                  uVar6 = uVar5 >> 0x1e;
                  bVar9 = CARRY4(uVar5 * 4,uVar5);
                  uVar3 = uVar5 * 5;
                  uVar2 = uVar5 * 10;
                  uVar5 = uVar7 + uVar2;
                  iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                          (uint)CARRY4(uVar3,uVar3) +
                          ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar2);
                  if (in_r12 != 5) {
                    uVar7 = *(ushort *)(iVar4 + 0x1a) - 0x30;
                    if (9 < uVar7) goto LAB_0c1b422e;
                    uVar6 = uVar5 >> 0x1e;
                    bVar9 = CARRY4(uVar5 * 4,uVar5);
                    uVar3 = uVar5 * 5;
                    uVar2 = uVar5 * 10;
                    uVar5 = uVar7 + uVar2;
                    iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                            (uint)CARRY4(uVar3,uVar3) +
                            ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar2);
                    if (in_r12 != 6) {
                      uVar7 = *(ushort *)(iVar4 + 0x1c) - 0x30;
                      if (9 < uVar7) goto LAB_0c1b422e;
                      uVar6 = uVar5 >> 0x1e;
                      bVar9 = CARRY4(uVar5 * 4,uVar5);
                      uVar2 = uVar5 * 5;
                      uVar3 = uVar5 * 10;
                      uVar5 = uVar7 + uVar3;
                      iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                              (uint)CARRY4(uVar2,uVar2) +
                              ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                      if (in_r12 != 7) {
                        uVar7 = *(ushort *)(iVar4 + 0x1e) - 0x30;
                        if (9 < uVar7) goto LAB_0c1b422e;
                        uVar6 = uVar5 >> 0x1e;
                        bVar9 = CARRY4(uVar5 * 4,uVar5);
                        uVar2 = uVar5 * 5;
                        uVar3 = uVar5 * 10;
                        uVar5 = uVar7 + uVar3;
                        iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                                (uint)CARRY4(uVar2,uVar2) +
                                ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                        if (in_r12 != 8) {
                          uVar7 = *(ushort *)(iVar4 + 0x20) - 0x30;
                          if (9 < uVar7) goto LAB_0c1b422e;
                          uVar6 = uVar5 >> 0x1e;
                          bVar9 = CARRY4(uVar5 * 4,uVar5);
                          uVar2 = uVar5 * 5;
                          uVar3 = uVar5 * 10;
                          uVar5 = uVar7 + uVar3;
                          iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                                  (uint)CARRY4(uVar2,uVar2) +
                                  ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                          if (in_r12 == 10) {
                            uVar7 = (uint)*(ushort *)(iVar4 + 0x22);
                            goto joined_r0x0c1b4576;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_0c1b43f2;
          }
        }
        else {
          uVar7 = *(byte *)(iVar4 + 0x11) - 0x30;
          if (uVar7 < 10) {
            lVar1 = (ulonglong)uVar5 * 10 + (longlong)(int)uVar7;
            uVar5 = (uint)lVar1;
            if (in_r12 != 2) {
              uVar7 = *(byte *)(iVar4 + 0x12) - 0x30;
              if (9 < uVar7) goto LAB_0c1b422e;
              lVar1 = lVar1 * 5;
              uVar6 = (uint)lVar1;
              uVar5 = uVar7 + uVar6 * 2;
              iVar8 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar6,uVar6) +
                      ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar6 * 2);
              if (in_r12 != 3) {
                uVar7 = *(byte *)(iVar4 + 0x13) - 0x30;
                if (9 < uVar7) goto LAB_0c1b422e;
                uVar6 = uVar5 >> 0x1e;
                bVar9 = CARRY4(uVar5 * 4,uVar5);
                uVar3 = uVar5 * 5;
                uVar2 = uVar5 * 10;
                uVar5 = uVar7 + uVar2;
                iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 + (uint)CARRY4(uVar3,uVar3)
                        + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar2);
                if (in_r12 != 4) {
                  uVar7 = *(byte *)(iVar4 + 0x14) - 0x30;
                  if (9 < uVar7) goto LAB_0c1b422e;
                  uVar6 = uVar5 >> 0x1e;
                  bVar9 = CARRY4(uVar5 * 4,uVar5);
                  uVar3 = uVar5 * 5;
                  uVar2 = uVar5 * 10;
                  uVar5 = uVar7 + uVar2;
                  iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                          (uint)CARRY4(uVar3,uVar3) +
                          ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar2);
                  if (in_r12 != 5) {
                    uVar7 = *(byte *)(iVar4 + 0x15) - 0x30;
                    if (9 < uVar7) goto LAB_0c1b422e;
                    uVar6 = uVar5 >> 0x1e;
                    bVar9 = CARRY4(uVar5 * 4,uVar5);
                    uVar3 = uVar5 * 5;
                    uVar2 = uVar5 * 10;
                    uVar5 = uVar7 + uVar2;
                    iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                            (uint)CARRY4(uVar3,uVar3) +
                            ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar2);
                    if (in_r12 != 6) {
                      uVar7 = *(byte *)(iVar4 + 0x16) - 0x30;
                      if (9 < uVar7) goto LAB_0c1b422e;
                      uVar6 = uVar5 >> 0x1e;
                      bVar9 = CARRY4(uVar5 * 4,uVar5);
                      uVar3 = uVar5 * 5;
                      uVar2 = uVar5 * 10;
                      uVar5 = uVar7 + uVar2;
                      iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                              (uint)CARRY4(uVar3,uVar3) +
                              ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar2);
                      if (in_r12 != 7) {
                        uVar7 = *(byte *)(iVar4 + 0x17) - 0x30;
                        if (9 < uVar7) goto LAB_0c1b422e;
                        uVar6 = uVar5 >> 0x1e;
                        bVar9 = CARRY4(uVar5 * 4,uVar5);
                        uVar3 = uVar5 * 5;
                        uVar2 = uVar5 * 10;
                        uVar5 = uVar7 + uVar2;
                        iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                                (uint)CARRY4(uVar3,uVar3) +
                                ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar2);
                        if (in_r12 != 8) {
                          uVar7 = *(byte *)(iVar4 + 0x18) - 0x30;
                          if (9 < uVar7) goto LAB_0c1b422e;
                          uVar6 = uVar5 >> 0x1e;
                          bVar9 = CARRY4(uVar5 * 4,uVar5);
                          uVar3 = uVar5 * 5;
                          uVar2 = uVar5 * 10;
                          uVar5 = uVar7 + uVar2;
                          iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                                  (uint)CARRY4(uVar3,uVar3) +
                                  ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar2);
                          if (in_r12 == 10) {
                            uVar7 = (uint)*(byte *)(iVar4 + 0x19);
joined_r0x0c1b4576:
                            uVar7 = uVar7 - 0x30;
                            if (((9 < uVar7) ||
                                (bVar9 = CARRY4(uVar5 * 4,uVar5), uVar2 = uVar5 * 5,
                                uVar6 = uVar5 >> 0x1e, uVar3 = uVar5 * 10, uVar5 = uVar7 + uVar3,
                                (iVar8 + (iVar8 << 2 | uVar6) + (uint)bVar9) * 2 +
                                (uint)CARRY4(uVar2,uVar2) +
                                ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3) != 0)) ||
                               (uVar5 == 0xffffffff)) goto LAB_0c1b422e;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_0c1b43f2:
            uVar7 = 1;
            goto LAB_0c1b4230;
          }
        }
      }
    }
  }
  else {
    FUN_0c124180(0x2cb3a3ec,0xccd,0);
    param_2 = extraout_r1;
LAB_0c1b440c:
    uVar5 = 0;
    if (in_r12 == 1) goto LAB_0c1b43f2;
  }
LAB_0c1b422e:
  uVar7 = 0;
  uVar5 = uVar7;
LAB_0c1b4230:
  *param_2 = uVar5;
  return uVar7;
}


