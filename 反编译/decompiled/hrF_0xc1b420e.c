/* hrF @ 0xc1b420e */

uint hrF(int param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *extraout_r1;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint in_r12;
  bool bVar10;
  undefined8 uVar11;
  
  uVar4 = *(uint *)(param_2 + 0xc);
  if ((*(byte *)(param_2 + 0xb) & 0xc0) != 0xc0) {
    uVar4 = *(uint *)(*(int *)(param_1 + 0x34) +
                     (*(int *)(param_1 + 0x24) - 1U & *(uint *)(param_2 + 8) & 0x3fffffff) * 4);
    iVar8 = *(int *)(*(int *)(param_1 + 0x38) + uVar4 * 4);
    while (param_2 != iVar8) {
      if (uVar4 == 0) {
        uVar4 = 0;
        uVar11 = func_0x0c1241d4(uRam0c1b4258,0xb02);
        puVar5 = (uint *)((ulonglong)uVar11 >> 0x20);
        if ((int)uVar4 < 0) {
          *puVar5 = uVar4 & 0x7fffffff;
          return 1;
        }
        iVar8 = *(int *)((int)uVar11 + 0x10);
        if (uVar4 < *(uint *)(iVar8 + 0x2c)) {
          iVar8 = *(int *)(*(int *)(iVar8 + 0x38) + uVar4 * 4);
          if (((*(byte *)(iVar8 + 0xb) & 0xc0) == 0x40) &&
             (in_r12 = *(uint *)(iVar8 + 4) & 0x7fffffff, (in_r12 + 0x7fffffff & 0x7fffffff) < 10))
          {
            if (*(char *)(iVar8 + 7) < '\0') {
              uVar4 = (uint)*(ushort *)(iVar8 + 0x10);
            }
            else {
              uVar4 = (uint)*(byte *)(iVar8 + 0x10);
            }
            uVar6 = uVar4 - 0x30;
            if (uVar6 < 10) {
              if (uVar4 == 0x30) goto code_r0x0c1b4460;
              if (in_r12 == 1) goto code_r0x0c1b4446;
              if (*(char *)(iVar8 + 7) < '\0') {
                uVar4 = *(ushort *)(iVar8 + 0x12) - 0x30;
                if (uVar4 < 10) {
                  lVar1 = (ulonglong)uVar6 * 10 + (longlong)(int)uVar4;
                  uVar6 = (uint)lVar1;
                  if (in_r12 != 2) {
                    uVar4 = *(ushort *)(iVar8 + 0x14) - 0x30;
                    if (9 < uVar4) goto code_r0x0c1b4282;
                    lVar1 = lVar1 * 5;
                    uVar7 = (uint)lVar1;
                    uVar6 = uVar4 + uVar7 * 2;
                    iVar9 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar7,uVar7) +
                            ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar7 * 2);
                    if (in_r12 != 3) {
                      uVar4 = *(ushort *)(iVar8 + 0x16) - 0x30;
                      if (9 < uVar4) goto code_r0x0c1b4282;
                      uVar7 = uVar6 >> 0x1e;
                      bVar10 = CARRY4(uVar6 * 4,uVar6);
                      uVar3 = uVar6 * 5;
                      uVar2 = uVar6 * 10;
                      uVar6 = uVar4 + uVar2;
                      iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                              (uint)CARRY4(uVar3,uVar3) +
                              ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
                      if (in_r12 != 4) {
                        uVar4 = *(ushort *)(iVar8 + 0x18) - 0x30;
                        if (9 < uVar4) goto code_r0x0c1b4282;
                        uVar7 = uVar6 >> 0x1e;
                        bVar10 = CARRY4(uVar6 * 4,uVar6);
                        uVar3 = uVar6 * 5;
                        uVar2 = uVar6 * 10;
                        uVar6 = uVar4 + uVar2;
                        iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                                (uint)CARRY4(uVar3,uVar3) +
                                ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
                        if (in_r12 != 5) {
                          uVar4 = *(ushort *)(iVar8 + 0x1a) - 0x30;
                          if (9 < uVar4) goto code_r0x0c1b4282;
                          uVar7 = uVar6 >> 0x1e;
                          bVar10 = CARRY4(uVar6 * 4,uVar6);
                          uVar3 = uVar6 * 5;
                          uVar2 = uVar6 * 10;
                          uVar6 = uVar4 + uVar2;
                          iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                                  (uint)CARRY4(uVar3,uVar3) +
                                  ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
                          if (in_r12 != 6) {
                            uVar4 = *(ushort *)(iVar8 + 0x1c) - 0x30;
                            if (9 < uVar4) goto code_r0x0c1b4282;
                            uVar7 = uVar6 >> 0x1e;
                            bVar10 = CARRY4(uVar6 * 4,uVar6);
                            uVar2 = uVar6 * 5;
                            uVar3 = uVar6 * 10;
                            uVar6 = uVar4 + uVar3;
                            iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                                    (uint)CARRY4(uVar2,uVar2) +
                                    ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
                            if (in_r12 != 7) {
                              uVar4 = *(ushort *)(iVar8 + 0x1e) - 0x30;
                              if (9 < uVar4) goto code_r0x0c1b4282;
                              uVar7 = uVar6 >> 0x1e;
                              bVar10 = CARRY4(uVar6 * 4,uVar6);
                              uVar2 = uVar6 * 5;
                              uVar3 = uVar6 * 10;
                              uVar6 = uVar4 + uVar3;
                              iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                                      (uint)CARRY4(uVar2,uVar2) +
                                      ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
                              if (in_r12 != 8) {
                                uVar4 = *(ushort *)(iVar8 + 0x20) - 0x30;
                                if (9 < uVar4) goto code_r0x0c1b4282;
                                uVar7 = uVar6 >> 0x1e;
                                bVar10 = CARRY4(uVar6 * 4,uVar6);
                                uVar2 = uVar6 * 5;
                                uVar3 = uVar6 * 10;
                                uVar6 = uVar4 + uVar3;
                                iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                                        (uint)CARRY4(uVar2,uVar2) +
                                        ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
                                if (in_r12 == 10) {
                                  uVar4 = (uint)*(ushort *)(iVar8 + 0x22);
                                  goto joined_r0x0c1b45ca;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  goto code_r0x0c1b4446;
                }
              }
              else {
                uVar4 = *(byte *)(iVar8 + 0x11) - 0x30;
                if (uVar4 < 10) {
                  lVar1 = (ulonglong)uVar6 * 10 + (longlong)(int)uVar4;
                  uVar6 = (uint)lVar1;
                  if (in_r12 != 2) {
                    uVar4 = *(byte *)(iVar8 + 0x12) - 0x30;
                    if (9 < uVar4) goto code_r0x0c1b4282;
                    lVar1 = lVar1 * 5;
                    uVar7 = (uint)lVar1;
                    uVar6 = uVar4 + uVar7 * 2;
                    iVar9 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar7,uVar7) +
                            ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar7 * 2);
                    if (in_r12 != 3) {
                      uVar4 = *(byte *)(iVar8 + 0x13) - 0x30;
                      if (9 < uVar4) goto code_r0x0c1b4282;
                      uVar7 = uVar6 >> 0x1e;
                      bVar10 = CARRY4(uVar6 * 4,uVar6);
                      uVar3 = uVar6 * 5;
                      uVar2 = uVar6 * 10;
                      uVar6 = uVar4 + uVar2;
                      iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                              (uint)CARRY4(uVar3,uVar3) +
                              ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
                      if (in_r12 != 4) {
                        uVar4 = *(byte *)(iVar8 + 0x14) - 0x30;
                        if (9 < uVar4) goto code_r0x0c1b4282;
                        uVar7 = uVar6 >> 0x1e;
                        bVar10 = CARRY4(uVar6 * 4,uVar6);
                        uVar3 = uVar6 * 5;
                        uVar2 = uVar6 * 10;
                        uVar6 = uVar4 + uVar2;
                        iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                                (uint)CARRY4(uVar3,uVar3) +
                                ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
                        if (in_r12 != 5) {
                          uVar4 = *(byte *)(iVar8 + 0x15) - 0x30;
                          if (9 < uVar4) goto code_r0x0c1b4282;
                          uVar7 = uVar6 >> 0x1e;
                          bVar10 = CARRY4(uVar6 * 4,uVar6);
                          uVar3 = uVar6 * 5;
                          uVar2 = uVar6 * 10;
                          uVar6 = uVar4 + uVar2;
                          iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                                  (uint)CARRY4(uVar3,uVar3) +
                                  ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
                          if (in_r12 != 6) {
                            uVar4 = *(byte *)(iVar8 + 0x16) - 0x30;
                            if (9 < uVar4) goto code_r0x0c1b4282;
                            uVar7 = uVar6 >> 0x1e;
                            bVar10 = CARRY4(uVar6 * 4,uVar6);
                            uVar3 = uVar6 * 5;
                            uVar2 = uVar6 * 10;
                            uVar6 = uVar4 + uVar2;
                            iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                                    (uint)CARRY4(uVar3,uVar3) +
                                    ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
                            if (in_r12 != 7) {
                              uVar4 = *(byte *)(iVar8 + 0x17) - 0x30;
                              if (9 < uVar4) goto code_r0x0c1b4282;
                              uVar7 = uVar6 >> 0x1e;
                              bVar10 = CARRY4(uVar6 * 4,uVar6);
                              uVar3 = uVar6 * 5;
                              uVar2 = uVar6 * 10;
                              uVar6 = uVar4 + uVar2;
                              iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                                      (uint)CARRY4(uVar3,uVar3) +
                                      ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
                              if (in_r12 != 8) {
                                uVar4 = *(byte *)(iVar8 + 0x18) - 0x30;
                                if (9 < uVar4) goto code_r0x0c1b4282;
                                uVar7 = uVar6 >> 0x1e;
                                bVar10 = CARRY4(uVar6 * 4,uVar6);
                                uVar3 = uVar6 * 5;
                                uVar2 = uVar6 * 10;
                                uVar6 = uVar4 + uVar2;
                                iVar9 = (iVar9 + (iVar9 * 4 | uVar7) + (uint)bVar10) * 2 +
                                        (uint)CARRY4(uVar3,uVar3) +
                                        ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
                                if (in_r12 == 10) {
                                  uVar4 = (uint)*(byte *)(iVar8 + 0x19);
joined_r0x0c1b45ca:
                                  uVar4 = uVar4 - 0x30;
                                  if (((9 < uVar4) ||
                                      (bVar10 = CARRY4(uVar6 * 4,uVar6), uVar2 = uVar6 * 5,
                                      uVar7 = uVar6 >> 0x1e, uVar3 = uVar6 * 10,
                                      uVar6 = uVar4 + uVar3,
                                      (iVar9 + (iVar9 << 2 | uVar7) + (uint)bVar10) * 2 +
                                      (uint)CARRY4(uVar2,uVar2) +
                                      ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar3) != 0)) ||
                                     (uVar6 == 0xffffffff)) goto code_r0x0c1b4282;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
code_r0x0c1b4446:
                  uVar4 = 1;
                  goto code_r0x0c1b4284;
                }
              }
            }
          }
        }
        else {
          func_0x0c1241d4(uRam0c1b45d4,0xccd,0);
          puVar5 = extraout_r1;
code_r0x0c1b4460:
          uVar6 = 0;
          if (in_r12 == 1) goto code_r0x0c1b4446;
        }
code_r0x0c1b4282:
        uVar4 = 0;
        uVar6 = uVar4;
code_r0x0c1b4284:
        *puVar5 = uVar6;
        return uVar4;
      }
      uVar4 = *(uint *)(iVar8 + 0xc);
      iVar8 = *(int *)(*(int *)(param_1 + 0x38) + uVar4 * 4);
    }
  }
  return uVar4;
}

