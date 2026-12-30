// FUN_0c1e0540 @ 0xc1e0540  (thumb)

undefined4 FUN_0c1e0540(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint in_r12;
  bool bVar9;
  
  if (-1 < (int)((uint)*(byte *)(param_3 + 5) << 0x1c)) goto LAB_0c1e0570;
  if ((int)param_5 < 0) {
    param_5 = param_5 & 0x7fffffff;
  }
  else {
    if (param_5 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
      iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_5 * 4);
      if (((*(byte *)(iVar4 + 0xb) & 0xc0) != 0x40) ||
         (in_r12 = *(uint *)(iVar4 + 4) & 0x7fffffff, 9 < (in_r12 + 0x7fffffff & 0x7fffffff)))
      goto LAB_0c1e0570;
      if (*(char *)(iVar4 + 7) < '\0') {
        uVar7 = (uint)*(ushort *)(iVar4 + 0x10);
      }
      else {
        uVar7 = (uint)*(byte *)(iVar4 + 0x10);
      }
      param_5 = uVar7 - 0x30;
      if (9 < param_5) goto LAB_0c1e0570;
      if (uVar7 != 0x30) {
        if (in_r12 != 1) {
          if (*(char *)(iVar4 + 7) < '\0') {
            uVar7 = *(ushort *)(iVar4 + 0x12) - 0x30;
            if (9 < uVar7) goto LAB_0c1e0570;
            lVar1 = (ulonglong)param_5 * 10 + (longlong)(int)uVar7;
            param_5 = (uint)lVar1;
            if (in_r12 != 2) {
              uVar7 = *(ushort *)(iVar4 + 0x14) - 0x30;
              if (9 < uVar7) goto LAB_0c1e0570;
              lVar1 = lVar1 * 5;
              uVar6 = (uint)lVar1;
              param_5 = uVar7 + uVar6 * 2;
              iVar8 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar6,uVar6) +
                      ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar6 * 2);
              if (in_r12 != 3) {
                uVar7 = *(ushort *)(iVar4 + 0x16) - 0x30;
                if (9 < uVar7) goto LAB_0c1e0570;
                bVar9 = CARRY4(param_5 * 4,param_5);
                uVar2 = param_5 * 5;
                uVar6 = param_5 >> 0x1e;
                uVar3 = param_5 * 10;
                param_5 = uVar7 + uVar3;
                iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 + (uint)CARRY4(uVar2,uVar2)
                        + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                if (in_r12 != 4) {
                  uVar7 = *(ushort *)(iVar4 + 0x18) - 0x30;
                  if (9 < uVar7) goto LAB_0c1e0570;
                  bVar9 = CARRY4(param_5 * 4,param_5);
                  uVar2 = param_5 * 5;
                  uVar6 = param_5 >> 0x1e;
                  uVar3 = param_5 * 10;
                  param_5 = uVar7 + uVar3;
                  iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                          (uint)CARRY4(uVar2,uVar2) +
                          ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                  if (in_r12 != 5) {
                    uVar7 = *(ushort *)(iVar4 + 0x1a) - 0x30;
                    if (9 < uVar7) goto LAB_0c1e0570;
                    bVar9 = CARRY4(param_5 * 4,param_5);
                    uVar2 = param_5 * 5;
                    uVar6 = param_5 >> 0x1e;
                    uVar3 = param_5 * 10;
                    param_5 = uVar7 + uVar3;
                    iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                            (uint)CARRY4(uVar2,uVar2) +
                            ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                    if (in_r12 != 6) {
                      uVar7 = *(ushort *)(iVar4 + 0x1c) - 0x30;
                      if (9 < uVar7) goto LAB_0c1e0570;
                      bVar9 = CARRY4(param_5 * 4,param_5);
                      uVar2 = param_5 * 5;
                      uVar6 = param_5 >> 0x1e;
                      uVar3 = param_5 * 10;
                      param_5 = uVar7 + uVar3;
                      iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                              (uint)CARRY4(uVar2,uVar2) +
                              ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                      if (in_r12 != 7) {
                        uVar7 = *(ushort *)(iVar4 + 0x1e) - 0x30;
                        if (9 < uVar7) goto LAB_0c1e0570;
                        bVar9 = CARRY4(param_5 * 4,param_5);
                        uVar3 = param_5 * 5;
                        uVar6 = param_5 >> 0x1e;
                        uVar2 = param_5 * 10;
                        param_5 = uVar7 + uVar2;
                        iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                                (uint)CARRY4(uVar3,uVar3) +
                                ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar2);
                        if (in_r12 != 8) {
                          uVar7 = *(ushort *)(iVar4 + 0x20) - 0x30;
                          if (9 < uVar7) goto LAB_0c1e0570;
                          bVar9 = CARRY4(param_5 * 4,param_5);
                          uVar2 = param_5 * 5;
                          uVar6 = param_5 >> 0x1e;
                          uVar3 = param_5 * 10;
                          param_5 = uVar7 + uVar3;
                          iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                                  (uint)CARRY4(uVar2,uVar2) +
                                  ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                          if (in_r12 == 10) {
                            uVar7 = (uint)*(ushort *)(iVar4 + 0x22);
                            goto joined_r0x0c1e0994;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            uVar7 = *(byte *)(iVar4 + 0x11) - 0x30;
            if (9 < uVar7) goto LAB_0c1e0570;
            lVar1 = (ulonglong)param_5 * 10 + (longlong)(int)uVar7;
            param_5 = (uint)lVar1;
            iVar8 = (int)((ulonglong)lVar1 >> 0x20);
            if (in_r12 != 2) {
              uVar7 = *(byte *)(iVar4 + 0x12) - 0x30;
              if (9 < uVar7) goto LAB_0c1e0570;
              bVar9 = CARRY4(param_5 * 4,param_5);
              uVar2 = param_5 * 5;
              uVar6 = param_5 >> 0x1e;
              uVar3 = param_5 * 10;
              param_5 = uVar7 + uVar3;
              iVar8 = (iVar8 + (iVar8 << 2 | uVar6) + (uint)bVar9) * 2 + (uint)CARRY4(uVar2,uVar2) +
                      ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
              if (in_r12 != 3) {
                uVar7 = *(byte *)(iVar4 + 0x13) - 0x30;
                if (9 < uVar7) goto LAB_0c1e0570;
                bVar9 = CARRY4(param_5 * 4,param_5);
                uVar2 = param_5 * 5;
                uVar6 = param_5 >> 0x1e;
                uVar3 = param_5 * 10;
                param_5 = uVar7 + uVar3;
                iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 + (uint)CARRY4(uVar2,uVar2)
                        + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                if (in_r12 != 4) {
                  uVar7 = *(byte *)(iVar4 + 0x14) - 0x30;
                  if (9 < uVar7) goto LAB_0c1e0570;
                  bVar9 = CARRY4(param_5 * 4,param_5);
                  uVar2 = param_5 * 5;
                  uVar6 = param_5 >> 0x1e;
                  uVar3 = param_5 * 10;
                  param_5 = uVar7 + uVar3;
                  iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                          (uint)CARRY4(uVar2,uVar2) +
                          ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                  if (in_r12 != 5) {
                    uVar7 = *(byte *)(iVar4 + 0x15) - 0x30;
                    if (9 < uVar7) goto LAB_0c1e0570;
                    bVar9 = CARRY4(param_5 * 4,param_5);
                    uVar2 = param_5 * 5;
                    uVar6 = param_5 >> 0x1e;
                    uVar3 = param_5 * 10;
                    param_5 = uVar7 + uVar3;
                    iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                            (uint)CARRY4(uVar2,uVar2) +
                            ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                    if (in_r12 != 6) {
                      uVar7 = *(byte *)(iVar4 + 0x16) - 0x30;
                      if (9 < uVar7) goto LAB_0c1e0570;
                      bVar9 = CARRY4(param_5 * 4,param_5);
                      uVar2 = param_5 * 5;
                      uVar6 = param_5 >> 0x1e;
                      uVar3 = param_5 * 10;
                      param_5 = uVar7 + uVar3;
                      iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                              (uint)CARRY4(uVar2,uVar2) +
                              ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                      if (in_r12 != 7) {
                        uVar7 = *(byte *)(iVar4 + 0x17) - 0x30;
                        if (9 < uVar7) goto LAB_0c1e0570;
                        bVar9 = CARRY4(param_5 * 4,param_5);
                        uVar2 = param_5 * 5;
                        uVar6 = param_5 >> 0x1e;
                        uVar3 = param_5 * 10;
                        param_5 = uVar7 + uVar3;
                        iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                                (uint)CARRY4(uVar2,uVar2) +
                                ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                        if (in_r12 != 8) {
                          uVar7 = *(byte *)(iVar4 + 0x18) - 0x30;
                          if (9 < uVar7) goto LAB_0c1e0570;
                          bVar9 = CARRY4(param_5 * 4,param_5);
                          uVar2 = param_5 * 5;
                          uVar6 = param_5 >> 0x1e;
                          uVar3 = param_5 * 10;
                          param_5 = uVar7 + uVar3;
                          iVar8 = (iVar8 + (iVar8 * 4 | uVar6) + (uint)bVar9) * 2 +
                                  (uint)CARRY4(uVar2,uVar2) +
                                  ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                          if (in_r12 == 10) {
                            uVar7 = (uint)*(byte *)(iVar4 + 0x19);
joined_r0x0c1e0994:
                            uVar7 = uVar7 - 0x30;
                            if (((9 < uVar7) ||
                                (bVar9 = CARRY4(param_5 * 4,param_5), uVar2 = param_5 * 5,
                                uVar6 = param_5 >> 0x1e, uVar3 = param_5 * 10,
                                param_5 = uVar7 + uVar3,
                                (iVar8 + (iVar8 << 2 | uVar6) + (uint)bVar9) * 2 +
                                (uint)CARRY4(uVar2,uVar2) +
                                ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3) != 0)) ||
                               (param_5 == 0xffffffff)) goto LAB_0c1e0570;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_0c1e05a4;
      }
    }
    else {
      param_3 = 0;
      FUN_0c124180(0x2cb3a3ec,0xccd);
    }
    if (in_r12 != 1) goto LAB_0c1e0570;
    param_5 = 0;
  }
LAB_0c1e05a4:
  if ((param_5 < *(uint *)(param_3 + 0x28)) && (iVar4 = FUN_0c1deba4(param_1,param_3), iVar4 != 0))
  {
    return 0xffffffff;
  }
LAB_0c1e0570:
  uVar5 = FUN_0c1c86a8(param_1);
  return uVar5;
}


