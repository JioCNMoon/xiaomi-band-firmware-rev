// FUN_0c3ce59c @ 0xc3ce59c  (thumb)

void FUN_0c3ce59c(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int *piVar15;
  uint uVar16;
  undefined4 *puVar17;
  int unaff_r6;
  char *pcVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  int *in_stack_00000000;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char cStack_76;
  char cStack_75;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_54;
  undefined4 uStack_50;
  undefined1 *puStack_4c;
  undefined1 *puStack_48;
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  char *pcStack_30;
  
  if (in_stack_00000000 == (int *)0x0) {
    return;
  }
  pcStack_30 = (char *)0x2cc13d34;
  FUN_0c3cddbc(1,0x2cc13890,0x2cc13d34,0x1ce);
  piVar4 = (int *)FUN_0c3a09a0(param_1);
  if (piVar4 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cc13c80,0x69,0);
LAB_0c3ce740:
    FUN_0c3cdde8(3,0x2cc13d70,0x2cc13d34,0x1e3);
    uVar12 = 200;
    uVar10 = 0x2cc12560;
    goto LAB_0c3ce61c;
  }
  unaff_r6 = FUN_0c9c1e84(0x5c,0x2ce1343c);
  if (unaff_r6 == 0) {
    FUN_0c3cdde8(3,0x2cc13d50,0x2cc13d34,0x1d8);
    uVar12 = 200;
    uVar10 = 0x2cc13664;
    goto LAB_0c3ce61c;
  }
  func_0x0c596e18(unaff_r6,0,0x5c);
  *(undefined2 *)(unaff_r6 + 0x40) = 0;
  if (*piVar4 == 0) goto LAB_0c3ce740;
  if ((((in_stack_00000000[1] != 0) && (*in_stack_00000000 != 0)) &&
      (iVar5 = FUN_0c3b726c(), iVar5 == 0)) &&
     (iVar5 = FUN_0c3b726c(in_stack_00000000[1]), iVar5 == 0)) {
    *(int *)unaff_r6 = unaff_r6;
    uVar12 = FUN_0c3a1168(param_1);
    pcVar18 = (char *)*in_stack_00000000;
    *(int *)(unaff_r6 + 0x50) = in_stack_00000000[3];
    iVar5 = in_stack_00000000[4];
    *(undefined4 *)(unaff_r6 + 0x58) = uVar12;
    *(int *)(unaff_r6 + 0x54) = iVar5;
    *(int *)(unaff_r6 + 0x4c) = in_stack_00000000[2];
    if (*pcVar18 == '/') {
      iVar5 = ps_record_2(0x100,1);
      FUN_0ca468b8(iVar5,0x2cc126e8,0x2cbbc578,piVar4[1]);
      iVar6 = FUN_0c3b7048(piVar4[1],in_stack_00000000[1]);
      *(int *)(unaff_r6 + 0x44) = iVar5;
      *(int *)(unaff_r6 + 0x48) = iVar6;
      pcStack_30 = pcVar18;
LAB_0c3ce6dc:
      if (iVar6 != 0) {
        iVar7 = FUN_0ca53f70(iVar5,0);
        if (iVar7 == -1) {
          FUN_0c3cdde8(3,0x2cc13dc4,0x2cc13d34,0x212);
          uVar12 = 0x12d;
          uVar10 = 0x2cc13d20;
          goto LAB_0c3ce61c;
        }
        iVar7 = FUN_0ca53f70(iVar6,0);
        if ((iVar7 == -1) && (iVar7 = FUN_0c3cde0c(iVar6), iVar7 == -1)) {
          uVar12 = 300;
          uVar10 = 0x2cc13d08;
          goto LAB_0c3ce61c;
        }
        piVar15 = (int *)piVar4[3];
        if (piVar15 != (int *)piVar4[4]) {
          if (piVar15 != (int *)0x0) {
            *piVar15 = unaff_r6;
          }
          piVar4[3] = (int)(piVar15 + 1);
          goto LAB_0c3ce710;
        }
        uVar16 = (int)piVar15 - piVar4[2];
        uVar13 = (int)uVar16 >> 2;
        if (0x3fffffff < uVar13 + 1) {
          uVar12 = 0xc3ce86d;
          FUN_0ca47fd4();
          iStack_54 = uVar16 + 0x3c;
          iVar7 = **(int **)pcStack_30;
          uStack_50 = 0x3c;
          puStack_48 = &stack0xffffffe0;
          if (iVar7 == 0) {
            iStack_3c = 0x2cc15104;
            puStack_4c = &stack0xffffffc8;
            piStack_44 = (int *)&stack0xffffffe0;
            iStack_40 = uVar12;
            FUN_0ca4ef74(3,0x2cc15104);
            return;
          }
          puStack_4c = (undefined1 *)unaff_r6;
          piStack_44 = piVar4;
          iStack_40 = iVar6;
          iStack_3c = iVar5;
          iVar5 = FUN_0c3a09f4();
          if (iVar5 == 0) {
            FUN_0c3cee8c(3,0x2cc0a8e4,0x2cc153c8,0x562,0x2cc15444,0x2cc153e4,0x2cd054b0,0x2cc14478);
          }
          uStack_64 = 0x2ccef414;
          puVar17 = &uStack_68;
          piVar4 = &iStack_6c;
          iStack_74 = 0;
          uStack_70 = 0;
          iStack_6c = 0;
          uStack_68 = 0;
          cStack_76 = '\0';
          cStack_75 = '\0';
          iVar6 = FUN_0c3cf130(0,iVar7,&iStack_74,&uStack_70,piVar4,puVar17,&cStack_75,&cStack_76,
                               &uStack_64,1);
          if (iVar6 != 0) {
            piVar4 = (int *)0x1;
            FUN_0c3cee8c(3,0x2cc15484,0x2cc153c8,0x56f,1);
          }
          iVar2 = iStack_74;
          if ((iStack_74 == 0) || (*(int *)(iVar7 + 0x10) == 0)) {
            if ((*(int *)(iVar7 + 0x14) != 0) &&
               (iVar5 = FUN_0c3a0bd0(0,*(int *)(iVar7 + 0x14),uStack_64,iVar6), iVar5 == 0)) {
              FUN_0c3cee8c(3,0x2cc112d8,0x2cc153c8,0x57f,piVar4);
            }
            iVar5 = *(int *)(iVar7 + 0x18);
            goto joined_r0x0c3d0c72;
          }
          FUN_0c3a0218(&uStack_60,iVar5);
          cVar1 = cStack_75;
          if (cStack_76 == '\0') {
            FUN_0c3a0170(&uStack_80,iVar5,iVar2,uStack_70,1);
            FUN_0c3a0240(iVar5,extraout_r1_00,uStack_60,uStack_5c,0x2cbef4a4,puVar17,uStack_80,
                         uStack_7c);
            if (cVar1 != '\0') {
              FUN_0c3a0170(&uStack_80,iVar5,iStack_6c,uStack_68,1);
              uVar12 = extraout_r1_01;
              goto LAB_0c3d0d9e;
            }
          }
          else {
            FUN_0c3a0150(&uStack_80,iVar5,iVar2);
            FUN_0c3a0240(iVar5,extraout_r1,uStack_60,uStack_5c,0x2cbef4a4,puVar17,uStack_80,
                         uStack_7c);
            if (cVar1 != '\0') {
              FUN_0c3a0150(&uStack_80,iVar5,iStack_6c);
              uVar12 = extraout_r1_03;
LAB_0c3d0d9e:
              FUN_0c3a0240(iVar5,uVar12,uStack_60,uStack_5c,0x2ccaa77c,puVar17,uStack_80,uStack_7c);
            }
          }
          uVar20 = FUN_0c3a0bd0(0,*(undefined4 *)(iVar7 + 0x10),&uStack_60);
          uVar12 = (undefined4)((ulonglong)uVar20 >> 0x20);
          if ((int)uVar20 == 0) {
            FUN_0c3cee8c(3,0x2cc11118,0x2cc153c8,0x57c);
            uVar12 = extraout_r1_02;
          }
          FUN_0c3a0250(iVar5,uVar12,uStack_60,uStack_5c);
          iVar5 = *(int *)(iVar7 + 0x18);
joined_r0x0c3d0c72:
          if ((iVar5 != 0) && (iVar5 = FUN_0c3a0bd0(0), iVar5 == 0)) {
            FUN_0c3cee8c(3,0x2cc123a8,0x2cc153c8,0x583);
          }
          if (iVar6 == 0) {
            if ((cStack_76 != '\0') && (iStack_6c != 0)) {
              FUN_0ca57f88();
            }
            if (iVar2 != 0) {
              FUN_0ca57f88(iVar2);
            }
          }
          return;
        }
        if (uVar16 < 0x7ffffff9) {
          if (uVar13 * 2 < uVar13 + 1) {
            iVar5 = uVar16 + 4;
            goto LAB_0c3ce7be;
          }
          if ((uVar13 & 0x7fffffff) != 0) {
            iVar5 = uVar13 << 3;
            goto LAB_0c3ce7be;
          }
          iVar6 = 0;
          iVar5 = 0;
        }
        else {
          iVar5 = -4;
LAB_0c3ce7be:
          iVar6 = FUN_0c9c1e5c(iVar5);
          iVar5 = iVar6 + iVar5;
        }
        puVar17 = (undefined4 *)(iVar6 + uVar16);
        if (puVar17 != (undefined4 *)0x0) {
          *(int *)(iVar6 + uVar16) = unaff_r6;
        }
        puVar8 = (undefined4 *)piVar4[2];
        puVar9 = (undefined4 *)piVar4[3];
        puVar19 = puVar17 + 1;
        puVar11 = puVar17;
        puVar3 = puVar9;
        if (puVar9 != puVar8) {
          do {
            puVar14 = puVar3;
            puVar3 = puVar14 + -1;
            puVar11[-1] = *puVar3;
            puVar11 = puVar11 + -1;
          } while (puVar8 != puVar3);
          puVar17 = (undefined4 *)((int)puVar17 + ~((int)puVar9 - (int)puVar14 & 0xfffffffcU ^ 3));
        }
        iVar6 = piVar4[4];
        piVar4[2] = (int)puVar17;
        piVar4[3] = (int)puVar19;
        piVar4[4] = iVar5;
        if (puVar8 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar8,iVar6 - (int)puVar8);
        }
LAB_0c3ce710:
        iVar5 = FUN_0c27e734(*piVar4,unaff_r6,0xc3cdecd,0xc3ce2a9);
        if (iVar5 == 0) {
          return;
        }
        FUN_0ca4ef74(3,0x2cc13e20);
        return;
      }
    }
    else {
      iVar5 = FUN_0c3b7048(piVar4[1],pcVar18);
      iVar6 = FUN_0c3b7048(piVar4[1],in_stack_00000000[1]);
      *(int *)(unaff_r6 + 0x44) = iVar5;
      *(int *)(unaff_r6 + 0x48) = iVar6;
      if (iVar5 != 0) goto LAB_0c3ce6dc;
    }
    FUN_0c3cdde8(3,0x2cc13d94,0x2cc13d34,0x209);
  }
  uVar12 = 0xca;
  uVar10 = 0x2cc12570;
LAB_0c3ce61c:
  iVar5 = FUN_0c3a0bd0(param_1,in_stack_00000000[3],uVar10,uVar12);
  if (iVar5 == 0) {
    FUN_0c3cdde8(3,0x2cc112d8,0x2cc13d34,0x22c);
  }
  iVar5 = FUN_0c3a0bd0(param_1,in_stack_00000000[4]);
  if (iVar5 == 0) {
    FUN_0c3cdde8(3,0x2cc123a8,0x2cc13d34,0x22d);
  }
  FUN_0c3a0c34(param_1,in_stack_00000000[2]);
  FUN_0c3a0c34(param_1,in_stack_00000000[3]);
  FUN_0c3a0c34(param_1,in_stack_00000000[4]);
  if (unaff_r6 == 0) {
    return;
  }
  if (*(int *)(unaff_r6 + 0x58) != 0) {
    FUN_0c3a1188();
  }
  if (*(int *)(unaff_r6 + 0x44) != 0) {
    FUN_0ca57f88();
  }
  if (*(int *)(unaff_r6 + 0x48) != 0) {
    FUN_0ca57f88();
  }
  FUN_0c9c1e9c(unaff_r6,0x5c);
  return;
}


