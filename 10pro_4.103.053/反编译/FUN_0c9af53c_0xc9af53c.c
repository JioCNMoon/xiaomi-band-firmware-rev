// FUN_0c9af53c @ 0xc9af53c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9a975c) */
/* WARNING: Removing unreachable block (ram,0x0c9a97c2) */
/* WARNING: Removing unreachable block (ram,0x0c9a97ca) */
/* WARNING: Removing unreachable block (ram,0x0c9a97d0) */
/* WARNING: Removing unreachable block (ram,0x0c9a97d4) */
/* WARNING: Removing unreachable block (ram,0x0c9a97de) */
/* WARNING: Removing unreachable block (ram,0x0c9a97e8) */
/* WARNING: Removing unreachable block (ram,0x0c9a9772) */
/* WARNING: Removing unreachable block (ram,0x0c9a97fa) */
/* WARNING: Removing unreachable block (ram,0x0c9a9778) */
/* WARNING: Removing unreachable block (ram,0x0c9a9780) */
/* WARNING: Removing unreachable block (ram,0x0c9a9788) */
/* WARNING: Removing unreachable block (ram,0x0c9a9794) */
/* WARNING: Removing unreachable block (ram,0x0c9a979c) */
/* WARNING: Removing unreachable block (ram,0x0c9a9806) */
/* WARNING: Removing unreachable block (ram,0x0c9a9816) */
/* WARNING: Removing unreachable block (ram,0x0c9a97b6) */
/* WARNING: Removing unreachable block (ram,0x0c9a981e) */
/* WARNING: Removing unreachable block (ram,0x0c9a97b8) */
/* WARNING: Removing unreachable block (ram,0x0c9a97fe) */

int FUN_0c9af53c(int param_1,int param_2,char *param_3)

