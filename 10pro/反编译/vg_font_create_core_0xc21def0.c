// vg_font_create_core @ 0xc21def0  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c21de64) overlaps instruction at (ram,0x0c21de62)
    */
/* WARNING: Removing unreachable block (ram,0x0c21dca2) */
/* WARNING: Removing unreachable block (ram,0x0c21dc80) */
/* WARNING: Removing unreachable block (ram,0x0c21dec4) */
/* WARNING: Removing unreachable block (ram,0x0c21da5c) */
/* WARNING: Removing unreachable block (ram,0x0c21deee) */

code * vg_font_create_core(code *param_1,undefined4 param_2,undefined4 param_3,code *param_4,
                          code *param_5,code *param_6,code *param_7,undefined4 param_8,code *param_9
                          ,code *param_10,code *param_11,code *param_12,code *param_13,
                          code *param_14,code *param_15,code *param_16)

{
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint extraout_r1;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  code *pcVar9;
  code *pcVar10;
  code *unaff_r4;
  uint *puVar11;
  int unaff_r5;
  code *pcVar12;
  code *pcVar13;
  code *unaff_r6;
  code *unaff_r7;
  code *unaff_r8;
  code *pcVar14;
  code *unaff_r9;
  int unaff_r10;
  code *unaff_r11;
  code *in_r12;
  int in_lr;
  char cVar15;
  char in_OV;
  bool bVar16;
  undefined1 uVar17;
  undefined8 uVar18;
  code *in_stack_00000044;
  code *pcStack_18;
  code *pcVar19;
  
  pcVar9 = *(code **)(param_1 + 0x5c);
  if (-1 < (int)pcVar9 << 0x1d) {
    return param_1;
  }
  pcVar12 = *(code **)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 0x70);
  puVar11 = *(uint **)(pcVar12 + 0x264);
  while (puVar11 != (uint *)0x0) {
    uVar6 = puVar11[8];
    in_OV = SBORROW4(iVar4,uVar6);
    if (iVar4 < (int)uVar6) {
      puVar11 = (uint *)*puVar11;
    }
    else {
      if (iVar4 <= (int)uVar6) {
        *(uint *)(param_1 + 0x5c) = (uint)pcVar9 & 0xfffffffb;
        *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x60) = 0;
        if ((int)pcVar9 << 0x1c < 0) {
          *(uint *)(pcVar12 + 4) = *(uint *)(pcVar12 + 4) - 1;
        }
        iVar4 = *(int *)(param_1 + 0x68);
        **(int **)(param_1 + 0x6c) = iVar4;
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(param_1 + 0x6c);
        if (puVar11[6] != 0) {
          return param_1;
        }
        if ((uint *)puVar11[4] != puVar11 + 4) {
          return param_1;
        }
        pcVar9 = (code *)func_0x0c21d074(puVar11,*(undefined4 *)(param_1 + 4));
        return pcVar9;
      }
      puVar11 = (uint *)puVar11[1];
    }
  }
  uVar17 = true;
  cVar15 = '\0';
  puVar3 = (undefined4 *)func_0x0c124180(0x2cb3ddbc,0xa21);
  pcStack_18 = param_4;
  if (!(bool)uVar17 && cVar15 == in_OV) {
    return (code *)*puVar3;
  }
LAB_0c21dedc:
  pcVar10 = (code *)0x0;
  func_0x0c124180(0x2cb3ddbc,0x5b7);
  pcVar14 = unaff_r9;
  pcVar5 = unaff_r8;
  pcVar1 = unaff_r9;
  pcVar19 = unaff_r9;
  if ((bool)uVar17 || cVar15 != in_OV) {
    pcVar1 = (code *)0xe4;
    goto LAB_0c21de5a;
  }
LAB_0c21de04:
  uVar6 = *(uint *)(pcVar9 + 0x18);
  *(code **)(pcVar9 + 0x18) = pcVar1 + uVar6;
  *(code **)(pcVar9 + 0x1c) = pcVar14 + *(uint *)(pcVar9 + 0x1c) + (uint)CARRY4(uVar6,(uint)pcVar1);
  param_12 = unaff_r7;
