// FUN_0c235f08 @ 0xc235f08  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */

int * FUN_0c235f08(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  short *psVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  undefined4 *puVar16;
  ushort *puVar17;
  short *psVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  int *piVar23;
  byte *pbVar24;
  int iVar25;
  uint uVar26;
  byte *pbVar27;
  int iVar28;
  int *piVar29;
  uint uVar30;
  ushort *puVar31;
  uint uVar32;
  bool bVar33;
  undefined8 uVar34;
  uint uStackY_6c;
  int iStack_40;
  byte *pbStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  int iStack_28;
  
  if (param_4 != -1) {
    piVar8 = (int *)FUN_0c226198(param_1,4,0x2cbe2f54);
    return piVar8;
  }
  uVar12 = *(uint *)(*(int *)(param_1 + 0x28) + 0x94);
  piVar8 = *(int **)(*(int *)(param_1 + 0x28) + 0x90);
  *param_3 = *param_3 + 1;
  if (0xfffffff4 < uVar12) {
    *piVar8 = *piVar8 + 1;
  }
  iStack_38 = FUN_0c2159bc(param_1,uVar12,param_3,0xffffffff,piVar8,uVar12,1);
  if (iStack_38 == 0) {
    if (*(short *)((int)param_3 + 6) != 0x12) {
      FUN_0c228448(param_1,0x12);
      return (int *)0x0;
    }
    iVar28 = param_3[8];
    if ((*(uint *)(iVar28 + 4) & 0x7fffffff) != 0) {
      uVar12 = *(uint *)(iVar28 + 4) & 0x7fffffff;
      uStack_30 = (uint)(*(byte *)(iVar28 + 7) >> 7);
      iStack_40 = param_1;
      uStack_34 = uVar12;
      pbStack_2c = (byte *)iStack_38;
      pbStack_3c = (byte *)FUN_0c235e9c(param_1,uVar12);
      if (pbStack_3c == (byte *)0x0) {
        pbStack_2c = (byte *)0xffffffff;
        uVar12 = 0;
        uStack_34 = 0;
      }
      uVar26 = *(uint *)(iVar28 + 4) & 0x7fffffff;
      if (uVar26 != 0) {
        bVar33 = false;
        iVar14 = 0;
        iVar13 = 0;
        do {
          cVar2 = *(char *)(iVar28 + 7);
          iVar25 = iVar14 + 1;
          if (cVar2 < '\0') {
            uVar15 = *(ushort *)(iVar28 + (iVar14 + 8) * 2);
            if (uVar15 == 0x5b) {
              if (!bVar33) {
                if ((int)uVar26 <= iVar25) goto LAB_0c236116;
                uVar15 = *(ushort *)(iVar28 + (iVar14 + 9) * 2);
LAB_0c23605c:
                if (uVar15 == 0x5d) {
                  bVar33 = true;
                  uVar15 = 0x5b;
                  uVar30 = 0x5d;
                  iVar14 = iVar14 + 2;
                }
                else {
                  uVar15 = 0x5b;
                  uVar30 = 0xffffffff;
                  bVar33 = true;
                  iVar14 = iVar25;
                }
                goto LAB_0c235ff4;
              }
              goto LAB_0c23607c;
            }
LAB_0c235fdc:
            if (uVar15 < 0x5c) {
              if (uVar15 == 0xd) {
                uVar30 = 0x72;
                uVar15 = 0x5c;
                iVar14 = iVar25;
              }
              else if (uVar15 == 0x2f) {
                if (bVar33) goto LAB_0c23607c;
                uVar15 = 0x5c;
                uVar30 = 0x2f;
                iVar14 = iVar25;
              }
              else {
                if (uVar15 != 10) goto LAB_0c2360e4;
                uVar30 = 0x6e;
                uVar15 = 0x5c;
                iVar14 = iVar25;
              }
            }
            else if (uVar15 == 0x5c) {
              if ((int)uVar26 <= iVar25) goto LAB_0c23607c;
              if (cVar2 < '\0') {
                iVar25 = iVar14 + 9;
              }
              else {
                iVar25 = iVar25 + iVar28;
              }
              iVar14 = iVar14 + 2;
              if (cVar2 < '\0') {
                uVar30 = (uint)*(ushort *)(iVar28 + iVar25 * 2);
              }
              else {
                uVar30 = (uint)*(byte *)(iVar25 + 0x10);
              }
            }
            else if (uVar15 == 0x5d) {
              bVar33 = false;
LAB_0c23607c:
              uVar30 = 0xffffffff;
              iVar14 = iVar25;
            }
            else {
LAB_0c2360e4:
              uVar30 = 0xffffffff;
              iVar14 = iVar25;
            }
          }
          else {
            uVar15 = (ushort)*(byte *)(iVar28 + iVar14 + 0x10);
            if (uVar15 != 0x5b) goto LAB_0c235fdc;
            if (bVar33) goto LAB_0c23607c;
            if (iVar25 < (int)uVar26) {
              uVar15 = (ushort)*(byte *)(iVar28 + iVar25 + 0x10);
              goto LAB_0c23605c;
            }
LAB_0c236116:
            uVar30 = 0xffffffff;
            bVar33 = true;
            iVar14 = iVar25;
          }
LAB_0c235ff4:
          if (iVar13 < (int)uVar12) {
            if (uStack_30 == 0) {
              if (0xff < uVar15) goto LAB_0c236002;
              iStack_38 = iVar13 + 1;
              pbStack_3c[iVar13 + 0x10] = (byte)uVar15;
            }
            else {
              iStack_38 = iVar13 + 1;
              *(ushort *)(pbStack_3c + (iVar13 + 8) * 2) = uVar15;
            }
          }
          else {
LAB_0c236002:
            FUN_0c22ea20(&iStack_40,uVar15);
          }
          if (uVar30 != 0xffffffff) {
            if (iStack_38 < (int)uStack_34) {
              if (uStack_30 == 0) {
                if (0xff < uVar30) goto LAB_0c236022;
                pbStack_3c[iStack_38 + 0x10] = (byte)uVar30;
                iStack_38 = iStack_38 + 1;
              }
              else {
                *(short *)(pbStack_3c + (iStack_38 + 8) * 2) = (short)uVar30;
                iStack_38 = iStack_38 + 1;
              }
            }
            else {
LAB_0c236022:
              FUN_0c22ea20(&iStack_40,uVar30);
            }
          }
          iVar13 = iStack_38;
          uVar12 = uStack_34;
        } while (iVar14 < (int)uVar26);
      }
      piVar8 = (int *)FUN_0c212220(&iStack_40);
      return piVar8;
    }
  }
  pbVar10 = (byte *)func_0x0c5975d8(0x2cbe287c);
  pbVar27 = pbVar10 + 0x2cbe287c;
  if (pbVar27 < (byte *)0x2cbe287d) {
    pbVar22 = (byte *)0x2cbe287c;
    pbVar24 = (byte *)0x0;
  }
  else {
    pbVar21 = (byte *)0x2cbe287c;
    do {
      pbVar20 = pbVar21 + 1;
      if ((char)*pbVar21 < '\0') {
        pbVar24 = pbVar21 + -0x2cbe287c;
        pbVar22 = pbVar21;
        break;
      }
      pbVar21 = pbVar20;
      pbVar24 = pbVar10;
      pbVar22 = pbVar27;
    } while (pbVar27 != pbVar20);
    if ((byte *)0x3fffffff < pbVar24) {
      piVar8 = (int *)FUN_0c226198(param_1,6,0x2cbe1ccc);
      return piVar8;
    }
  }
  if (pbVar27 != pbVar22) {
    iStack_28 = 0;
    uStack_30 = 0;
    iStack_38 = param_1;
    pbStack_2c = pbVar10;
    uStack_34 = FUN_0c230b48(param_1,pbVar10);
    if (uStack_34 == 0) {
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,0);
      return (int *)0x0;
    }
    FUN_0c22e870(&iStack_38,0x2cbe287c,pbVar24);
    uVar12 = uStack_30;
    pbVar10 = pbStack_2c;
joined_r0x0c23114e:
    while( true ) {
      uStack_30 = uVar12;
      pbStack_2c = pbVar10;
      if (pbVar27 <= pbVar22) {
        piVar8 = (int *)FUN_0c212220(&iStack_38);
        return piVar8;
      }
      bVar1 = *pbVar22;
      if ((char)*pbVar22 < '\0') break;
      if (((int)uVar12 < (int)pbVar10) ||
         (iVar28 = FUN_0c22e6d4(&iStack_38,uVar12 + 1,bVar1), iVar28 == 0)) {
        if (iStack_28 == 0) {
          *(byte *)(uStack_34 + uStack_30 + 0x10) = bVar1;
          uStack_30 = uStack_30 + 1;
        }
        else {
          *(ushort *)(uStack_34 + (uStack_30 + 8) * 2) = (ushort)bVar1;
          uStack_30 = uStack_30 + 1;
        }
      }
      pbVar22 = pbVar22 + 1;
      uVar12 = uStack_30;
      pbVar10 = pbStack_2c;
    }
    uVar26 = FUN_0c277048(pbVar22,(int)pbVar27 - (int)pbVar22,&pbStack_3c);
    pbVar24 = pbStack_3c;
    if (0xffff < uVar26) {
      if (uVar26 < 0x110000) {
        if (((int)uVar12 < (int)pbVar10) && (iStack_28 != 0)) {
          uStack_30 = uVar12 + 1;
          *(short *)(uStack_34 + (uVar12 + 8) * 2) = (short)(uVar26 - 0x10000 >> 10) + -0x2800;
        }
        else {
          FUN_0c22ea20(&iStack_38);
          pbVar10 = pbStack_2c;
        }
        uVar26 = (uVar26 & 0x3ff) + 0xdc00;
        uVar12 = uStack_30;
      }
      else {
        pbVar24 = pbVar22;
        if (pbVar22 < pbVar27) {
          do {
            pbVar21 = pbVar22 + 1;
            if (0x3f < (*pbVar22 ^ 0x80)) {
              pbVar24 = pbVar22;
              if ((pbVar22 < pbVar27) && (pbVar24 = pbVar22 + 1, pbVar24 < pbVar27))
              goto LAB_0c23127e;
              break;
            }
            pbVar22 = pbVar21;
            pbVar24 = pbVar27;
          } while (pbVar21 != pbVar27);
        }
LAB_0c23124a:
        uVar26 = 0xfffd;
      }
    }
    goto LAB_0c23119e;
  }
  if (0 < (int)pbVar10) {
    piVar8 = (int *)FUN_0c230b48(param_1,pbVar10);
    if (piVar8 == (int *)0x0) {
      return (int *)0x0;
    }
    func_0x0c595e30(piVar8 + 4,0x2cbe287c,pbVar10);
    (pbVar10 + (int)piVar8)[0x10] = 0;
    return piVar8;
  }
  if (0x31 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
    piVar8 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
    *piVar8 = *piVar8 + 1;
    return piVar8;
  }
  iVar13 = 0;
  uVar34 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  pbVar10 = (byte *)((ulonglong)uVar34 >> 0x20);
  iVar28 = (int)uVar34;
  uVar12 = (int)pbVar27 >> 0x1d;
  if (((iVar13 == 0) || (9 < *pbVar10 - 0x30)) &&
     (piVar8 = (int *)FUN_0c210f7c(*(undefined4 *)(iVar28 + 0x10),pbVar10,iVar13),
     piVar8 != (int *)0x0)) {
    return piVar8;
  }
  uVar34 = FUN_0c2310e4(iVar28,pbVar10,iVar13);
  piVar8 = (int *)uVar34;
  if ((int)((ulonglong)uVar34 >> 0x20) == 6) {
    return (int *)0x0;
  }
  puVar9 = *(undefined4 **)(iVar28 + 0x10);
  uVar26 = piVar8[1] & 0x7fffffff;
  if ((uVar26 + 0x7fffffff & 0x7fffffff) < 10) {
    if (*(char *)((int)piVar8 + 7) < '\0') {
      uVar30 = (uint)*(ushort *)(piVar8 + 4);
    }
    else {
      uVar30 = (uint)*(byte *)(piVar8 + 4);
    }
    uVar32 = uVar30 - 0x30;
    if (uVar32 < 10) {
      if (uVar30 == 0x30) {
        if (uVar26 == 1) {
          piVar23 = (int *)0x80000000;
          goto LAB_0c214180;
        }
      }
      else {
        if (uVar26 == 1) {
          piVar23 = (int *)(uVar32 | 0x80000000);
          goto LAB_0c214180;
        }
        if (*(char *)((int)piVar8 + 7) < '\0') {
          uVar30 = *(ushort *)((int)piVar8 + 0x12) - 0x30;
          if (uVar30 < 10) {
            lVar3 = (ulonglong)uVar32 * 10 + (longlong)(int)uVar30;
            uVar30 = (uint)lVar3;
            if (uVar26 != 2) {
              uVar32 = *(ushort *)(piVar8 + 5) - 0x30;
              if (9 < uVar32) goto code_r0x0c213b7e;
              lVar3 = lVar3 * 5;
              uVar19 = (uint)lVar3;
              uVar30 = uVar32 + uVar19 * 2;
              iVar28 = (int)((ulonglong)lVar3 >> 0x20) * 2 + (uint)CARRY4(uVar19,uVar19) +
                       ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar19 * 2);
              if (uVar26 != 3) {
                uVar32 = *(ushort *)((int)piVar8 + 0x16) - 0x30;
                if (9 < uVar32) goto code_r0x0c213b7e;
                bVar33 = CARRY4(uVar30 * 4,uVar30);
                uVar5 = uVar30 * 5;
                uVar19 = uVar30 >> 0x1e;
                uVar4 = uVar30 * 10;
                uVar30 = uVar32 + uVar4;
                iVar28 = (iVar28 + (iVar28 * 4 | uVar19) + (uint)bVar33) * 2 +
                         (uint)CARRY4(uVar5,uVar5) +
                         ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar4);
                if (uVar26 != 4) {
                  uVar32 = *(ushort *)(piVar8 + 6) - 0x30;
                  if (9 < uVar32) goto code_r0x0c213b7e;
                  uVar19 = uVar30 >> 0x1e;
                  bVar33 = CARRY4(uVar30 * 4,uVar30);
                  uVar5 = uVar30 * 5;
                  uVar4 = uVar30 * 10;
                  uVar30 = uVar32 + uVar4;
                  iVar28 = (iVar28 + (iVar28 * 4 | uVar19) + (uint)bVar33) * 2 +
                           (uint)CARRY4(uVar5,uVar5) +
                           ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar4);
                  if (uVar26 != 5) {
                    uVar32 = *(ushort *)((int)piVar8 + 0x1a) - 0x30;
                    if (9 < uVar32) goto code_r0x0c213b7e;
                    bVar33 = CARRY4(uVar30 * 4,uVar30);
                    uVar5 = uVar30 * 5;
                    uVar19 = uVar30 >> 0x1e;
                    uVar4 = uVar30 * 10;
                    uVar30 = uVar32 + uVar4;
                    iVar28 = (iVar28 + (iVar28 * 4 | uVar19) + (uint)bVar33) * 2 +
                             (uint)CARRY4(uVar5,uVar5) +
                             ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar4);
                    if (uVar26 != 6) {
                      uVar32 = *(ushort *)(piVar8 + 7) - 0x30;
                      if (9 < uVar32) goto code_r0x0c213b7e;
                      uVar19 = uVar30 >> 0x1e;
                      bVar33 = CARRY4(uVar30 * 4,uVar30);
                      uVar5 = uVar30 * 5;
                      uVar4 = uVar30 * 10;
                      uVar30 = uVar32 + uVar4;
                      iVar28 = (iVar28 + (iVar28 * 4 | uVar19) + (uint)bVar33) * 2 +
                               (uint)CARRY4(uVar5,uVar5) +
                               ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar4);
                      if (uVar26 != 7) {
                        uVar32 = *(ushort *)((int)piVar8 + 0x1e) - 0x30;
                        if (9 < uVar32) goto code_r0x0c213b7e;
                        bVar33 = CARRY4(uVar30 * 4,uVar30);
                        uVar5 = uVar30 * 5;
                        uVar19 = uVar30 >> 0x1e;
                        uVar4 = uVar30 * 10;
                        uVar30 = uVar32 + uVar4;
                        iVar28 = (iVar28 + (iVar28 * 4 | uVar19) + (uint)bVar33) * 2 +
                                 (uint)CARRY4(uVar5,uVar5) +
                                 ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar4);
                        if (uVar26 != 8) {
                          uVar32 = *(ushort *)(piVar8 + 8) - 0x30;
                          if (9 < uVar32) goto code_r0x0c213b7e;
                          uVar19 = uVar30 >> 0x1e;
                          bVar33 = CARRY4(uVar30 * 4,uVar30);
                          uVar5 = uVar30 * 5;
                          uVar4 = uVar30 * 10;
                          uVar30 = uVar32 + uVar4;
                          iVar28 = (iVar28 + (iVar28 * 4 | uVar19) + (uint)bVar33) * 2 +
                                   (uint)CARRY4(uVar5,uVar5) +
                                   ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar4);
                          if (uVar26 == 10) {
                            uVar26 = (uint)*(ushort *)((int)piVar8 + 0x22);
                            goto joined_r0x0c2142fa;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_0c214326;
          }
        }
        else {
          uVar30 = *(byte *)((int)piVar8 + 0x11) - 0x30;
          if (uVar30 < 10) {
            lVar3 = (ulonglong)uVar32 * 10 + (longlong)(int)uVar30;
            uVar30 = (uint)lVar3;
            if (uVar26 != 2) {
              uVar32 = *(byte *)((int)piVar8 + 0x12) - 0x30;
              if (9 < uVar32) goto code_r0x0c213b7e;
              lVar3 = lVar3 * 5;
              uVar19 = (uint)lVar3;
              uVar30 = uVar32 + uVar19 * 2;
              iVar28 = (int)((ulonglong)lVar3 >> 0x20) * 2 + (uint)CARRY4(uVar19,uVar19) +
                       ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar19 * 2);
              if (uVar26 != 3) {
                uVar32 = *(byte *)((int)piVar8 + 0x13) - 0x30;
                if (9 < uVar32) goto code_r0x0c213b7e;
                bVar33 = CARRY4(uVar30 * 4,uVar30);
                uVar5 = uVar30 * 5;
                uVar19 = uVar30 >> 0x1e;
                uVar4 = uVar30 * 10;
                uVar30 = uVar32 + uVar4;
                iVar28 = (iVar28 + (iVar28 * 4 | uVar19) + (uint)bVar33) * 2 +
                         (uint)CARRY4(uVar5,uVar5) +
                         ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar4);
                if (uVar26 != 4) {
                  uVar32 = *(byte *)(piVar8 + 5) - 0x30;
                  if (9 < uVar32) goto code_r0x0c213b7e;
                  uVar19 = uVar30 >> 0x1e;
                  bVar33 = CARRY4(uVar30 * 4,uVar30);
                  uVar5 = uVar30 * 5;
                  uVar4 = uVar30 * 10;
                  uVar30 = uVar32 + uVar4;
                  iVar28 = (iVar28 + (iVar28 * 4 | uVar19) + (uint)bVar33) * 2 +
                           (uint)CARRY4(uVar5,uVar5) +
                           ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar4);
                  if (uVar26 != 5) {
                    uVar32 = *(byte *)((int)piVar8 + 0x15) - 0x30;
                    if (9 < uVar32) goto code_r0x0c213b7e;
                    bVar33 = CARRY4(uVar30 * 4,uVar30);
                    uVar5 = uVar30 * 5;
                    uVar19 = uVar30 >> 0x1e;
                    uVar4 = uVar30 * 10;
                    uVar30 = uVar32 + uVar4;
                    iVar28 = (iVar28 + (iVar28 * 4 | uVar19) + (uint)bVar33) * 2 +
                             (uint)CARRY4(uVar5,uVar5) +
                             ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar4);
                    if (uVar26 != 6) {
                      uVar32 = *(byte *)((int)piVar8 + 0x16) - 0x30;
                      if (9 < uVar32) goto code_r0x0c213b7e;
                      uVar19 = uVar30 >> 0x1e;
                      bVar33 = CARRY4(uVar30 * 4,uVar30);
                      uVar5 = uVar30 * 5;
                      uVar4 = uVar30 * 10;
                      uVar30 = uVar32 + uVar4;
                      iVar28 = (iVar28 + (iVar28 * 4 | uVar19) + (uint)bVar33) * 2 +
                               (uint)CARRY4(uVar5,uVar5) +
                               ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar4);
                      if (uVar26 != 7) {
                        uVar32 = *(byte *)((int)piVar8 + 0x17) - 0x30;
                        if (9 < uVar32) goto code_r0x0c213b7e;
                        bVar33 = CARRY4(uVar30 * 4,uVar30);
                        uVar5 = uVar30 * 5;
                        uVar19 = uVar30 >> 0x1e;
                        uVar4 = uVar30 * 10;
                        uVar30 = uVar32 + uVar4;
                        iVar28 = (iVar28 + (iVar28 * 4 | uVar19) + (uint)bVar33) * 2 +
                                 (uint)CARRY4(uVar5,uVar5) +
                                 ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar4);
                        if (uVar26 != 8) {
                          uVar32 = *(byte *)(piVar8 + 6) - 0x30;
                          if (9 < uVar32) goto code_r0x0c213b7e;
                          uVar19 = uVar30 >> 0x1e;
                          bVar33 = CARRY4(uVar30 * 4,uVar30);
                          uVar5 = uVar30 * 5;
                          uVar4 = uVar30 * 10;
                          uVar30 = uVar32 + uVar4;
                          iVar28 = (iVar28 + (iVar28 * 4 | uVar19) + (uint)bVar33) * 2 +
                                   (uint)CARRY4(uVar5,uVar5) +
                                   ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar4);
                          if (uVar26 == 10) {
                            uVar26 = (uint)*(byte *)((int)piVar8 + 0x19);
joined_r0x0c2142fa:
                            uVar26 = uVar26 - 0x30;
                            if (((9 < uVar26) ||
                                (bVar33 = CARRY4(uVar30 * 4,uVar30), uVar4 = uVar30 * 5,
                                uVar32 = uVar30 >> 0x1e, uVar19 = uVar30 * 10,
                                uVar30 = uVar26 + uVar19,
                                (iVar28 + (iVar28 << 2 | uVar32) + (uint)bVar33) * 2 +
                                (uint)CARRY4(uVar4,uVar4) +
                                ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar19) != 0)) ||
                               ((int)uVar30 < 0)) goto code_r0x0c213b7e;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_0c214326:
            piVar23 = (int *)(uVar30 | 0x80000000);
LAB_0c214180:
            iVar28 = *piVar8;
            *piVar8 = iVar28 + -1;
            if (iVar28 + -1 < 1) {
              if (*(byte *)((int)piVar8 + 0xb) < 0x40) {
                (*(code *)puVar9[1])(puVar9 + 4);
              }
              else {
                FUN_0c210220();
              }
            }
            return piVar23;
          }
        }
      }
    }
  }
code_r0x0c213b7e:
  piVar23 = (int *)(uint)*(byte *)((int)piVar8 + 0xb);
  if (*(byte *)((int)piVar8 + 0xb) >> 6 == 1) {
    piVar29 = (int *)piVar8[3];
    if (((uint)piVar23 & 0xc0) != 0xc0) {
      piVar29 = *(int **)(puVar9[0xd] + (puVar9[9] - 1 & piVar8[2] & 0x3fffffffU) * 4);
      piVar23 = *(int **)(puVar9[0xe] + (int)piVar29 * 4);
      while (piVar8 != piVar23) {
        if (piVar29 == (int *)0x0) {
          uVar26 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0xae1);
          goto LAB_0c213e4e;
        }
        piVar29 = (int *)piVar23[3];
        piVar23 = *(int **)(puVar9[0xe] + (int)piVar29 * 4);
      }
    }
    if ((int)piVar29 < 0xd4) {
      *piVar8 = *piVar8 + -1;
      return piVar29;
    }
    return piVar29;
  }
  uVar12 = 1;
  uVar26 = piVar8[1] & 0x7fffffff;
  if (*(char *)((int)piVar8 + 7) < '\0') {
LAB_0c213e4e:
    if (uVar26 != 0) {
      puVar17 = (ushort *)((int)piVar8 + 0xe);
      puVar31 = puVar17 + uVar26;
      do {
        puVar17 = puVar17 + 1;
        uVar12 = uVar12 * 0x107 + (uint)*puVar17;
      } while (puVar31 != puVar17);
      goto LAB_0c213bb6;
    }
  }
  else if (uVar26 != 0) {
    pbVar10 = (byte *)((int)piVar8 + 0xf);
    pbVar27 = pbVar10 + uVar26;
    do {
      pbVar10 = pbVar10 + 1;
      uVar12 = uVar12 * 0x107 + (uint)*pbVar10;
    } while (pbVar27 != pbVar10);
LAB_0c213bb6:
    uVar12 = uVar12 & 0x3fffffff;
  }
  uVar30 = puVar9[9] - 1 & uVar12;
  piVar29 = *(int **)(puVar9[0xd] + uVar30 * 4);
  iVar28 = uVar30 * 4;
  if (piVar29 == (int *)0x0) {
    if (puVar9[0xf] == 0) {
      iVar13 = puVar9[0xb] * 3;
      if (0x1a5 < iVar13) goto LAB_0c213c6a;
LAB_0c213d50:
      iVar13 = 0x34c;
      uStackY_6c = 0xd3;
      goto LAB_0c213c72;
    }
  }
  else {
    do {
      piVar23 = *(int **)(puVar9[0xe] + (int)piVar29 * 4);
      if ((((piVar23[2] & 0x3fffffffU) != uVar12) || (*(byte *)((int)piVar23 + 0xb) >> 6 != 1)) ||
         (uVar26 != (piVar23[1] & 0x7fffffffU))) goto LAB_0c213be0;
      if (*(char *)((int)piVar23 + 7) < '\0') {
        if (*(char *)((int)piVar8 + 7) < '\0') {
          if (uVar26 == 0) goto LAB_0c213c34;
          psVar18 = (short *)((int)piVar23 + 0xe);
          psVar11 = (short *)((int)piVar8 + 0xe);
          while( true ) {
            psVar18 = psVar18 + 1;
            psVar11 = psVar11 + 1;
            if (*psVar18 != *psVar11) break;
            if ((short *)((int)piVar23 + uVar26 * 2 + 0xe) == psVar18) goto LAB_0c213c34;
          }
        }
        else {
          if (uVar26 == 0) goto LAB_0c213c34;
          puVar17 = (ushort *)((int)piVar23 + 0xe);
          pbVar10 = (byte *)((int)piVar8 + 0xf);
          while( true ) {
            puVar17 = puVar17 + 1;
            pbVar10 = pbVar10 + 1;
            if (*puVar17 != (ushort)*pbVar10) break;
            if ((ushort *)((int)piVar23 + uVar26 * 2 + 0xe) == puVar17) goto LAB_0c213c34;
          }
        }
      }
      else if (*(char *)((int)piVar8 + 7) < '\0') {
        if (uVar26 == 0) goto LAB_0c213c34;
        puVar17 = (ushort *)((int)piVar8 + 0xe);
        pbVar10 = (byte *)((int)piVar23 + 0xf);
        puVar31 = puVar17 + uVar26;
        while( true ) {
          puVar17 = puVar17 + 1;
          pbVar10 = pbVar10 + 1;
          if (*puVar17 != (ushort)*pbVar10) break;
          if (puVar17 == puVar31) goto LAB_0c213c34;
        }
      }
      else {
        iVar13 = FUN_0ca4ed90(piVar23 + 4,piVar8 + 4);
        if (iVar13 == 0) {
LAB_0c213c34:
          if (0xd3 < (int)piVar29) {
            *piVar23 = *piVar23 + 1;
          }
          goto LAB_0c213eb8;
        }
      }
LAB_0c213be0:
      piVar29 = (int *)piVar23[3];
    } while (piVar29 != (int *)0x0);
    if (puVar9[0xf] == 0) {
      iVar13 = puVar9[0xb] * 3;
      if (iVar13 < 0x1a6) goto LAB_0c213d50;
LAB_0c213c6a:
      uStackY_6c = iVar13 >> 1;
      iVar13 = uStackY_6c << 2;
LAB_0c213c72:
      puVar16 = puVar9 + 4;
      puVar6 = (undefined4 *)(*(code *)puVar9[2])(puVar16,puVar9[0xe],iVar13);
      if (puVar6 == (undefined4 *)0x0) {
LAB_0c213eb2:
        if (piVar8 == (int *)0x0) {
          return (int *)0x0;
        }
        goto LAB_0c213eb4;
      }
      uVar26 = puVar9[0xb];
      if (uVar26 == 0) {
        puVar7 = (undefined4 *)(*(code *)*puVar9)(puVar16,0x10);
        if (puVar7 == (undefined4 *)0x0) {
          (*(code *)puVar9[1])(puVar16,puVar6);
          goto LAB_0c213eb2;
        }
        uVar26 = 1;
        puVar7[2] = 0;
        puVar7[1] = 0;
        puVar7[3] = 0;
        *puVar7 = 1;
        *(byte *)((int)puVar7 + 0xb) = *(byte *)((int)puVar7 + 0xb) | 0xc0;
        *puVar6 = puVar7;
        puVar9[0xe] = puVar6;
        puVar9[0xf] = 1;
        puVar9[0xb] = uStackY_6c;
        puVar9[10] = puVar9[10] + 1;
LAB_0c213ca0:
        uVar32 = (uVar26 + 1) * 2;
        uVar30 = uVar26 + 1;
        while( true ) {
          uVar19 = uVar30;
          if (uVar26 == uStackY_6c - 1) {
            puVar6[uVar26] = 1;
          }
          else {
            puVar6[uVar26] = uVar32 | 1;
          }
          if (uStackY_6c <= uVar19) break;
          uVar32 = uVar32 + 2;
          puVar6 = (undefined4 *)puVar9[0xe];
          uVar30 = uVar19 + 1;
          uVar26 = uVar19;
        }
      }
      else {
        puVar9[0xe] = puVar6;
        puVar9[0xf] = uVar26;
        puVar9[0xb] = uStackY_6c;
        if (uVar26 < uStackY_6c) goto LAB_0c213ca0;
      }
      if (piVar8 == (int *)0x0) {
        piVar23 = (int *)(*(code *)*puVar9)(puVar9 + 4,0x10);
        if (piVar23 == (int *)0x0) {
          return (int *)0x0;
        }
        *piVar23 = 1;
        piVar23[1] = -0x80000000;
        goto LAB_0c213cf0;
      }
    }
    piVar23 = (int *)(uint)*(byte *)((int)piVar8 + 0xb);
  }
  if (piVar23 < (int *)0x40) {
    *(byte *)((int)piVar8 + 0xb) = (byte)piVar23 & 0x3f | 0x40;
    piVar23 = piVar8;
  }
  else {
    uVar26 = (uint)(*(byte *)((int)piVar8 + 7) >> 7);
    piVar23 = (int *)(*(code *)*puVar9)(puVar9 + 4,
                                        ((piVar8[1] & 0x7fffffffU) << uVar26) + (0x11 - uVar26));
    if (piVar23 == (int *)0x0) {
LAB_0c213eb4:
      piVar29 = (int *)0x0;
LAB_0c213eb8:
      iVar28 = *piVar8;
      *piVar8 = iVar28 + -1;
      if (0 < iVar28 + -1) {
        return piVar29;
      }
      if (0x3f < *(byte *)((int)piVar8 + 0xb)) {
        FUN_0c210220(puVar9,piVar8);
        return piVar29;
      }
      (*(code *)puVar9[1])(puVar9 + 4);
      return piVar29;
    }
    *piVar23 = 1;
    *(byte *)((int)piVar23 + 7) =
         *(byte *)((int)piVar23 + 7) & 0x7f | *(byte *)((int)piVar8 + 7) & 0x80;
    piVar23[1] = piVar23[1] & 0x80000000U | piVar8[1] & 0x7fffffffU;
    uVar26 = (uint)(*(byte *)((int)piVar8 + 7) >> 7);
    func_0x0c595e30(piVar23 + 4,piVar8 + 4,(((piVar8[1] & 0x7fffffffU) << uVar26) + 1) - uVar26);
    iVar13 = *piVar8;
    *piVar8 = iVar13 + -1;
    if (iVar13 + -1 < 1) {
      if (*(byte *)((int)piVar8 + 0xb) < 0x40) {
        (*(code *)puVar9[1])(puVar9 + 4);
      }
      else {
        FUN_0c210220(puVar9,piVar8);
      }
    }
  }
