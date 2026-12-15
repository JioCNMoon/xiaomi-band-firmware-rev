// vm_command_call_active_5 @ 0xc53f030  (thumb)

void vm_command_call_active_5(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 extraout_r1;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  code *pcVar10;
  int iVar11;
  code *pcVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *piVar18;
  code *unaff_r10;
  code *pcVar19;
  undefined4 *unaff_r11;
  undefined4 *puVar20;
  int *piVar21;
  undefined4 *in_lr;
  undefined4 uVar22;
  bool bVar23;
  undefined8 uVar24;
  int iStack_29c;
  int iStack_298;
  int iStack_294;
  int *piStack_288;
  int iStack_27c;
  int *piStack_278;
  undefined4 *puStack_274;
  undefined1 *puStack_270;
  int *piStack_26c;
  int iStack_268;
  code *pcStack_264;
  undefined4 *puStack_260;
  undefined4 uStack_25c;
  byte *pbStack_258;
  undefined4 *puStack_254;
  undefined4 *puStack_250;
  undefined4 *puStack_24c;
  undefined4 uStack_248;
  code *pcStack_244;
  int iStack_240;
  code *pcStack_23c;
  int aiStack_238 [4];
  int *piStack_228;
  undefined1 auStack_220 [404];
  int iStack_8c;
  int *piStack_88;
  undefined4 *puStack_84;
  undefined4 *puStack_80;
  int *piStack_7c;
  int iStack_78;
  code *pcStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
  int *piStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  int iStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  code *pcStack_3c;
  int *piStack_30;
  
  if (param_2 != 0) {
    return;
  }
  pcVar12 = (code *)(uint)*(byte *)(param_1 + 0x14);
  if (pcVar12 == (code *)0x0) {
    if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
      iVar6 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar6 = param_1 + 9;
    }
    FUN_0c539ee4(*(int *)(param_1 + 4) + 0x24,iVar6);
    pcVar12 = *(code **)(param_1 + 4);
    iStack_40 = 0x2cdbb27c;
    pcStack_3c = pcVar12;
    piStack_30 = &iStack_40;
    (**(code **)(**(int **)(pcVar12 + 0x40) + 8))(*(int **)(pcVar12 + 0x40),&iStack_40);
    if (piStack_30 == &iStack_40) {
      pcVar12 = *(code **)(iStack_40 + 0x10);
      (*pcVar12)();
    }
    else if (piStack_30 != (int *)0x0) {
      pcVar12 = *(code **)(*piStack_30 + 0x14);
      (*pcVar12)();
    }
  }
  piVar15 = *(int **)(param_1 + 4);
  puVar14 = (undefined4 *)piVar15[1];
  puVar9 = (undefined4 *)piVar15[2];
  puVar16 = (undefined4 *)((int)puVar9 - (int)puVar14);
  if (puVar16 == (undefined4 *)0x0) {
    if (puVar14 == puVar9) {
      return;
    }
    puVar3 = (undefined4 *)0x0;
    puVar20 = (undefined4 *)0x0;
LAB_0c53f09c:
    puVar14 = puVar14 + 2;
    puStack_68 = puVar20;
    puStack_64 = puVar3;
    puStack_60 = puVar16;
    do {
      unaff_r8 = (int *)puVar14[-2];
      if (unaff_r8 != (int *)0x0) {
        pcVar12 = (code *)((uint)*(byte *)(param_1 + 8) << 0x1f);
        unaff_r10 = *(code **)(*unaff_r8 + 8);
        unaff_r11 = puVar9;
        if ((int)pcVar12 < 0) {
          piVar15 = *(int **)(param_1 + 0xc);
          puVar3 = *(undefined4 **)(param_1 + 0x10);
          if (piVar15 < (int *)0xb) {
            uStack_50 = CONCAT31(uStack_50._1_3_,(char)((int)piVar15 << 1));
            iVar6 = (int)&uStack_50 + 1;
          }
          else {
            puStack_54 = puVar3;
            if ((int *)0xffffffef < piVar15) goto LAB_0c53f2c2;
            iVar6 = FUN_0c9c1e5c((uint)(piVar15 + 4) & 0xfffffff0);
            uStack_50 = (uint)(piVar15 + 4) & 0xfffffff0 | 1;
            puVar3 = puStack_54;
            piStack_4c = piVar15;
            iStack_48 = iVar6;
          }
          func_0x0c595c58(iVar6,puVar3,(int)piVar15 + 1);
        }
        else {
          uStack_50 = *(uint *)(param_1 + 8);
          piStack_4c = *(int **)(param_1 + 0xc);
          iStack_48 = *(int *)(param_1 + 0x10);
        }
        piStack_30 = (int *)0x0;
        puStack_44 = puVar14;
        piVar15 = (int *)FUN_0c9c1e5c(0x14);
        uVar1 = uStack_50 & 1;
        puVar16 = (undefined4 *)(uStack_50 & 1);
        if (piVar15 != (int *)0x0) {
          pcVar12 = (code *)0x2cdbb258;
          *piVar15 = 0x2cdbb258;
          if ((uStack_50 & 1) == 0) {
            piVar15[1] = uStack_50;
            piVar15[2] = (int)piStack_4c;
            piVar15[3] = iStack_48;
          }
          else {
            if (piStack_4c < (int *)0xb) {
              *(char *)(piVar15 + 1) = (char)((int)piStack_4c << 1);
              iVar2 = (int)piVar15 + 5;
              iVar6 = iStack_48;
              piVar21 = piStack_4c;
            }
            else {
              iStack_5c = iStack_48;
              if ((int *)0xffffffef < piStack_4c) goto LAB_0c53f2c2;
              puStack_54 = (undefined4 *)((uint)(piStack_4c + 4) & 0xfffffff0);
              piStack_58 = piStack_4c;
              iVar2 = FUN_0c9c1e5c(puStack_54);
              piVar15[2] = (int)piStack_58;
              piVar15[3] = iVar2;
              piVar15[1] = (uint)puStack_54 | 1;
              iVar6 = iStack_5c;
              piVar21 = piStack_58;
            }
            func_0x0c595c58(iVar2,iVar6,(int)piVar21 + 1);
          }
          piVar15[4] = (int)puVar14;
        }
        piStack_30 = piVar15;
        (*unaff_r10)(unaff_r8,&iStack_40);
        if (piStack_30 == &iStack_40) {
          (**(code **)(iStack_40 + 0x10))();
        }
        else if (piStack_30 != (int *)0x0) {
          (**(code **)(*piStack_30 + 0x14))();
        }
        if (uVar1 != 0) {
          FUN_0c9c1eac(iStack_48,uStack_50 & 0xfffffffe);
        }
      }
      puVar13 = puVar14 + 2;
      puVar14 = puVar14 + 4;
      puVar20 = puStack_68;
      puVar3 = puStack_64;
      puVar17 = puStack_60;
    } while (puVar9 != puVar13);
  }
  else {
    if ((int)puVar16 < 0) {
LAB_0c53f2c2:
      puVar9 = (undefined4 *)0xc53f2c7;
      FUN_0ca47fd4();
      iStack_8c = (int)(char)&puStack_68;
      iVar6 = (int)(char)pcVar12;
      puStack_270 = (undefined1 *)&pbStack_258;
      pcVar19 = *(code **)(iVar6 + 4);
      pcVar10 = *(code **)(iVar6 + 8);
      iVar2 = (int)pcVar10 - (int)pcVar19;
      uStack_248 = extraout_r1;
      piStack_88 = piVar15;
      puStack_84 = puVar16;
      piStack_7c = unaff_r8;
      iStack_78 = param_1;
      pcStack_74 = unaff_r10;
      puStack_70 = unaff_r11;
      puStack_6c = puVar9;
      if (iVar2 == 0) {
        if (pcVar10 == pcVar19) {
          return;
        }
        puVar9 = (undefined4 *)0x0;
        puVar3 = (undefined4 *)0x0;
        puVar16 = (undefined4 *)0x0;
        puStack_80 = &puStack_68;
LAB_0c53f35a:
        do {
          pcStack_244 = pcVar10;
          puStack_24c = puVar16;
          puStack_250 = puVar3;
          puStack_254 = puVar9;
          piVar15 = *(int **)pcVar19;
          if (piVar15 != (int *)0x0) {
            pcStack_23c = *(code **)(*piVar15 + 8);
            func_0x0c595e30(auStack_220,uStack_248,0x188);
            iStack_240 = *(int *)(pcVar19 + 8);
            piVar21 = *(int **)(pcVar19 + 0xc);
            if (piVar21 != (int *)0x0) {
              piVar18 = piVar21 + 1;
              do {
                ExclusiveAccess(piVar18);
                bVar23 = (bool)hasExclusiveAccess(piVar18);
              } while (!bVar23);
              *piVar18 = *piVar18 + 1;
            }
            piStack_228 = (int *)0x0;
            piVar4 = (int *)FUN_0c9c1e5c(0x198);
            piVar18 = piVar21;
            if (piVar4 != (int *)0x0) {
              piVar18 = (int *)0x0;
              *piVar4 = 0x2cdbb234;
              func_0x0c595e30(piVar4 + 2,auStack_220,0x188);
              piVar4[100] = iStack_240;
              piVar4[0x65] = (int)piVar21;
            }
            piStack_228 = piVar4;
            (*pcStack_23c)(piVar15,aiStack_238);
            if (piStack_228 == aiStack_238) {
              (**(code **)(aiStack_238[0] + 0x10))(aiStack_238);
            }
            else if (piStack_228 != (int *)0x0) {
              (**(code **)(*piStack_228 + 0x14))();
            }
            if ((piVar18 != (int *)0x0) && (iVar6 = piVar18[1], piVar18[1] = iVar6 + -1, iVar6 == 0)
               ) {
              (**(code **)(*piVar18 + 8))(piVar18);
              FUN_0c9c1c5c(piVar18);
            }
          }
          pcVar19 = pcVar19 + 0x10;
          puVar16 = puStack_24c;
          puVar3 = puStack_250;
          puVar9 = puStack_254;
          pcVar10 = pcStack_244;
        } while (pcStack_244 != pcVar19);
      }
      else {
        if (iVar2 < 0) {
          uVar22 = 0xc53f4bd;
          puStack_80 = &puStack_68;
          uVar24 = FUN_0ca47fd4();
          pbVar7 = (byte *)((ulonglong)uVar24 >> 0x20);
          iVar6 = (int)uVar24;
          iStack_27c = (int)(short)puVar16;
          piStack_278 = piVar15;
          puStack_274 = puVar16;
          piStack_26c = unaff_r8;
          iStack_268 = iVar2;
          pcStack_264 = pcVar19;
          puStack_260 = unaff_r11;
          uStack_25c = uVar22;
          if (pcVar10 == (code *)0x0) {
            uVar22 = 0x2cbc4d90;
            pcVar19 = (code *)0x2cce9cec;
            puStack_270 = (undefined1 *)&pbStack_258;
            if (pcVar12 != (code *)0x0) {
              uVar22 = 0x2cbf83b4;
              puStack_270 = (undefined1 *)&pbStack_258;
            }
          }
          else {
            pcVar19 = pcVar10;
            if (pcVar12 == (code *)0x0) {
              iVar2 = FUN_0c9c1e5c(0x188);
              iStack_29c = iVar2;
              func_0x0c595e30(iVar2,pcVar10,0x188);
              *(undefined4 *)(iVar2 + 0x134) = 0;
              if (0 < *(int *)(iVar2 + 0x130)) {
                iVar11 = *(int *)(iVar2 + 0x130) * 0x50;
                uVar22 = FUN_0ca57fd4(iVar11);
                uVar8 = *(undefined4 *)(pcVar10 + 0x134);
                *(undefined4 *)(iVar2 + 0x134) = uVar22;
                func_0x0c595e30(uVar22,uVar8,iVar11);
              }
              FUN_0c539d24(*(int *)(iVar6 + 4) + 0x24,&iStack_29c);
              iStack_294 = *(int *)(iVar6 + 4);
              iStack_298 = 0x2cdbb27c;
              piStack_288 = &iStack_298;
              (**(code **)(**(int **)(iStack_294 + 0x40) + 8))
                        (*(int **)(iStack_294 + 0x40),&iStack_298);
              if (piStack_288 == &iStack_298) {
                (**(code **)(iStack_298 + 0x10))();
              }
              else if (piStack_288 != (int *)0x0) {
                (**(code **)(*piStack_288 + 0x14))();
              }
              iVar2 = iStack_29c;
              iStack_29c = 0;
              if (iVar2 != 0) {
                if (*(int *)(iVar2 + 0x134) != 0) {
                  FUN_0ca57f88();
                }
                FUN_0c9c1eac(iVar2,0x188);
              }
              uVar22 = 0x2cbc4d90;
            }
            else {
              uVar22 = 0x2cbf83b4;
              puStack_270 = (undefined1 *)&pbStack_258;
            }
          }
          if ((int)((uint)*pbStack_258 << 0x1f) < 0) {
            pbStack_258 = *(byte **)(pbStack_258 + 8);
          }
          else {
            pbStack_258 = pbStack_258 + 1;
          }
          pbVar5 = (byte *)FUN_0ca4ef40(6,0,0x2cc2a708,0x2cc2a6f8,0x6f,pcVar19,uVar22,pcVar12,
                                        pbStack_258);
          iVar2 = *(int *)(iVar6 + 8);
          if ((iVar2 != 0) && (*(code **)(iVar2 + 4) != (code *)0x0)) {
            bVar23 = (int)((uint)*pbVar7 << 0x1f) < 0;
            if (bVar23) {
              pbVar5 = *(byte **)(pbVar7 + 8);
            }
            if (!bVar23) {
              pbVar5 = pbVar7 + 1;
            }
            (**(code **)(iVar2 + 4))(pbVar5,pcVar10,pcVar12,*(undefined4 *)(iVar2 + 0xc));
          }
          if (pcVar12 != (code *)0x0) {
            return;
          }
          FUN_0c53f2d0(*(undefined4 *)(iVar6 + 4),pcVar10);
          return;
        }
        pcStack_23c = pcVar10;
        puStack_80 = &puStack_68;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(iVar2);
        puVar9 = (undefined4 *)(iVar2 + (int)puVar3);
        puVar16 = puVar3;
        if (pcStack_23c != pcVar19) {
          puVar14 = puVar3;
          if (puVar3 == (undefined4 *)0x0) goto LAB_0c53f33e;
          do {
            iVar2 = *(int *)(pcVar19 + 4);
            *puVar14 = *(undefined4 *)pcVar19;
            puVar14[1] = iVar2;
            if (iVar2 != 0) {
              piVar15 = (int *)(iVar2 + 4);
              do {
                ExclusiveAccess(piVar15);
                bVar23 = (bool)hasExclusiveAccess(piVar15);
              } while (!bVar23);
              *piVar15 = *piVar15 + 1;
            }
            iVar2 = *(int *)(pcVar19 + 0xc);
            puVar14[2] = *(undefined4 *)(pcVar19 + 8);
            puVar14[3] = iVar2;
            if (iVar2 != 0) {
              piVar15 = (int *)(iVar2 + 4);
              do {
                ExclusiveAccess(piVar15);
                bVar23 = (bool)hasExclusiveAccess(piVar15);
              } while (!bVar23);
              *piVar15 = *piVar15 + 1;
            }
LAB_0c53f33e:
            puVar14 = puVar14 + 4;
            pcVar19 = pcVar19 + 0x10;
            puVar16 = puVar9;
          } while (puVar14 != puVar9);
        }
        pcVar19 = *(code **)(iVar6 + 4);
        pcVar10 = *(code **)(iVar6 + 8);
        if (*(code **)(iVar6 + 8) != pcVar19) goto LAB_0c53f35a;
      }
      if (puVar3 == (undefined4 *)0x0) {
        return;
      }
      while (puVar16 != puVar3) {
        piVar15 = (int *)puVar16[-1];
        puVar14 = puVar16 + -4;
        if ((piVar15 != (int *)0x0) && (iVar6 = piVar15[1], piVar15[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)(*piVar15 + 8))(piVar15);
          FUN_0c9c1c5c(piVar15);
        }
        piVar15 = (int *)puVar16[-3];
        puVar16 = puVar14;
        if ((piVar15 != (int *)0x0) && (iVar6 = piVar15[1], piVar15[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)(*piVar15 + 8))(piVar15);
          FUN_0c9c1c5c(piVar15);
        }
      }
      iVar6 = (int)puVar9 - (int)puVar3;
      register0x00000054 = (BADSPACEBASE *)&puStack_68;
      unaff_r7 = puStack_80;
      in_lr = puStack_6c;
      goto code_r0x0c9c1eac;
    }
    puStack_54 = puVar9;
    puVar3 = (undefined4 *)FUN_0c9c1e5c(puVar16);
    puVar20 = (undefined4 *)((int)puVar3 + (int)puVar16);
    puVar16 = puVar3;
    if (puVar14 != puStack_54) {
      puVar9 = puVar3;
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c53f1de;
      do {
        iVar6 = puVar14[1];
        *puVar9 = *puVar14;
        puVar9[1] = iVar6;
        if (iVar6 != 0) {
          piVar21 = (int *)(iVar6 + 4);
          do {
            ExclusiveAccess(piVar21);
            bVar23 = (bool)hasExclusiveAccess(piVar21);
          } while (!bVar23);
          *piVar21 = *piVar21 + 1;
        }
        iVar6 = puVar14[3];
        puVar9[2] = puVar14[2];
        puVar9[3] = iVar6;
        if (iVar6 != 0) {
          piVar21 = (int *)(iVar6 + 4);
          do {
            ExclusiveAccess(piVar21);
            bVar23 = (bool)hasExclusiveAccess(piVar21);
          } while (!bVar23);
          *piVar21 = *piVar21 + 1;
        }
LAB_0c53f1de:
        puVar9 = puVar9 + 4;
        puVar14 = puVar14 + 4;
        puVar16 = puVar20;
      } while (puVar9 != puVar20);
    }
    puVar14 = (undefined4 *)piVar15[1];
    puVar9 = (undefined4 *)piVar15[2];
    puVar17 = puVar16;
    if (puVar14 != puVar9) goto LAB_0c53f09c;
  }
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  while (puVar3 != puVar17) {
    piVar15 = (int *)puVar17[-1];
    puVar16 = puVar17 + -4;
    if ((piVar15 != (int *)0x0) && (iVar6 = piVar15[1], piVar15[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)(*piVar15 + 8))(piVar15);
      FUN_0c9c1c5c(piVar15);
    }
    piVar15 = (int *)puVar17[-3];
    puVar17 = puVar16;
    if ((piVar15 != (int *)0x0) && (iVar6 = piVar15[1], piVar15[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)(*piVar15 + 8))(piVar15);
      FUN_0c9c1c5c(piVar15);
    }
  }
  iVar6 = (int)puVar20 - (int)puVar3;
code_r0x0c9c1eac:
  *(undefined4 **)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
  FUN_0c9c1e9c(puVar3,iVar6);
  return;
}