LAB_0c21db7c:
  if (unaff_r9 == (code *)0x0) {
    *(uint *)(param_16 + 0x11c) = 0;
    if (pcVar19 == (code *)0x0) {
      pcVar19 = (code *)0x0;
      unaff_r9 = pcVar1;
      if (pcVar1 == (code *)0x0) goto LAB_0c21ddf0;
      if ((param_11 == (code *)0x40) && (unaff_r5 = unaff_r5 + -1, unaff_r5 != 0)) {
        param_12 = (code *)0x0;
        do {
          while( true ) {
            unaff_r11 = (code *)0x0;
            if ((*(int *)(unaff_r10 + 0x40) == 0) && (*(uint *)(param_16 + 0x114) == 0))
            goto LAB_0c21dbac;
            pcStack_18 = pcVar5;
            if ((*(uint *)(param_16 + 200) != 0xffffffff) &&
               (**(int **)(param_16 + 0x90) != **(int **)(param_16 + 0x8c))) break;
            if (param_12 != (code *)0x0) goto LAB_0c21dc28;
LAB_0c21da18:
            *(code **)(param_16 + 0x88) = param_12;
            param_11 = (code *)func_0x0c10f9f8(param_8,&stack0x00000068,0x40);
            puVar11 = (uint *)func_0x0c1245bc();
            uVar6 = *puVar11;
            uVar18 = func_0x0c21d034(1);
            uVar18 = func_0x0c67e7f8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),1000000,0);
            *(undefined8 *)(unaff_r10 + 0x180) = uVar18;
            pcVar1 = (code *)func_0x0c1245bc();
            *(uint *)pcVar1 = uVar6;
            if (param_11 == (code *)0x0) goto LAB_0c21dbac;
LAB_0c21da7c:
            pcVar12 = param_11;
            if (param_11 == (code *)0xffffffff) {
              piVar2 = (int *)func_0x0c1245bc();
              if (*piVar2 != 4) {
                puVar3 = (undefined4 *)func_0x0c1245bc();
                pcVar9 = (code *)*puVar3;
                in_OV = SBORROW4((int)pcVar9,0xb);
                if (pcVar9 != (code *)0xb) {
                  uVar17 = 1;
                  cVar15 = '\0';
                  unaff_r8 = pcVar5;
                  goto LAB_0c21dedc;
                }
              }
              pcVar1 = param_12 + 1;
              if (pcVar1 != (code *)0x0) {
                bVar16 = param_12 != (code *)0x0;
                param_12 = unaff_r6;
                if (bVar16) goto LAB_0c21dcb0;
                goto LAB_0c21dbac;
              }
            }
            else {
              in_stack_00000044 = param_11;
              *(undefined1 **)(param_16 + 0x11c) = &stack0x0000003c;
              pcVar14 = param_16;
              if (0 < (int)param_11) {
                pcStack_18 = (code *)0x0;
                pcVar14 = (code *)0x0;
                unaff_r8 = (code *)0x0;
                param_10 = (code *)(unaff_r10 + 400);
                pcVar10 = (code *)&stack0x00000070;
                pcVar19 = (code *)0x0;
                param_6 = (code *)0x0;
                unaff_r11 = param_16;
                unaff_r4 = pcVar5;
                do {
                  pcVar9 = *(code **)pcVar10;
                  pcVar5 = unaff_r4;
                  if (pcVar9 != (code *)0xffffffff) {
                    if (*(code **)(unaff_r11 + 0x110) != pcVar9) {
                      if ((int)pcVar9 < 0) {
                        func_0x0c124180(0x2cb3ddbc,0x5e1,0);
                      }
                      else if (pcVar9 < *(code **)(unaff_r10 + 0x3c)) {
                        unaff_r6 = *(code **)(*(int *)(unaff_r10 + 0x38) + (int)pcVar9 * 8);
                        pcVar7 = (code *)(*(int *)(unaff_r10 + 0x38) + (int)pcVar9 * 8);
                        if (pcVar7 != unaff_r6) {
                          pcVar9 = *(code **)unaff_r6;
                          do {
                            pcVar12 = pcVar9;
                            pcVar1 = *(code **)(pcVar10 + -8);
                            pcVar9 = (code *)((*(uint *)(unaff_r6 + 8) | 0x18) & (uint)pcVar1);
                            if ((pcVar9 == (code *)0x8) || (pcVar9 == (code *)0x10)) {
                              pcVar9 = (code *)((uint)pcVar9 | *(uint *)(unaff_r6 + 8) & 0x17);
LAB_0c21db18:
                              param_14 = unaff_r6 + -0x14;
                              if (param_14 == param_10) {
                                param_6 = (code *)0x1;
                              }
                              else {
                                func_0x0c21e928();
                                unaff_r6 = *(code **)(unaff_r6 + -0x14);
                                pcVar1 = (code *)(*unaff_r6)();
                              }
                              pcVar14 = pcVar14 + 1;
                              param_13 = pcVar9;
                            }
                            else if (pcVar9 != (code *)0x0) goto LAB_0c21db18;
                            param_7 = unaff_r8;
                            if (pcVar7 == pcVar12) goto LAB_0c21db46;
                            pcVar9 = *(code **)pcVar12;
                            unaff_r6 = pcVar12;
                          } while( true );
                        }
                        pcVar1 = (code *)func_0x0c21d4c0(param_8,param_5,param_15,2);
                        pcStack_18 = pcVar9;
                        pcVar5 = pcVar10 + -8;
                        goto LAB_0c21db46;
                      }
                      func_0x0c124180(0x2cb3ddbc,0x5e2,0);
                      pcVar5 = unaff_r8;
                      unaff_r9 = pcVar14;
                      pcVar9 = unaff_r11;
                      goto LAB_0c21ddbc;
                    }
                    pcVar12 = (code *)**(undefined4 **)(unaff_r11 + 0xe8);
                    unaff_r9 = (code *)**(undefined4 **)(unaff_r11 + 0xec);
                    pcVar5 = *(code **)(unaff_r11 + 0xf0);
                    pcVar9 = *(code **)(unaff_r11 + 0xf8);
                    in_r12 = unaff_r9;
                    pcVar7 = pcVar12;
                    pcVar19 = pcVar10;
                    if (pcVar12 == unaff_r9) {
                      pcVar9 = (code *)0x0;
                      unaff_r6 = pcVar9;
                    }
                    else {
                      do {
                        param_14 = pcVar14;
                        param_13 = unaff_r8;
                        param_7 = pcVar7;
                        pcVar10 = *(code **)(pcVar9 + ((uint)pcVar5 & (uint)pcVar12) * 0x10);
                        if (pcVar10[4] == (code)0x6) {
                          pcVar14 = *(code **)(unaff_r10 + 0x10);
                          if (pcVar14 == (code *)0x0) {
                            pcVar1 = (code *)func_0x0c124180(0x2cb3ddbc,0x484);
                            unaff_r6 = pcVar12;
                            unaff_r11 = pcVar9;
                            goto LAB_0c21ddec;
                          }
                          *(code **)(unaff_r10 + 0x10) = pcVar14 + -1;
                          *(uint *)(unaff_r11 + 0x114) = *(uint *)(unaff_r11 + 0x114) - 1;
                          uVar8 = *(uint *)(pcVar9 + ((uint)pcVar5 & (uint)pcVar12) * 0x10 + 8);
                          *(uint *)(pcVar10 + 0x2c) = uVar8;
                          pcVar1 = pcVar10;
                          pcVar13 = pcVar12;
                          if ((int)(char)pcVar10[0x20] - 6U < 3) {
                            uVar6 = *(uint *)(pcVar10 + 0x30);
                            *(uint *)(pcVar10 + 0x30) = 0;
                            if (uVar8 == 0) goto LAB_0c21ddd4;
                            goto LAB_0c21dd9e;
                          }
                        }
                        else {
LAB_0c21ddc8:
                          uVar6 = func_0x0c124180(0x2cb3ddbc,0x482,0);
LAB_0c21ddd4:
                          func_0x0c21d848(uVar6,pcVar10 + 0x38);
                          *(uint *)(pcVar10 + 0x30) = extraout_r1;
LAB_0c21dd9e:
                          func_0x0c21e0fc();
                          pcVar1 = pcVar10;
                          pcVar13 = pcVar12;
                        }
                        pcVar10 = pcVar19;
                        func_0x0c21e928();
                        pcVar1 = (code *)(**(code **)(pcVar1 + 0x28))(pcVar1);
                        pcVar12 = pcVar13 + 1;
                        pcVar7 = param_7;
                        unaff_r8 = param_13;
                        pcVar14 = param_14;
                        pcVar19 = pcVar10;
                      } while (unaff_r9 != pcVar12);
                      pcVar9 = (code *)((int)(pcVar13 + (1 - (int)param_7)) >> 0x1f);
                      pcVar12 = param_7;
                      unaff_r6 = pcVar13 + (1 - (int)param_7);
                      in_r12 = unaff_r9;
                    }
LAB_0c21de5a:
                    **(uint **)(unaff_r11 + 0xe8) = (uint)in_r12;
                    if (**(int **)(unaff_r11 + 0xe4) << 0x1e < 0) {
                      pcVar12 = (code *)0x26;
                      do {
                        puVar3 = (undefined4 *)func_0x0c1245bc(pcVar1);
                        *puVar3 = 0x26;
                        pcVar1 = (code *)func_0x0c1245bc();
                      } while (*(int *)pcVar1 == 4);
                      pcVar1 = (code *)FUN_unresolved(0x2cb3ddec);
                      param_14 = pcVar9;
                    }
                    iVar4 = *(int *)(unaff_r10 + 0x14);
                    uVar6 = *(uint *)(iVar4 + 0x10);
                    *(code **)(iVar4 + 0x10) = unaff_r6 + uVar6;
                    *(code **)(iVar4 + 0x14) =
                         pcVar9 + *(int *)(iVar4 + 0x14) + (uint)CARRY4(uVar6,(uint)unaff_r6);
                    iVar4 = *(int *)(unaff_r10 + 0x14);
                    if (*(int *)(iVar4 + 0x88) == 0) {
                      uVar6 = *(uint *)(iVar4 + 0x18);
                      *(code **)(iVar4 + 0x18) = unaff_r6 + uVar6;
                      *(code **)(iVar4 + 0x1c) =
                           pcVar9 + *(int *)(iVar4 + 0x1c) + (uint)CARRY4(uVar6,(uint)unaff_r6);
                    }
                    pcVar19 = (code *)0x1;
                    pcVar5 = unaff_r4;
                  }
LAB_0c21db46:
                  unaff_r8 = unaff_r8 + 1;
                  pcVar10 = pcVar10 + 0x10;
                  unaff_r4 = pcVar5;
                  if (param_11 == unaff_r8) {
                    iVar4 = *(int *)(unaff_r10 + 0x14);
                    uVar6 = *(uint *)(iVar4 + 0x10);
                    *(code **)(iVar4 + 0x10) = pcVar14 + uVar6;
                    *(code **)(iVar4 + 0x14) =
                         (code *)((int)pcVar14 >> 0x1f) +
                         *(int *)(iVar4 + 0x14) + (uint)CARRY4(uVar6,(uint)pcVar14);
                    unaff_r9 = param_6;
                    pcVar1 = pcVar14;
                    if (pcStack_18 == (code *)0x0) goto LAB_0c21db7c;
                    pcVar9 = *(code **)(unaff_r10 + 0x14);
                    pcVar14 = (code *)((int)pcVar14 >> 0x1f);
                    goto LAB_0c21de04;
                  }
                } while( true );
              }
LAB_0c21ddec:
              *(code **)(pcVar14 + 0x11c) = unaff_r11;
LAB_0c21ddf0:
              if (param_12 == (code *)0x0) goto LAB_0c21dbac;
              bVar16 = param_12 != (code *)0xffffffff;
              param_12 = unaff_r6;
              if (bVar16) goto LAB_0c21dcb0;
            }
            param_12 = (code *)0xffffffff;
          }
          do {
            func_0x0c21d300(param_8,param_5,param_15);
          } while (**(int **)(param_16 + 0x8c) != **(int **)(param_16 + 0x90));
          unaff_r6 = param_5;
          unaff_r9 = param_15;
          if (param_12 == (code *)0x0) goto LAB_0c21da18;
LAB_0c21dc28:
          func_0x0c21e980();
          *(code **)(param_16 + 0x88) = param_12;
          pcVar12 = (code *)func_0x0c10f9f8(param_8,&stack0x00000068,0x40,param_12);
          puVar3 = (undefined4 *)func_0x0c1245bc();
          pcVar10 = (code *)*puVar3;
          uVar18 = func_0x0c21d034(1);
          uVar18 = func_0x0c67e7f8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),1000000,0);
          *(undefined8 *)(unaff_r10 + 0x180) = uVar18;
          pcVar1 = (code *)func_0x0c1245bc();
          *(code **)pcVar1 = pcVar10;
          unaff_r6 = param_12;
          param_11 = pcVar12;
          if (pcVar12 != (code *)0x0) goto LAB_0c21da7c;
          pcVar9 = unaff_r11;
          if (param_12 == (code *)0xffffffff) {
LAB_0c21ddbc:
            func_0x0c124180(0x2cb3ddbc,0x5a2,param_11);
            unaff_r11 = pcVar12;
            pcVar12 = unaff_r6;
            goto LAB_0c21ddc8;
          }
LAB_0c21dcb0:
          param_9 = param_9 + (in_lr - *(int *)(unaff_r10 + 0x180));
          unaff_r6 = param_12;
          param_12 = param_9;
        } while (0 < (int)param_9);
      }
    }
  }
  else {
    func_0x0c21e928();
    pcVar1 = (code *)(**(code **)(unaff_r10 + 400))();
    *(uint *)(param_16 + 0x11c) = 0;
  }
LAB_0c21dbac:
  if ((*(uint *)(param_16 + 200) != 0xffffffff) &&
     (**(int **)(param_16 + 0x90) != **(int **)(param_16 + 0x8c))) {
    do {
      pcVar1 = (code *)func_0x0c21d300(param_8,param_5,param_15);
    } while (**(int **)(param_16 + 0x8c) != **(int **)(param_16 + 0x90));
  }
  return pcVar1;
}