LAB_0c213cf0:
  piVar8 = (int *)puVar9[0xf];
  puVar9[0xf] = *(uint *)(puVar9[0xe] + (int)piVar8 * 4) >> 1;
  *(int **)(puVar9[0xe] + (int)piVar8 * 4) = piVar23;
  piVar23[2] = uVar12 | 0x40000000;
  piVar23[3] = (int)piVar8;
  puVar9[10] = puVar9[10] + 1;
  piVar23[3] = *(int *)(puVar9[0xd] + iVar28);
  *(int **)(puVar9[0xd] + iVar28) = piVar8;
  if ((int)puVar9[0xc] <= (int)puVar9[10]) {
    FUN_0c211d20(puVar9,puVar9[9] << 1);
  }
  return piVar8;
  while (pbVar24 = pbVar22, pbVar22 != pbVar27) {
LAB_0c23127e:
    pbVar22 = pbVar24 + 1;
    if (0x3f < (*pbVar24 ^ 0x80)) goto LAB_0c23124a;
  }
  uVar26 = 0xfffd;
  pbVar24 = pbVar27;
LAB_0c23119e:
  pbVar22 = pbVar24;
  if ((int)uVar12 < (int)pbVar10) {
    pbVar10 = pbStack_2c;
    if (iStack_28 != 0) {
      *(short *)(uStack_34 + (uVar12 + 8) * 2) = (short)uVar26;
      uVar12 = uVar12 + 1;
      goto joined_r0x0c23114e;
    }
    if (uVar26 < 0x100) {
      *(char *)(uStack_34 + uVar12 + 0x10) = (char)uVar26;
      uVar12 = uVar12 + 1;
      goto joined_r0x0c23114e;
    }
  }
  FUN_0c22ea20(&iStack_38);
  uVar12 = uStack_30;
  pbVar10 = pbStack_2c;
  goto joined_r0x0c23114e;
}