{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  ushort uVar8;
  ushort uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 unaff_r4;
  int *piVar12;
  undefined1 uVar13;
  char acStack_38 [4];
  int *piStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char acStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    return param_1;
  }
  if (param_2 == 0x6003) {
    if (param_3 == (char *)0x0) {
      if (iRam2011f3e4 != 0) {
        iVar5 = FUN_0c99d3cc(1);
        iRam2011f3e4 = 0;
        uRam2011f3e2 = 0;
        return iVar5;
      }
      return 0x2011f3cc;
    }
    if ((*param_3 == '\0') || (*param_3 == -0x1b)) {
      piVar6 = *(int **)(param_3 + 4);
      uStack_14 = unaff_r4;
      FUN_0c9ab144(0x2011f3cc);
      if (cRam2011f3c4 != '\x02') {
        uStack_1c = *(undefined4 *)(param_3 + 4);
        acStack_20[0] = *param_3;
        cRam2011f3c4 = 1;
        iVar5 = (*pcRam2011f574)(99,acStack_20);
        return iVar5;
      }
      if (10 < *(ushort *)((int)piVar6 + 2)) {
        iVar5 = *(ushort *)(piVar6 + 1) + 8;
        if (*(char *)((int)piVar6 + (uint)*(byte *)((int)piVar6 + iVar5) + iVar5) != '\0') {
          FUN_0c99cc54(piVar6);
          if (cRam2011f3c4 == '\x02') {
            uVar7 = (uint)bRam2011f3c6;
            if (uVar7 == 6) {
              uStack_24 = 0x2011f426;
              uStack_28 = (uint)CONCAT21(uStack_28._2_2_,cRam2011f424) << 8;
              cRam2011f3c4 = '\x01';
              iVar5 = (*pcRam2011f574)(0x67,&uStack_28);
            }
            else {
              iVar5 = 2;
              if (uRam2011f578 < 5) {
                uRam2011f578 = uRam2011f578 + 1;
                iVar5 = FUN_0c99cb7c(*(short *)(iRam2011f3c8 + 2) + 0xd);
                if (iVar5 != 0) {
                  *(undefined4 *)(iVar5 + 2) = 0x50000;
                  func_0x0cbbb388(iVar5,iRam2011f3c8,
                                  (uint)*(ushort *)(iRam2011f3c8 + 4) +
                                  (uint)*(ushort *)(iRam2011f3c8 + 2) + 8);
                  uVar8 = *(short *)(iVar5 + 4) - 1;
                  *(ushort *)(iVar5 + 4) = uVar8;
                  *(char *)(iVar5 + uVar8 + 8) = (char)*(undefined2 *)(iVar5 + 2) + '\x01';
                  *(short *)(iVar5 + 2) = *(short *)(iVar5 + 2) + 1;
                  iVar4 = FUN_0c9a961c(0,iVar5);
                  if (iVar4 == 0) {
                    iRam2011f3e4 = FUN_0c99d334(1,(uint)(iRam2011f3b0 * 1000) / 100,0x6a);
                    uRam2011f3e2 = 1;
                    return iRam2011f3e4;
                  }
                  iVar5 = FUN_0c99cc54(iVar5);
                }
                uVar7 = (uint)bRam2011f3c6;
              }
              cRam2011f3c4 = '\x01';
              if (uVar7 < 10) {
                uStack_28 = CONCAT31(uStack_28._1_3_,2);
                if (*(char *)(uVar7 + 0x2ce12374) == 'd') {
                  uStack_1c = CONCAT31(uStack_1c._1_3_,8);
                  if ((cRam2011f424 != '\0') &&
                     ((sRam2011f426 == -0x774c ||
                      ((cRam2011f424 != '\x01' &&
                       ((sRam2011f428 == -0x774c ||
                        ((cRam2011f424 != '\x02' &&
                         ((sRam2011f42a == -0x774c ||
                          ((cRam2011f424 != '\x03' &&
                           ((sRam2011f42c == -0x774c ||
                            ((cRam2011f424 != '\x04' &&
                             ((sRam2011f42e == -0x774c ||
                              ((cRam2011f424 != '\x05' &&
                               ((sRam2011f430 == -0x774c ||
                                ((cRam2011f424 != '\x06' &&
                                 ((sRam2011f432 == -0x774c ||
                                  ((cRam2011f424 != '\a' &&
                                   ((sRam2011f434 == -0x774c ||
                                    ((cRam2011f424 != '\b' &&
                                     ((sRam2011f436 == -0x774c ||
                                      ((cRam2011f424 != '\t' &&
                                       ((sRam2011f438 == -0x774c ||
                                        ((cRam2011f424 != '\n' &&
                                         ((sRam2011f43a == -0x774c ||
                                          ((cRam2011f424 != '\v' &&
                                           ((sRam2011f43c == -0x774c ||
                                            ((cRam2011f424 != '\f' &&
                                             ((sRam2011f43e == -0x774c ||
                                              ((cRam2011f424 != '\r' &&
                                               ((sRam2011f440 == -0x774c ||
                                                ((cRam2011f424 != '\x0e' &&
                                                 ((sRam2011f442 == -0x774c ||
                                                  ((cRam2011f424 != '\x0f' &&
                                                   (sRam2011f444 == -0x774c)))))))))))))))))))))))))
                                       ))))))))))))))))))))))))))))))))))))) {
                    uStack_1c = CONCAT31(uStack_1c._1_3_,0x14);
                  }
                }
                iVar5 = (*pcRam2011f574)(*(char *)(uVar7 + 0x2ce12374),&uStack_28);
                return iVar5;
              }
            }
          }
          else {
            uStack_28 = CONCAT31(uStack_28._1_3_,2);
            iVar5 = (*pcRam2011f574)(0x6a,&uStack_28);
          }
          return iVar5;
        }
        *(ushort *)(piVar6 + 1) = *(ushort *)(piVar6 + 1) + 1;
        *(ushort *)((int)piVar6 + 2) = *(ushort *)((int)piVar6 + 2) - 1;
        if (bRam2011f3c6 != 1) {
          if (bRam2011f3c6 != 2) {
            if (bRam2011f3c6 == 0) {
              uStack_1c = uStack_14;
              uVar7 = (uint)*(ushort *)(piVar6 + 1);
              uStack_30 = 3;
              uStack_24._0_1_ = 8;
              if (*(char *)((int)piVar6 + uVar7 + 8) == '\a') {
                if ((*(char *)((int)piVar6 + uVar7 + 0x11) == '\0') &&
                   (iVar5 = FUN_0ca4ed90(0x2011f446,(int)piVar6 + uVar7 + 9), iVar5 == 0)) {
                  uVar8 = *(ushort *)((int)piVar6 + uVar7 + 0x22);
                  if (((uVar8 & 0xff) << 8 | (uint)(uVar8 >> 8)) ==
                      ((uint)*(byte *)((int)piVar6 + uVar7 + 0x21) +
                       ((uint)*(byte *)((int)piVar6 + uVar7 + 0x20) +
                        ((uint)*(byte *)((int)piVar6 + uVar7 + 0x1f) +
                         ((uint)*(byte *)((int)piVar6 + uVar7 + 0x1e) +
                          (uint)(ushort)((ushort)*(byte *)((int)piVar6 + uVar7 + 0x14) +
                                         (ushort)*(byte *)((int)piVar6 + uVar7 + 0x15) +
                                         (ushort)*(byte *)((int)piVar6 + uVar7 + 0x16) +
                                         (ushort)*(byte *)((int)piVar6 + uVar7 + 0x17) +
                                         (ushort)*(byte *)((int)piVar6 + uVar7 + 0x18) +
                                         (ushort)*(byte *)((int)piVar6 + uVar7 + 0x19) +
                                         (ushort)*(byte *)((int)piVar6 + uVar7 + 0x1a) +
                                         (ushort)*(byte *)((int)piVar6 + uVar7 + 0x1b) +
                                         (ushort)*(byte *)((int)piVar6 + uVar7 + 0x1c) +
                                        (ushort)*(byte *)((int)piVar6 + uVar7 + 0x1d)) & 0xffff) &
                        0xffff) & 0xffff) & 0xffff)) {
                    uRam2011f404 = 0;
                    bRam2011f405 = *(byte *)((int)piVar6 + uVar7 + 0x14);
                    if (bRam2011f405 < 0x20) {
                      uRam2011f406 = *(undefined1 *)((int)piVar6 + uVar7 + 0x15);
                      uRam2011f407 = *(undefined1 *)((int)piVar6 + uVar7 + 0x16);
                      uVar8 = *(ushort *)((int)piVar6 + uVar7 + 0x17);
                      uRam2011f408 = (ushort)((uVar8 & 0xff) << 8) | uVar8 >> 8;
                      iStack_2c = (uint)uRam2011f408 << 4;
                      uRam2011f40a = *(undefined1 *)((int)piVar6 + uVar7 + 0x1d);
                      uStack_30 = 0;
                      uStack_2f = 3;
                      cRam2011f40b = *(char *)((int)piVar6 + uVar7 + 0x1e);
                      uVar8 = *(ushort *)((int)piVar6 + uVar7 + 0x20);
                      uRam2011f40c = (uint)*(byte *)((int)piVar6 + uVar7 + 0x1f) * 0x10000 +
                                     ((uVar8 & 0xff) << 8 | (uint)(uVar8 >> 8));
                      uStack_28 = uRam2011f40c;
                      if (cRam2011f40b == '\0') {
                        uStack_24._0_1_ = 7;
                      }
                      else {
                        uStack_24._0_1_ = 6;
                        uRam2011f404 = 0;
                      }
                    }
                    else {
                      uRam2011f404 = 3;
                      uStack_30 = 0xe7;
                    }
                  }
                  else {
                    uRam2011f404 = 3;
                  }
                }
                else {
                  uStack_30 = 3;
                }
              }
              cRam2011f3c4 = 1;
              if ((cRam2011f424 != '\0') &&
                 ((sRam2011f426 == -0x774c ||
                  ((cRam2011f424 != '\x01' &&
                   ((sRam2011f428 == -0x774c ||
                    ((cRam2011f424 != '\x02' &&
                     ((sRam2011f42a == -0x774c ||
                      ((cRam2011f424 != '\x03' &&
                       ((sRam2011f42c == -0x774c ||
                        ((cRam2011f424 != '\x04' &&
                         ((sRam2011f42e == -0x774c ||
                          ((cRam2011f424 != '\x05' &&
                           ((sRam2011f430 == -0x774c ||
                            ((cRam2011f424 != '\x06' &&
                             ((sRam2011f432 == -0x774c ||
                              ((cRam2011f424 != '\a' &&
                               ((sRam2011f434 == -0x774c ||
                                ((cRam2011f424 != '\b' &&
                                 ((sRam2011f436 == -0x774c ||
                                  ((cRam2011f424 != '\t' &&
                                   ((sRam2011f438 == -0x774c ||
                                    ((cRam2011f424 != '\n' &&
                                     ((sRam2011f43a == -0x774c ||
                                      ((cRam2011f424 != '\v' &&
                                       ((sRam2011f43c == -0x774c ||
                                        ((cRam2011f424 != '\f' &&
                                         ((sRam2011f43e == -0x774c ||
                                          ((cRam2011f424 != '\r' &&
                                           ((sRam2011f440 == -0x774c ||
                                            ((cRam2011f424 != '\x0e' &&
                                             ((sRam2011f442 == -0x774c ||
                                              ((cRam2011f424 != '\x0f' && (sRam2011f444 == -0x774c))
                                              ))))))))))))))))))))))))))))))))))))))))))))))))))))))
                   )))))) {
                uStack_24._0_1_ = (byte)uStack_24 & 0xf7 | 0x14;
              }
              (*pcRam2011f574)(100,&uStack_30);
              iVar5 = FUN_0c99cc54(piVar6);
              return iVar5;
            }
            goto code_r0x0c99cc54;
          }
          uStack_18 = uStack_14;
          uVar7 = (uint)*(ushort *)(piVar6 + 1);
          if (((*(char *)((int)piVar6 + uVar7 + 0x11) == '\0') &&
              (iVar5 = FUN_0ca4ed90(0x2011f446,(int)piVar6 + uVar7 + 9,8), iVar5 == 0)) &&
             (*(char *)((int)piVar6 + uVar7 + 8) == '\t')) {
            if ((int)((uint)bRam2011f44f << 0x1f) < 0) {
              uVar13 = 0;
              uRam2011f40c = uRam2011f410;
            }
            else {
              if (uRam2011f414 < uRam2011f410) {
                iVar5 = FUN_0c9aeb64(0x2011f3b0);
              }
              else {
                bRam2011f44f = bRam2011f44f | 1;
                iVar5 = FUN_0c9ae9c4(0x2011f3b0,0);
              }
              uVar13 = (undefined1)iVar5;
              if (iVar5 == 0) goto LAB_0c9af410;
            }
          }
          else {
            uVar13 = 3;
          }
          cRam2011f3c4 = '\x01';
          uStack_28 = CONCAT31(uStack_28._1_3_,uVar13);
          (*pcRam2011f574)(0x61,&uStack_28);
LAB_0c9af410:
          iVar5 = FUN_0c99cc54(piVar6);
          return iVar5;
        }
        uStack_1c = uStack_14;
        uVar7 = (uint)*(ushort *)(piVar6 + 1);
        cVar2 = *(char *)((int)piVar6 + uVar7 + 0x11);
        if (((cVar2 == '\0') &&
            (iVar5 = FUN_0ca4ed90(0x2011f446,(int)piVar6 + uVar7 + 9,8), iVar5 == 0)) &&
           ((uVar11 = (uint)*(byte *)((int)piVar6 + uVar7 + 0x13),
            uVar11 == iRam2011f41c + 0xfU >> 4 && (*(char *)((int)piVar6 + uVar7 + 8) == '\a')))) {
          iRam2011f420 = iRam2011f420 + iRam2011f41c;
          uVar8 = *(short *)((int)piVar6 + 2) - 0xc;
          uVar7 = (uVar11 & 0xf) * 0x10;
          uVar9 = (ushort)uVar7;
          *(short *)(piVar6 + 1) = (short)piVar6[1] + 0xc;
          *(ushort *)((int)piVar6 + 2) = uVar8;
          acStack_38[0] = cVar2;
          if (uVar7 <= uVar8) {
            if (((int)((uint)bRam2011f44f << 0x1f) < 0) && ((uRam2011f40c & 0xf) != 0)) {
              uVar9 = uVar9 + (short)(uRam2011f40c & 0xf) + -0x10 & 0xff;
            }
            *(ushort *)((int)piVar6 + 2) = uVar9;
            piStack_34 = piVar6;
            (*pcRam2011f574)(0x62,acStack_38);
            iVar5 = 0;
            if ((-1 < (int)((uint)bRam2011f44f << 0x1f)) &&
               (iVar5 = FUN_0c9aef4c(0x2011f3b0), iVar5 == 0)) {
              return 0;
            }
            goto LAB_0c9af340;
          }
        }
        FUN_0c99cc54(piVar6);
        iVar5 = 3;
LAB_0c9af340:
        cRam2011f3c4 = 1;
        _uStack_30 = CONCAT11(uStack_2f,(char)iVar5);
        iVar5 = (*pcRam2011f574)(0x60,&uStack_30);
        return iVar5;
      }
      FUN_0c9ae354(2);
      goto code_r0x0c99cc54;
    }
    if (*(int *)(param_3 + 4) == 0) {
      FUN_0c9ab144(0x2011f3cc);
    }
    else {
      FUN_0c99cc54();
      param_3[4] = '\0';
      param_3[5] = '\0';
      param_3[6] = '\0';
      param_3[7] = '\0';
      FUN_0c9ab144(0x2011f3cc);
    }
    FUN_0c9ae354(*param_3);
  }
  else {
    if (param_2 != 0x6004) {
      if (param_2 != 0x6002) {
        return 0;
      }
      FUN_0c9ab144(0x2011f3cc);
      if (iRam2011f3c8 != 0) {
        FUN_0c99cc54();
        iRam2011f3c8 = 0;
      }
      cRam2011f3c4 = 0;
      uRam2011f190 = 0;
      return 0x2011f190;
    }
    FUN_0c9ab144(0x2011f3cc);
    iVar5 = FUN_0c9ae354(0xb2);
    if (param_3 == (char *)0x0) {
      return iVar5;
    }
  }
  piVar6 = *(int **)(param_3 + 4);
  if (piVar6 == (int *)0x0) {
    return 0;
  }
