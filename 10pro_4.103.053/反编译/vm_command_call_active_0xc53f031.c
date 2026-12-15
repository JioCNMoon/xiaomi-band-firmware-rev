// vm_command_call_active @ 0xc53f031  (thumb)

/* WARNING: Possible PIC construction at 0x0c53f220: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53f5b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53f5aa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c53f224) */
/* WARNING: Removing unreachable block (ram,0x0c53f5bc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vm_command_call_active(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  code *extraout_r1;
  byte *pbVar6;
  int *piVar7;
  undefined4 *puVar8;
  code *extraout_r2;
  undefined4 uVar9;
  char extraout_r3;
  code *pcVar10;
  int extraout_r3_00;
  int *piVar11;
  code *pcVar12;
  int *piVar13;
  code *pcVar14;
  byte *pbVar15;
  undefined1 *unaff_r7;
  code **ppcVar16;
  byte *unaff_r8;
  int *piVar17;
  code *unaff_r10;
  undefined4 *puVar18;
  int *unaff_r11;
  code **ppcVar19;
  code **ppcVar20;
  undefined4 unaff_lr;
  undefined4 uVar21;
  bool bVar22;
  undefined8 uVar23;
  code *pcStack_68;
  code *pcStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  code *pcStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  code *pcStack_30;
  
  if (param_2 != 0) {
    return;
  }
  ppcVar16 = &pcStack_68;
  if (*(char *)(param_1 + 0x14) == '\0') {
    if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
      iVar4 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar4 = param_1 + 9;
    }
    func_0x0c539ee4(*(int *)(param_1 + 4) + 0x24,iVar4);
    iStack_3c = *(int *)(param_1 + 4);
    iStack_40 = 0x2cdbb27c;
    pcStack_30 = (code *)&iStack_40;
    (**(code **)(**(int **)(iStack_3c + 0x40) + 8))(*(int **)(iStack_3c + 0x40),&iStack_40);
    if (pcStack_30 == (code *)&iStack_40) {
      (**(code **)(iStack_40 + 0x10))();
    }
    else if (pcStack_30 != (code *)0x0) {
      (**(code **)(*(int *)pcStack_30 + 0x14))();
    }
  }
  pcVar12 = *(code **)(param_1 + 4);
  piVar11 = *(int **)(pcVar12 + 4);
  piVar7 = *(int **)(pcVar12 + 8);
  pcVar14 = (code *)((int)piVar7 - (int)piVar11);
  if (pcVar14 == (code *)0x0) {
    if (piVar11 == piVar7) {
      return;
    }
    pcVar3 = (code *)0x0;
    pcVar10 = (code *)0x0;
LAB_0c53f09c:
    piVar11 = piVar11 + 2;
    pcStack_68 = pcVar10;
    pcStack_64 = pcVar3;
    pcStack_60 = pcVar14;
    do {
      unaff_r8 = (byte *)piVar11[-2];
      if (unaff_r8 != (byte *)0x0) {
        unaff_r10 = *(code **)(*(int *)unaff_r8 + 8);
        unaff_r11 = piVar7;
        if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
          pcVar12 = *(code **)(param_1 + 0xc);
          piVar17 = *(int **)(param_1 + 0x10);
          if (pcVar12 < (code *)0xb) {
            uStack_50 = CONCAT31(uStack_50._1_3_,(char)((int)pcVar12 << 1));
            pcVar14 = (code *)((int)&uStack_50 + 1);
          }
          else {
            piStack_54 = piVar17;
            if ((code *)0xffffffef < pcVar12) goto LAB_0c53f2c2;
            pcVar14 = (code *)func_0x0c9c1e5c((uint)(pcVar12 + 0x10) & 0xfffffff0);
            uStack_50 = (uint)(pcVar12 + 0x10) & 0xfffffff0 | 1;
            piVar17 = piStack_54;
            pcStack_4c = pcVar12;
            pcStack_48 = pcVar14;
          }
          func_0x0c595c58(pcVar14,piVar17,pcVar12 + 1);
        }
        else {
          uStack_50 = *(uint *)(param_1 + 8);
          pcStack_4c = *(code **)(param_1 + 0xc);
          pcStack_48 = *(code **)(param_1 + 0x10);
        }
        pcStack_30 = (code *)0x0;
        piStack_44 = piVar11;
        pcVar12 = (code *)func_0x0c9c1e5c(0x14);
        uVar5 = uStack_50 & 1;
        pcVar14 = (code *)(uStack_50 & 1);
        if (pcVar12 != (code *)0x0) {
          *(int *)pcVar12 = 0x2cdbb258;
          if ((uStack_50 & 1) == 0) {
            *(uint *)(pcVar12 + 4) = uStack_50;
            *(code **)(pcVar12 + 8) = pcStack_4c;
            *(code **)(pcVar12 + 0xc) = pcStack_48;
          }
          else {
            if (pcStack_4c < (code *)0xb) {
              pcVar12[4] = SUB41((int)pcStack_4c << 1,0);
              pcVar1 = pcVar12 + 5;
              pcVar3 = pcStack_48;
              pcVar10 = pcStack_4c;
            }
            else {
              pcStack_5c = pcStack_48;
              if ((code *)0xffffffef < pcStack_4c) goto LAB_0c53f2c2;
              piStack_54 = (int *)((uint)(pcStack_4c + 0x10) & 0xfffffff0);
              pcStack_58 = pcStack_4c;
              pcVar1 = (code *)func_0x0c9c1e5c(piStack_54);
              *(code **)(pcVar12 + 8) = pcStack_58;
              *(code **)(pcVar12 + 0xc) = pcVar1;
              *(uint *)(pcVar12 + 4) = (uint)piStack_54 | 1;
              pcVar3 = pcStack_5c;
              pcVar10 = pcStack_58;
            }
            func_0x0c595c58(pcVar1,pcVar3,pcVar10 + 1);
          }
          *(int **)(pcVar12 + 0x10) = piVar11;
        }
        pcStack_30 = pcVar12;
        (*unaff_r10)(unaff_r8,&iStack_40);
        if (pcStack_30 == (code *)&iStack_40) {
          (**(code **)(iStack_40 + 0x10))();
        }
        else if (pcStack_30 != (code *)0x0) {
          (**(code **)(*(int *)pcStack_30 + 0x14))();
        }
        if (uVar5 != 0) {
          uVar5 = uStack_50 & 0xfffffffe;
          unaff_lr = 0xc53f225;
          pcVar3 = pcStack_48;
          ppcVar20 = &pcStack_68;
          goto SUB_0c9c1eac;
        }
      }
      piVar17 = piVar11 + 2;
      piVar11 = piVar11 + 4;
      pcVar10 = pcStack_68;
      pcVar3 = pcStack_64;
      pcVar12 = pcStack_60;
    } while (piVar7 != piVar17);
  }
  else {
    if ((int)pcVar14 < 0) {
LAB_0c53f2c2:
      uVar21 = 0xc53f2c7;
      func_0x0ca47fd4();
      iVar4 = (int)(char)&pcStack_68;
      iVar2 = (int)extraout_r3;
      pcVar3 = extraout_r1;
      ppcVar16 = &pcStack_68;
      ppcVar19 = &pcStack_68;
      while( true ) {
        *(undefined4 *)((int)ppcVar19 + -4) = uVar21;
        *(int **)((int)ppcVar19 + -8) = unaff_r11;
        *(code **)((int)ppcVar19 + -0xc) = unaff_r10;
        *(int *)((int)ppcVar19 + -0x10) = param_1;
        *(byte **)((int)ppcVar19 + -0x14) = unaff_r8;
        *(code ***)((int)ppcVar19 + -0x18) = ppcVar16;
        *(code **)((int)ppcVar19 + -0x1c) = pcVar14;
        *(code **)((int)ppcVar19 + -0x20) = pcVar12;
        *(int *)((int)ppcVar19 + -0x24) = iVar4;
        puVar18 = *(undefined4 **)(iVar2 + 4);
        puVar8 = *(undefined4 **)(iVar2 + 8);
        iVar4 = (int)puVar8 - (int)puVar18;
        *(code **)((int)ppcVar19 + -0x1e0) = pcVar3;
        if (iVar4 == 0) break;
        if (-1 < iVar4) {
          *(undefined4 **)((int)ppcVar19 + -0x1d4) = puVar8;
          pcVar3 = (code *)func_0x0c9c1e5c(iVar4);
          pcVar14 = pcVar3 + iVar4;
          if (*(undefined4 **)((int)ppcVar19 + -0x1d4) == puVar18) {
            pcVar12 = pcVar3;
          }
          else {
            pcVar10 = pcVar3;
            if (pcVar3 == (code *)0x0) goto LAB_0c53f33e;
            do {
              iVar4 = puVar18[1];
              *(undefined4 *)pcVar10 = *puVar18;
              *(int *)(pcVar10 + 4) = iVar4;
              if (iVar4 != 0) {
                piVar7 = (int *)(iVar4 + 4);
                do {
                  ExclusiveAccess(piVar7);
                  bVar22 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar22);
                *piVar7 = *piVar7 + 1;
              }
              iVar4 = puVar18[3];
              *(undefined4 *)(pcVar10 + 8) = puVar18[2];
              *(int *)(pcVar10 + 0xc) = iVar4;
              if (iVar4 != 0) {
                piVar7 = (int *)(iVar4 + 4);
                do {
                  ExclusiveAccess(piVar7);
                  bVar22 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar22);
                *piVar7 = *piVar7 + 1;
              }
LAB_0c53f33e:
              pcVar10 = pcVar10 + 0x10;
              puVar18 = puVar18 + 4;
              pcVar12 = pcVar14;
            } while (pcVar10 != pcVar14);
          }
          puVar18 = *(undefined4 **)(iVar2 + 4);
          puVar8 = *(undefined4 **)(iVar2 + 8);
          if (puVar8 != puVar18) goto LAB_0c53f350;
          goto LAB_0c53f40e;
        }
        uVar23 = func_0x0ca47fd4();
        pbVar6 = (byte *)((ulonglong)uVar23 >> 0x20);
        param_1 = (int)uVar23;
        *(undefined4 *)((int)ppcVar19 + -500) = 0xc53f4bd;
        *(int **)((int)ppcVar19 + -0x1f8) = unaff_r11;
        *(undefined4 **)((int)ppcVar19 + -0x1fc) = puVar18;
        *(int *)((int)ppcVar19 + -0x200) = iVar4;
        *(byte **)((int)ppcVar19 + -0x204) = unaff_r8;
        *(undefined1 **)((int)ppcVar19 + -0x208) = (undefined1 *)((int)ppcVar19 + -0x1f0);
        *(code **)((int)ppcVar19 + -0x20c) = pcVar14;
        *(code **)((int)ppcVar19 + -0x210) = pcVar12;
        *(int *)((int)ppcVar19 + -0x214) = (int)(short)pcVar14;
        ppcVar20 = (code **)((int)ppcVar19 + -600);
        ppcVar16 = (code **)((int)ppcVar19 + -0x240);
        pbVar15 = *(byte **)((int)ppcVar19 + -0x1f0);
        if (extraout_r2 == (code *)0x0) {
          uVar21 = _DAT_0c53f608;
          unaff_r10 = _DAT_0c53f610;
          if (extraout_r3_00 != 0) {
            uVar21 = _DAT_0c53f5fc;
          }
        }
        else if (extraout_r3_00 == 0) {
          iVar4 = func_0x0c9c1e5c(0x188);
          *(int *)((int)ppcVar19 + -0x234) = iVar4;
          func_0x0c595e30(iVar4,extraout_r2,0x188);
          *(undefined4 *)(iVar4 + 0x134) = 0;
          if (0 < *(int *)(iVar4 + 0x130)) {
            iVar2 = *(int *)(iVar4 + 0x130) * 0x50;
            *(int *)((int)ppcVar19 + -0x23c) = iVar2;
            uVar21 = func_0x0ca57fd4(iVar2);
            uVar9 = *(undefined4 *)((int)ppcVar19 + -0x23c);
            iVar2 = *(int *)(extraout_r2 + 0x134);
            *(undefined4 *)(iVar4 + 0x134) = uVar21;
            func_0x0c595e30(uVar21,iVar2,uVar9);
          }
          func_0x0c539d24(*(int *)(param_1 + 4) + 0x24,(undefined1 *)((int)ppcVar19 + -0x234));
          iVar2 = *(int *)(param_1 + 4);
          piVar7 = *(int **)(iVar2 + 0x40);
          unaff_r11 = (int *)((int)ppcVar19 + -0x230);
          iVar4 = *piVar7;
          *(undefined4 *)((int)ppcVar19 + -0x230) = _DAT_0c53f60c;
          *(int *)((int)ppcVar19 + -0x22c) = iVar2;
          pcVar12 = *(code **)(iVar4 + 8);
          *(int **)((int)ppcVar19 + -0x220) = unaff_r11;
          (*pcVar12)(piVar7,unaff_r11);
          piVar7 = *(int **)((int)ppcVar19 + -0x220);
          if (piVar7 == unaff_r11) {
            (**(code **)(*(int *)((int)ppcVar19 + -0x230) + 0x10))();
          }
          else if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x14))();
          }
          pcVar3 = *(code **)((int)ppcVar19 + -0x234);
          *(undefined4 *)((int)ppcVar19 + -0x234) = 0;
          if (pcVar3 != (code *)0x0) {
            if (*(int *)(pcVar3 + 0x134) != 0) {
              *(code **)((int)ppcVar19 + -0x23c) = pcVar3;
              func_0x0ca57f88();
              pcVar3 = *(code **)((int)ppcVar19 + -0x23c);
            }
            uVar5 = 0x188;
            unaff_lr = 0xc53f5af;
            goto SUB_0c9c1eac;
          }
          uVar21 = _DAT_0c53f608;
          unaff_r10 = extraout_r2;
        }
        else {
          uVar21 = _DAT_0c53f5fc;
          unaff_r10 = extraout_r2;
        }
        if ((int)((uint)*pbVar15 << 0x1f) < 0) {
          pcVar14 = *(code **)(pbVar15 + 8);
        }
        else {
          pcVar14 = (code *)(pbVar15 + 1);
        }
        *(undefined4 *)((int)ppcVar19 + -0x250) = uVar21;
        *(undefined4 *)((int)ppcVar19 + -600) = 0x6f;
        *(int *)((int)ppcVar19 + -0x24c) = extraout_r3_00;
        *(code **)((int)ppcVar19 + -0x248) = pcVar14;
        *(code **)((int)ppcVar19 + -0x254) = unaff_r10;
        pbVar15 = (byte *)func_0x0ca4ef40(6,0,_DAT_0c53f604,_DAT_0c53f600);
        iVar4 = *(int *)(param_1 + 8);
        if ((iVar4 != 0) && (pcVar14 = *(code **)(iVar4 + 4), pcVar14 != (code *)0x0)) {
          bVar22 = (int)((uint)*pbVar6 << 0x1f) < 0;
          if (bVar22) {
            pbVar15 = *(byte **)(pbVar6 + 8);
          }
          if (!bVar22) {
            pbVar15 = pbVar6 + 1;
          }
          (*pcVar14)(pbVar15,extraout_r2,extraout_r3_00,*(undefined4 *)(iVar4 + 0xc));
        }
        if (extraout_r3_00 != 0) {
          return;
        }
        iVar2 = *(int *)(param_1 + 4);
        uVar21 = 0xc53f5bd;
        iVar4 = 0;
        pcVar3 = extraout_r2;
        pcVar12 = extraout_r2;
        unaff_r8 = pbVar6;
        ppcVar19 = (code **)((int)ppcVar19 + -600);
      }
      if (puVar8 == puVar18) {
        return;
      }
      pcVar12 = (code *)0x0;
      pcVar3 = (code *)0x0;
      pcVar14 = (code *)0x0;
LAB_0c53f350:
      *(code **)((int)ppcVar19 + -0x1e8) = pcVar3;
      *(code **)((int)ppcVar19 + -0x1e4) = pcVar12;
      *(undefined4 **)((int)ppcVar19 + -0x1dc) = puVar8;
      *(code **)((int)ppcVar19 + -0x1ec) = pcVar14;
      do {
        piVar7 = (int *)*puVar18;
        if (piVar7 != (int *)0x0) {
          *(undefined4 *)((int)ppcVar19 + -0x1d4) = *(undefined4 *)(*piVar7 + 8);
          func_0x0c595e30((undefined1 *)((int)ppcVar19 + -0x1b8),
                          *(undefined4 *)((int)ppcVar19 + -0x1e0),0x188);
          piVar11 = (int *)puVar18[3];
          *(undefined4 *)((int)ppcVar19 + -0x1d8) = puVar18[2];
          if (piVar11 != (int *)0x0) {
            piVar17 = piVar11 + 1;
            do {
              ExclusiveAccess(piVar17);
              bVar22 = (bool)hasExclusiveAccess(piVar17);
            } while (!bVar22);
            *piVar17 = *piVar17 + 1;
          }
          *(undefined4 *)((int)ppcVar19 + -0x1c0) = 0;
          puVar8 = (undefined4 *)func_0x0c9c1e5c(0x198);
          piVar13 = (int *)((int)ppcVar19 + -0x1d0);
          piVar17 = piVar11;
          if (puVar8 != (undefined4 *)0x0) {
            piVar17 = (int *)0x0;
            *puVar8 = 0x2cdbb234;
            func_0x0c595e30(puVar8 + 2,(undefined1 *)((int)ppcVar19 + -0x1b8),0x188);
            puVar8[100] = *(undefined4 *)((int)ppcVar19 + -0x1d8);
            puVar8[0x65] = piVar11;
          }
          *(undefined4 **)((int)ppcVar19 + -0x1c0) = puVar8;
          (**(code **)((int)ppcVar19 + -0x1d4))(piVar7,piVar13);
          piVar7 = *(int **)((int)ppcVar19 + -0x1c0);
          if (piVar7 == piVar13) {
            (**(code **)(*piVar13 + 0x10))(piVar13);
          }
          else if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x14))();
          }
          if ((piVar17 != (int *)0x0) && (iVar4 = piVar17[1], piVar17[1] = iVar4 + -1, iVar4 == 0))
          {
            (**(code **)(*piVar17 + 8))(piVar17);
            func_0x0c9c1c5c(piVar17);
          }
        }
        puVar18 = puVar18 + 4;
      } while (*(undefined4 **)((int)ppcVar19 + -0x1dc) != puVar18);
      pcVar3 = *(code **)((int)ppcVar19 + -0x1e8);
      pcVar12 = *(code **)((int)ppcVar19 + -0x1e4);
      pcVar14 = *(code **)((int)ppcVar19 + -0x1ec);
LAB_0c53f40e:
      if (pcVar3 == (code *)0x0) {
        return;
      }
      while (pcVar12 != pcVar3) {
        piVar7 = *(int **)(pcVar12 + -4);
        pcVar10 = pcVar12 + -0x10;
        if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)(*piVar7 + 8))(piVar7);
          func_0x0c9c1c5c(piVar7);
        }
        piVar7 = *(int **)(pcVar12 + -0xc);
        pcVar12 = pcVar10;
        if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)(*piVar7 + 8))(piVar7);
          func_0x0c9c1c5c(piVar7);
        }
      }
      uVar5 = (int)pcVar14 - (int)pcVar3;
      ppcVar16 = *(code ***)((int)ppcVar19 + -0x18);
      unaff_lr = *(undefined4 *)((int)ppcVar19 + -4);
      ppcVar20 = ppcVar19;
      goto SUB_0c9c1eac;
    }
    piStack_54 = piVar7;
    pcVar3 = (code *)func_0x0c9c1e5c(pcVar14);
    pcVar10 = pcVar3 + (int)pcVar14;
    if (piVar11 == piStack_54) {
      pcVar14 = pcVar3;
    }
    else {
      pcVar1 = pcVar3;
      if (pcVar3 == (code *)0x0) goto LAB_0c53f1de;
      do {
        iVar4 = piVar11[1];
        *(int *)pcVar1 = *piVar11;
        *(int *)(pcVar1 + 4) = iVar4;
        if (iVar4 != 0) {
          piVar7 = (int *)(iVar4 + 4);
          do {
            ExclusiveAccess(piVar7);
            bVar22 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar22);
          *piVar7 = *piVar7 + 1;
        }
        iVar4 = piVar11[3];
        *(int *)(pcVar1 + 8) = piVar11[2];
        *(int *)(pcVar1 + 0xc) = iVar4;
        if (iVar4 != 0) {
          piVar7 = (int *)(iVar4 + 4);
          do {
            ExclusiveAccess(piVar7);
            bVar22 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar22);
          *piVar7 = *piVar7 + 1;
        }
LAB_0c53f1de:
        pcVar1 = pcVar1 + 0x10;
        piVar11 = piVar11 + 4;
        pcVar14 = pcVar10;
      } while (pcVar1 != pcVar10);
    }
    piVar11 = *(int **)(pcVar12 + 4);
    piVar7 = *(int **)(pcVar12 + 8);
    pcVar12 = pcVar14;
    if (piVar11 != piVar7) goto LAB_0c53f09c;
  }
  if (pcVar3 == (code *)0x0) {
    return;
  }
  while (pcVar3 != pcVar12) {
    piVar7 = *(int **)(pcVar12 + -4);
    pcVar14 = pcVar12 + -0x10;
    if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)(*piVar7 + 8))(piVar7);
      func_0x0c9c1c5c(piVar7);
    }
    piVar7 = *(int **)(pcVar12 + -0xc);
    pcVar12 = pcVar14;
    if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)(*piVar7 + 8))(piVar7);
      func_0x0c9c1c5c(piVar7);
    }
  }
  uVar5 = (int)pcVar10 - (int)pcVar3;
  ppcVar16 = (code **)unaff_r7;
  ppcVar20 = (code **)register0x00000054;
SUB_0c9c1eac:
  *(undefined4 *)((int)ppcVar20 + -4) = unaff_lr;
  *(code ***)((int)ppcVar20 + -8) = ppcVar16;
  func_0x0c9c1e9c(pcVar3,uVar5);
  return;
}


