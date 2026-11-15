/* Os @ 0xc265138 */

/* WARNING: Type propagation algorithm not settling */

undefined4 Os(void)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint in_r3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  bool bVar10;
  undefined8 uVar11;
  
code_r0x0c265138:
  if (in_r3 == 0) {
code_r0x0c2647b6:
    *(int *)(unaff_r7 + 0x1c) = unaff_r4;
    if (unaff_r5 != (int *)0x0) {
      do {
        unaff_r4 = *unaff_r5;
        unaff_r5 = (int *)unaff_r5[2];
        if ((*(char *)(unaff_r4 + 0x312) == '\0') &&
           (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x1c0) << 0x19))) {
          if (*(int *)(unaff_r4 + 500) == 0) {
            func_0x0c26159c(unaff_r7 + 0x28);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x2c);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar8 = *(undefined4 *)(unaff_r7 + 0x34);
            *unaff_r8 = *(undefined4 *)(unaff_r7 + 0x28);
            unaff_r8[1] = uVar4;
            unaff_r8[2] = uVar5;
            unaff_r8[3] = uVar8;
            uVar11 = func_0x0c2615e4(*unaff_r8,unaff_r8[1],unaff_r8[2],unaff_r8[3]);
            uVar11 = func_0x0c67e7ac((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),1000,0);
            iVar3 = (int)((ulonglong)uVar11 >> 0x20);
            uVar7 = *(uint *)(unaff_r6 + 0x1d8);
            iVar9 = (int)uVar7 >> 0x1f;
            bVar10 = uVar7 < (uint)uVar11;
            if ((int)((iVar9 - iVar3) - (uint)bVar10) < 0 ==
                (SBORROW4(iVar9,iVar3) != SBORROW4(iVar9 - iVar3,(uint)bVar10))) {
              uVar11 = func_0x0c2615e4(*unaff_r8,unaff_r8[1],unaff_r8[2],unaff_r8[3]);
              uVar7 = *(uint *)(unaff_r6 + 0x1dc);
              if (uVar7 != 0) {
                uVar11 = func_0x0c67e7ac((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),1000,0);
                iVar9 = (int)((ulonglong)uVar11 >> 0x20);
                iVar3 = (int)uVar7 >> 0x1f;
                bVar10 = uVar7 < (uint)uVar11;
                if ((int)((iVar3 - iVar9) - (uint)bVar10) < 0 !=
                    (SBORROW4(iVar3,iVar9) != SBORROW4(iVar3 - iVar9,(uint)bVar10))) {
                  if ((int)((uint)*(byte *)(unaff_r6 + 0x65e) << 0x1c) < 0) {
                    func_0x0c23f874();
                    goto code_r0x0c264a96;
                  }
                  goto code_r0x0c26499e;
                }
              }
              if (*(int *)(*(int *)(unaff_r4 + 0x1c4) + 0x38) == 0) {
                func_0x0c256938();
                bVar2 = func_0x0c239f68();
                if (*(char *)(unaff_r7 + 0x38) != '\0') {
                  func_0x0c256910();
                  goto code_r0x0c264a96;
                }
                bVar2 = bVar2 ^ 1;
                func_0x0c256910();
              }
              else {
                func_0x0c256938();
                bVar2 = (**(code **)(*(int *)(unaff_r4 + 0x1c4) + 0x38))();
                bVar2 = bVar2 & 1;
                func_0x0c256910();
              }
              if (bVar2 == 0) goto code_r0x0c2643c6;
code_r0x0c264a96:
              if ((int)((uint)*(byte *)(unaff_r6 + 0x65e) << 0x1c) < 0) {
                func_0x0c23f874();
              }
            }
            else if ((int)((uint)*(byte *)(unaff_r6 + 0x65e) << 0x1c) < 0) {
              func_0x0c23f874();
              goto code_r0x0c264a96;
            }
code_r0x0c26499e:
            func_0x0c23a1a4();
            func_0x0c264240();
          }
          else {
code_r0x0c2643c6:
            if ((((*(char *)(unaff_r6 + 0x478) == '\0') ||
                 (*(char *)(unaff_r4 + 0x310) == *(char *)(unaff_r6 + 0x478))) &&
                ((*unaff_r10 != 2 || (*(int *)(unaff_r4 + 500) == 0)))) &&
               (*(char *)(unaff_r4 + 0xb0) != '\0')) {
              iVar3 = func_0x0c239a6c(unaff_r4,0);
              if (iVar3 == 0) {
                if ((int)((uint)*(byte *)(unaff_r6 + 0x65e) << 0x1c) < 0) {
                  func_0x0c23f874();
                }
                *(undefined4 *)(unaff_r7 + 0x20) = 1;
              }
              else if (*(int *)(unaff_r9 + 0x2ec) == 0) {
                if (*(int *)(unaff_r4 + 0x2ec) == 0) goto code_r0x0c264418;
              }
              else if (((*(int *)(unaff_r4 + 0x2ec) != 0) && (iVar3 = func_0x0c4c956c(), iVar3 == 0)
                       ) && (-1 < (int)((uint)(*(byte *)(unaff_r9 + 0x1c3) ^
                                              *(byte *)(unaff_r4 + 0x1c3)) << 0x1c))) {
code_r0x0c264418:
                if (((((-1 < (int)((*(uint *)(*(int *)(unaff_r4 + 0x1c4) + 0x4c) ^
                                   *(uint *)(*(int *)(unaff_r9 + 0x1c4) + 0x4c)) << 0x1f)) ||
                      ((*(int *)(*(int *)(unaff_r4 + 0x1c4) + 0x48) ==
                        *(int *)(*(int *)(unaff_r9 + 0x1c4) + 0x44) &&
                       ((int)((uint)*(byte *)(unaff_r4 + 0x1c3) << 0x1b) < 0)))) &&
                     (((*(byte *)(unaff_r4 + 0x1c0) ^ *(byte *)(unaff_r9 + 0x1c0)) & 3) == 0)) &&
                    ((-1 < (int)((uint)*(byte *)(unaff_r9 + 0x1c0) << 0x1e) ||
                     (((*(char *)(unaff_r4 + 0x84) == *(char *)(unaff_r9 + 0x84) &&
                       (*(int *)(unaff_r4 + 0x80) == *(int *)(unaff_r9 + 0x80))) &&
                      ((iVar3 = func_0x0c261214(*(undefined4 *)(unaff_r9 + 0x78),
                                                *(undefined4 *)(unaff_r4 + 0x78)), iVar3 != 0 &&
                       ((iVar3 = func_0x0c26135c(*(undefined4 *)(unaff_r9 + 0x88),
                                                 *(undefined4 *)(unaff_r4 + 0x88)), iVar3 == 0 &&
                        (iVar3 = func_0x0c26135c(*(undefined4 *)(unaff_r9 + 0x8c),
                                                 *(undefined4 *)(unaff_r4 + 0x8c)), iVar3 == 0))))))
                     )))) && (((*(byte *)(unaff_r4 + 0x1c1) ^ *(byte *)(unaff_r9 + 0x1c1)) & 6) == 0
                             )) {
                  if ((int)((uint)*(byte *)(unaff_r9 + 0x1c0) << 0x1f) < 0) {
                    if ((((*(char *)(unaff_r4 + 0xa4) == *(char *)(unaff_r9 + 0xa4)) &&
                         (*(int *)(unaff_r4 + 0xa0) == *(int *)(unaff_r9 + 0xa0))) &&
                        (iVar3 = func_0x0c261214(*(undefined4 *)(unaff_r9 + 0x98),
                                                 *(undefined4 *)(unaff_r4 + 0x98)), iVar3 != 0)) &&
                       (-1 < (int)((uint)(*(byte *)(unaff_r9 + 0x1c0) ^ *(byte *)(unaff_r4 + 0x1c0))
                                  << 0x1c))) {
                      if (1 < *(byte *)(unaff_r9 + 0xa4) - 2) goto code_r0x0c264646;
                      if ((uint)*(byte *)(unaff_r4 + 0xa4) == (uint)*(byte *)(unaff_r9 + 0xa4)) {
                        if (*(int *)(*(int *)(unaff_r9 + 0x1c4) + 0x4c) << 0x1f < 0) {
                          iVar3 = func_0x0c26c1b8(unaff_r9 + 0x184,unaff_r4 + 0x184);
                        }
                        else {
                          iVar3 = func_0x0c26c1b8(unaff_r9 + 0x148,unaff_r4 + 0x148);
                        }
                        if (iVar3 != 0) goto code_r0x0c264646;
                      }
                    }
                  }
                  else {
code_r0x0c264646:
                    if (*(int *)(unaff_r4 + 500) == 0) {
                      sVar1 = *(short *)(unaff_r9 + 0x308);
                      if (*(int *)(unaff_r9 + 0x2f0) == 0) {
                        if ((sVar1 == 0) ||
                           ((*(short *)(unaff_r4 + 0x308) == sVar1 &&
                            (*(short *)(unaff_r4 + 0x2f4) == *(short *)(unaff_r9 + 0x2f4)))))
                        goto code_r0x0c26468a;
                      }
                      else if ((*(short *)(unaff_r4 + 0x308) == sVar1) &&
                              (((*(short *)(unaff_r9 + 0x2f4) == *(short *)(unaff_r4 + 0x2f4) &&
                                (*(int *)(unaff_r4 + 0x2f0) != 0)) &&
                               (iVar3 = func_0x0c4c956c(), iVar3 == 0)))) {
code_r0x0c26468a:
                        if ((((*(int *)(*(int *)(unaff_r9 + 0x1c4) + 0x4c) << 0x18 < 0) ||
                             ((((iVar3 = func_0x0c26135c(*(undefined4 *)(unaff_r9 + 0xe0),
                                                         *(undefined4 *)(unaff_r4 + 0xe0)),
                                iVar3 == 0 &&
                                (iVar3 = func_0x0c26135c(*(undefined4 *)(unaff_r9 + 0xe4),
                                                         *(undefined4 *)(unaff_r4 + 0xe4)),
                                iVar3 == 0)) &&
                               (iVar3 = func_0x0c26135c(*(undefined4 *)(unaff_r9 + 0xec),
                                                        *(undefined4 *)(unaff_r4 + 0xec)),
                               iVar3 == 0)) &&
                              (iVar3 = func_0x0c26135c(*(undefined4 *)(unaff_r9 + 0xf0),
                                                       *(undefined4 *)(unaff_r4 + 0xf0)), iVar3 == 0
                              )))) && (*(char *)(unaff_r9 + 0x313) == *(char *)(unaff_r4 + 0x313)))
                           && (((puVar6 = *(undefined4 **)(unaff_r9 + 0x1c4),
                                (puVar6[0x11] & 3) == 0 || (*(byte *)(unaff_r4 + 0x311) < 0x14)) ||
                               ((2 < *(byte *)(unaff_r6 + 0xcdc) &&
                                ((*(byte *)(unaff_r4 + 0x311) < 0x1e ||
                                 (0x1d < *(byte *)(unaff_r6 + 0xcdc))))))))) {
                          if ((puVar6[0x12] & 0xc) != 0) {
                            iVar3 = func_0x0c26135c(*(undefined4 *)(unaff_r9 + 0x290),
                                                    *(undefined4 *)(unaff_r4 + 0x290));
                            if (((iVar3 != 0) ||
                                (iVar3 = func_0x0c26135c(*(undefined4 *)(unaff_r9 + 0x294),
                                                         *(undefined4 *)(unaff_r4 + 0x294)),
                                iVar3 != 0)) ||
                               (*(short *)(unaff_r9 + 0x2e0) != *(short *)(unaff_r4 + 0x2e0)))
                            goto joined_r0x0c264b44;
                            puVar6 = *(undefined4 **)(unaff_r9 + 0x1c4);
                          }
                          if (((int)(puVar6[0x13] << 0x1f) < 0) ||
                             ((*(byte *)(unaff_r9 + 0x1c0) & 9) != 1)) {
                            iVar3 = func_0x0c261214(*puVar6,**(undefined4 **)(unaff_r4 + 0x1c4));
                            if ((iVar3 != 0) ||
                               ((*(int *)(*(int *)(unaff_r4 + 0x1c4) + 0x48) ==
                                 *(int *)(*(int *)(unaff_r9 + 0x1c4) + 0x44) &&
                                ((int)((uint)*(byte *)(unaff_r4 + 0x1c3) << 0x1b) < 0)))) {
                              uVar7 = (uint)*(byte *)(unaff_r9 + 0x1c1);
                              if ((int)(uVar7 << 0x1e) < 0) {
                                iVar3 = func_0x0c261214(*(undefined4 *)(unaff_r9 + 0x68),
                                                        *(undefined4 *)(unaff_r4 + 0x68));
                                if (iVar3 == 0) goto joined_r0x0c264b44;
                                uVar7 = (uint)*(byte *)(unaff_r9 + 0x1c1);
                              }
                              if (((((-1 < (int)(uVar7 << 0x1d)) ||
                                    (*(int *)(unaff_r9 + 0x304) == *(int *)(unaff_r4 + 0x304))) &&
                                   (iVar3 = func_0x0c261214(*(undefined4 *)(unaff_r9 + 0x50),
                                                            *(undefined4 *)(unaff_r4 + 0x50)),
                                   iVar3 != 0)) &&
                                  (*(int *)(unaff_r9 + 0x300) == *(int *)(unaff_r4 + 0x300))) &&
                                 ((-1 < *(int *)(*(int *)(unaff_r9 + 0x1c4) + 0x4c) << 0x1f ||
                                  (iVar3 = func_0x0c26c1b8(unaff_r9 + 0x148,unaff_r4 + 0x148),
                                  iVar3 != 0)))) goto code_r0x0c264756;
                            }
                          }
                          else {
code_r0x0c264756:
                            if (*(int *)(unaff_r7 + 0x14) == 0) {
                              if (*(char *)(unaff_r4 + 0x200) == '\0') {
code_r0x0c264768:
                                if (*(int *)(unaff_r7 + 0xc) == 0) {
                                  if (*(char *)(unaff_r4 + 0x201) == '\0') {
                                    if (*(int *)(unaff_r7 + 0x14) == 0) {
                                      *(int *)(unaff_r7 + 0x1c) = unaff_r4;
                                      break;
                                    }
                                    in_r3 = (uint)*(byte *)(unaff_r4 + 0x200);
                                    goto code_r0x0c265138;
                                  }
                                }
                                else if ((((*(int *)(unaff_r4 + 0xa8) != 0) &&
                                          (*(int *)(unaff_r4 + 0xac) != 0)) &&
                                         (iVar3 = func_0x0c26135c(*(undefined4 *)(unaff_r9 + 0xa8)),
                                         iVar3 == 0)) &&
                                        (iVar3 = func_0x0c26135c(*(undefined4 *)(unaff_r9 + 0xac),
                                                                 *(undefined4 *)(unaff_r4 + 0xac)),
                                        iVar3 == 0)) {
                                  if (((*(int *)(unaff_r7 + 0x14) != 0) &&
                                      (*(char *)(unaff_r4 + 0x200) != '\0')) ||
                                     (*(char *)(unaff_r4 + 0x201) != '\0')) goto LAB_0c26494e;
                                  goto code_r0x0c2647b6;
                                }
                              }
                            }
                            else {
                              iVar3 = func_0x0c26135c(*(undefined4 *)(unaff_r9 + 0xe0),
                                                      *(undefined4 *)(unaff_r4 + 0xe0));
                              if ((iVar3 == 0) &&
                                 (iVar3 = func_0x0c26135c(*(undefined4 *)(unaff_r9 + 0xe4),
                                                          *(undefined4 *)(unaff_r4 + 0xe4)),
                                 iVar3 == 0)) goto code_r0x0c264768;
                              if (*(char *)(unaff_r4 + 0x200) == '\0') goto code_r0x0c2647b6;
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
        }
joined_r0x0c264b44:
        if (unaff_r5 == (int *)0x0) break;
      } while( true );
    }
    if (*(int *)(unaff_r7 + 0x1c) == 0) {
      if (*(int *)(unaff_r6 + 0x80) != 0) {
        func_0x0c25fd2c();
      }
      if ((*(int *)(unaff_r7 + 0x20) != 0) && ((int)((uint)*(byte *)(unaff_r6 + 0x660) << 0x1d) < 0)
         ) {
        if ((int)((uint)*(byte *)(unaff_r6 + 0x65e) << 0x1c) < 0) {
          func_0x0c23f874();
        }
        **(undefined1 **)(unaff_r7 + 0x70) = 1;
      }
      return 0;
    }
  }
  else {
LAB_0c26494e:
    *(int *)(unaff_r7 + 0x1c) = unaff_r4;
    **(undefined1 **)(unaff_r7 + 0x24) = 1;
  }
  func_0x0c256938();
  if (*(int *)(unaff_r6 + 0x80) != 0) {
    func_0x0c25fd2c();
  }
  **(undefined4 **)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x1c);
  return 1;
}