code_r0x0c99cc54:
  if (piVar6 == (int *)0x0) {
    iVar5 = 0xffff;
  }
  else {
    piVar12 = piVar6 + -2;
    piVar10 = piVar6;
    if ((-1 < (int)piVar6 << 0x1f) && (*(byte *)(piVar6 + -1) < 4)) {
      piVar10 = (int *)((uint)*(ushort *)((uint)*(byte *)(piVar6 + -1) * 0x10 + 0x2011e560) +
                       (int)piVar6);
    }
    if (((int)piVar10 << 0x1f < 0) || (*piVar10 != -0x22452246)) {
      iVar5 = 0xffff;
    }
    else if (*(char *)((int)piVar6 + -3) == '\x01') {
      if (*(byte *)(piVar6 + -1) < 4) {
        FUN_0c99d024();
        uVar7 = (uint)*(byte *)(piVar6 + -1);
        puVar3 = *(undefined4 **)(uVar7 * 0x10 + 0x2011e55c);
        if (puVar3 == (undefined4 *)0x0) {
          *(int **)(uVar7 * 0x10 + 0x2011e558) = piVar12;
        }
        else {
          *puVar3 = piVar12;
        }
        *(int **)(uVar7 * 0x10 + 0x2011e55c) = piVar12;
        iVar5 = (uVar7 + 2) * 0x10;
        piVar6[-2] = 0;
        *(undefined1 *)((int)piVar6 + -3) = 0;
        sVar1 = *(short *)(iVar5 + 0x2011e544);
        if (sVar1 != 0) {
          *(short *)(iVar5 + 0x2011e544) = sVar1 + -1;
        }
        if (iRam2011e540 == 0) {
          return 1;
        }
        iVar5 = FUN_0ca46318();
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = 0xf6;
        }
        return iVar5;
      }
      iVar5 = 0xfffd;
    }
    else {
      iVar5 = 0xfffc;
    }
  }
  return iVar5;
}


