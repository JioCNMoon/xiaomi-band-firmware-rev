// FUN_0c3d277c @ 0xc3d277c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

char * FUN_0c3d277c(int *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 uVar12;
  int iVar13;
  int unaff_r5;
  char *pcVar14;
  uint uVar15;
  char *unaff_r6;
  undefined4 *unaff_r7;
  int *piVar16;
  int unaff_r9;
  int *piVar17;
  undefined4 *puVar18;
  char *pcVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  char cVar22;
  char cVar23;
  undefined8 unaff_d8;
  undefined8 uVar24;
  char *pcStack_a8;
  char *pcStack_a4;
  char *pcStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  uint uStack_8c;
  char *pcStack_88;
  char *pcStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *pcStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (param_1 == (int *)0x0) {
    return (char *)0x0;
  }
  if (*param_1 == 0x2cda6548) {
    if (param_1 == (int *)0x0) {
      return (char *)0x0;
    }
    piVar16 = (int *)*param_1;
    if (*piVar16 != 0x28aaeef9) {
      iVar6 = 0;
      iVar9 = FUN_0ca3dfe4(0x2cbf7ddc,0xd07);
      param_2 = unaff_r5;
      goto LAB_0c32c6d0;
    }
    unaff_r6 = (char *)0x0;
    *param_1 = 0;
    pcVar2 = (char *)piVar16[6];
    if (param_2 == 0) {
      param_2 = 0x200d31f0;
    }
    if (pcVar2 != (char *)0x0) {
      unaff_r9 = 0x2c;
LAB_0c32c5cc:
      iVar9 = unaff_r9 * (int)unaff_r6 + piVar16[7];
      if ((-1 < *(int *)(iVar9 + 0x1c) << 0x1d) ||
         (*(int *)(iVar9 + 4) == *(int *)((int)param_1 + *(int *)(iVar9 + 0xc)))) {
        if (*(char *)(iVar9 + 8) == '\x02') {
          iVar6 = *(int *)((int)param_1 + *(int *)(iVar9 + 0x10));
          if (iVar6 == 0) goto LAB_0c32c5f8;
          cVar22 = *(char *)(iVar9 + 9);
          iVar9 = *(int *)((int)param_1 + *(int *)(iVar9 + 0xc));
          if (cVar22 == '\x0e') {
LAB_0c32c6d0:
            if (iVar9 != 0) {
              piVar17 = (int *)(iVar6 + -4);
              iVar13 = 0;
              do {
                piVar17 = piVar17 + 1;
                if (*piVar17 != 0) {
                  (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 8));
                }
                iVar13 = iVar13 + 1;
              } while (iVar9 != iVar13);
            }
          }
          else if (cVar22 == '\x0f') {
            if (iVar9 != 0) {
              iVar13 = 0;
              do {
                if (*(int *)(iVar6 + 4 + iVar13 * 8) != 0) {
                  (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 8));
                }
                iVar13 = iVar13 + 1;
              } while (iVar9 != iVar13);
            }
          }
          else if ((cVar22 == '\x10') && (iVar9 != 0)) {
            puVar18 = (undefined4 *)(iVar6 + -4);
            iVar13 = 0;
            do {
              puVar18 = puVar18 + 1;
              iVar13 = iVar13 + 1;
              FUN_0c32c594(*puVar18,param_2);
            } while (iVar9 != iVar13);
          }
          (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 8),iVar6);
          pcVar2 = (char *)piVar16[6];
          unaff_r6 = unaff_r6 + 1;
          if (pcVar2 <= unaff_r6) goto LAB_0c32c5fe;
          goto LAB_0c32c5cc;
        }
        cVar22 = *(char *)(iVar9 + 9);
        if (cVar22 == '\x0e') {
          iVar6 = *(int *)((int)param_1 + *(int *)(iVar9 + 0x10));
          if ((iVar6 == 0) || (*(int *)(iVar9 + 0x18) == iVar6)) goto LAB_0c32c5f8;
LAB_0c32c67c:
          (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 8));
          pcVar2 = (char *)piVar16[6];
          unaff_r6 = unaff_r6 + 1;
          if (pcVar2 <= unaff_r6) goto LAB_0c32c5fe;
          goto LAB_0c32c5cc;
        }
        if (cVar22 == '\x0f') {
          iVar6 = *(int *)((int)param_1 + *(int *)(iVar9 + 0x10) + 4);
          if ((iVar6 != 0) &&
             ((*(int *)(iVar9 + 0x18) == 0 || (*(int *)(*(int *)(iVar9 + 0x18) + 4) != iVar6))))
          goto LAB_0c32c67c;
        }
        else if ((cVar22 == '\x10') &&
                ((iVar6 = *(int *)((int)param_1 + *(int *)(iVar9 + 0x10)), iVar6 != 0 &&
                 (*(int *)(iVar9 + 0x18) != iVar6)))) {
          FUN_0c32c594(iVar6,param_2);
          pcVar2 = (char *)piVar16[6];
        }
      }
LAB_0c32c5f8:
      unaff_r6 = unaff_r6 + 1;
      if (pcVar2 <= unaff_r6) goto LAB_0c32c5fe;
      goto LAB_0c32c5cc;
    }
LAB_0c32c5fe:
    uVar3 = param_1[1];
    iVar9 = param_1[2];
    uVar15 = 0;
    if (uVar3 != 0) {
      do {
        while (*(int *)(iVar9 + uVar15 * 0x10 + 0xc) != 0) {
          (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 8));
          uVar3 = param_1[1];
          uVar15 = uVar15 + 1;
          iVar9 = param_1[2];
          if (uVar3 <= uVar15) goto LAB_0c32c61e;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar3);
    }
LAB_0c32c61e:
    if (iVar9 != 0) {
      (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 8),iVar9);
    }
                    /* WARNING: Could not recover jumptable at 0x0c32c636. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar2 = (char *)(**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 8),param_1);
    return pcVar2;
  }
  uVar24 = FUN_0ca3dfe4(0x2cc16cb0,0x2e,0);
  *(int *)((int)((ulonglong)uVar24 >> 0x20) + 0x54) = (int)uVar24;
  uStack_9c = *(undefined4 *)(unaff_r6 + 0x48);
  puVar18 = *(undefined4 **)*unaff_r7;
  iVar9 = FUN_0c3a09f4();
  if (iVar9 == 0) {
    FUN_0c3d2848(3,0x2cc0a8e4,0x2cc1737c,0x172,0x2cc173ec,0x2cc17394,0x2cd054b0,0x2cc14478);
  }
  pcVar2 = (char *)*puVar18;
  uStack_8c = 0;
  pcStack_88 = (char *)0x0;
  pcStack_84 = (char *)0x0;
  uStack_80 = 0;
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
LAB_0c3d3508:
    pcVar4 = (char *)FUN_0c3d2848(3,0x2cc16ee4,0x2cc1737c,0x189);
    pcVar2 = (char *)0x1;
    uVar7 = 0x2cc16e24;
    pcStack_a0 = (char *)0x0;
    pcVar10 = (char *)0xca;
    pcVar14 = (char *)0x0;
    pcVar11 = (char *)0x0;
    pcVar5 = (char *)0x0;
    pcVar19 = (char *)0x0;
    goto LAB_0c3d3528;
  }
  iVar6 = func_0x0c597140(pcVar2,0x2cd0abd0);
  if (iVar6 == 0) {
    pcStack_a0 = (char *)puVar18[1];
    if ((pcStack_a0 == (char *)0x0) || (*pcStack_a0 == '\0')) {
      pcVar2 = (char *)0x1;
      goto LAB_0c3d37ac;
    }
    pcStack_88 = (char *)func_0x0c5975d8(pcStack_a0);
    pcVar2 = (char *)0x1;
LAB_0c3d371a:
    if (((char *)puVar18[2] == (char *)0x0) || (*(char *)puVar18[2] == '\0')) {
      pcVar14 = (char *)0x0;
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc1742c,0x2cc1737c,0x1b7);
      uVar7 = 0x2cc16f80;
      pcVar10 = (char *)0xca;
      pcVar11 = pcVar14;
      pcVar5 = pcVar14;
      pcVar19 = pcVar14;
LAB_0c3d3528:
      pcStack_a4 = (char *)puVar18[7];
      pcVar1 = pcStack_a8;
      goto joined_r0x0c3d37ce;
    }
    func_0x0c5975d8();
    pcVar19 = (char *)FUN_0ca57fd4();
    if (pcVar19 == (char *)0x0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc145d4,0x2cc1737c,0x1ac);
      uVar7 = 0x2cc17368;
      pcVar10 = (char *)0x0;
      pcVar14 = (char *)0x0;
      pcVar11 = (char *)0x0;
      pcVar5 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    uVar12 = puVar18[2];
    uVar7 = func_0x0c5975d8(uVar12);
    uVar8 = func_0x0c5975d8(puVar18[2]);
    iVar6 = FUN_0c3c1264(uVar12,uVar7,pcVar19,uVar8,&uStack_8c);
    uVar3 = uStack_8c;
    if (iVar6 != 0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc145fc,0x2cc1737c,0x1b2);
      uVar7 = 0x2cc1734c;
      pcVar10 = (char *)0x0;
      pcVar14 = (char *)0x0;
      pcVar11 = (char *)0x0;
      pcVar5 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    if (uStack_8c == 0x10) {
      pcStack_a4 = (char *)0x5;
    }
    else {
      if (uStack_8c != 0x20) {
        pcVar4 = (char *)FUN_0c3d2848(3,0x2cc1744c,0x2cc1737c,0x1c3);
        uVar7 = 0x2cc17338;
        pcVar10 = (char *)0xca;
        pcVar14 = (char *)0x0;
        pcVar11 = (char *)0x0;
        pcVar5 = (char *)0x0;
        goto LAB_0c3d3528;
      }
      pcStack_a4 = (char *)0x7;
    }
    uVar15 = puVar18[5] & 0xffffffef;
    if (uVar15 != 0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc17470,0x2cc1737c,0x1d0,puVar18[5]);
      uVar7 = 0x2cc17328;
      pcVar10 = (char *)0xca;
      pcVar14 = (char *)0x0;
      pcVar11 = (char *)0x0;
      pcVar5 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    if (0x3ff < (uint)puVar18[4]) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc17498,0x2cc1737c,0x1d6,puVar18[4]);
      uVar7 = 0x2cc17314;
      pcVar10 = (char *)0xca;
      pcVar14 = (char *)0x0;
      pcVar11 = (char *)0x0;
      pcVar5 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    pcVar11 = (char *)ps_record_2(1,0x10);
    if (pcVar11 == (char *)0x0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc14740,0x2cc1737c,0x1e2);
      uVar7 = 0x2cc14260;
      pcVar10 = (char *)0xc8;
      pcVar14 = (char *)0x0;
      pcVar5 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    if (((char *)puVar18[3] == (char *)0x0) || (*(char *)puVar18[3] == '\0')) {
      uVar7 = *(undefined4 *)(pcVar19 + 4);
      uVar8 = *(undefined4 *)(pcVar19 + 8);
      uVar12 = *(undefined4 *)(pcVar19 + 0xc);
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar19;
      *(undefined4 *)(pcVar11 + 4) = uVar7;
      *(undefined4 *)(pcVar11 + 8) = uVar8;
      *(undefined4 *)(pcVar11 + 0xc) = uVar12;
    }
    else {
      uStack_7c = uVar15;
      uVar3 = func_0x0c5975d8();
      iVar6 = FUN_0c3c1264(puVar18[3],uVar3,&uStack_78,0x40,&uStack_7c);
      if (iVar6 == 0) {
        uVar3 = uStack_7c;
        if (0xf < uStack_7c) {
          uVar3 = 0x10;
        }
        func_0x0c595e30(pcVar11,&uStack_78,uVar3);
        uVar3 = uStack_8c;
      }
      else {
        if (0xf < uVar3) {
          uVar3 = 0x10;
        }
        func_0x0c595e30(pcVar11,puVar18[3],uVar3);
        uVar3 = uStack_8c;
      }
    }
    pcStack_84 = (char *)(uVar3 * ((uint)(pcStack_88 + uVar3) / uVar3));
    pcStack_a8 = pcStack_88;
    pcVar5 = (char *)FUN_0ca57fd4();
    if (pcVar5 == (char *)0x0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc14208,0x2cc1737c,0x205);
      uVar7 = 0x2cc142e0;
      pcVar10 = (char *)0xc8;
      pcVar14 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    uVar8 = 0;
    iVar6 = FUN_0c3c0a30(pcStack_a4,0,pcVar19,uVar3,pcVar11,0,0x10,pcStack_a0,pcStack_a8,pcVar5,
                         &pcStack_84,pcVar2);
    if (iVar6 != 0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc174c0,0x2cc1737c,0x213);
      uVar7 = 0x2cc14424;
      pcVar10 = (char *)0xc8;
      pcVar14 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    if (pcVar2 == (char *)0x1) {
      pcStack_a8 = pcStack_84;
      iVar6 = ((uint)pcStack_84 / 3) * 4;
      if (pcStack_84 == (char *)(((uint)pcStack_84 / 3) * 3)) {
        pcStack_a4 = (char *)(iVar6 + 1);
      }
      else {
        pcStack_a4 = (char *)(iVar6 + 5);
      }
      pcVar14 = (char *)FUN_0ca57fd4(pcStack_a4);
      if (pcVar14 == (char *)0x0) {
        uVar7 = 0x21d;
LAB_0c3d3a22:
        pcVar4 = (char *)FUN_0c3d2848(3,0x2cc14b18,0x2cc1737c,uVar7);
        uVar7 = 0x2cc1440c;
        pcVar10 = (char *)0xc8;
        goto LAB_0c3d3528;
      }
      iVar6 = FUN_0c3c121c(pcVar5,pcStack_a8,pcVar14,pcStack_a4,&uStack_80);
      if (iVar6 == 0) {
        uVar7 = 0x2ccef414;
        pcVar4 = (char *)0x0;
        pcVar10 = (char *)0x0;
      }
      else {
        pcVar4 = (char *)FUN_0c3d2848(3,0x2cc14b40,0x2cc1737c,0x224);
        uVar7 = 0x2cc143b4;
        pcVar10 = (char *)0xc8;
      }
    }
    else {
      pcStack_a4 = pcStack_84 + 1;
      pcVar14 = (char *)FUN_0ca57fd4(pcStack_a4);
      if (pcVar14 == (char *)0x0) {
        uVar7 = 0x22e;
        goto LAB_0c3d3a22;
      }
      pcVar4 = (char *)func_0x0c595e30(pcVar14,pcVar5,pcStack_a4);
      uVar7 = 0x2ccef414;
      pcVar10 = pcVar2;
    }
    if (puVar18[6] == 0) goto LAB_0c3d3528;
    FUN_0c3a0150(&uStack_98,iVar9,pcVar14);
    FUN_0c3a0218(&uStack_78,iVar9);
    FUN_0c3a0240(iVar9,extraout_r1,uStack_78,uStack_74,0x2cc12864,uVar8,uStack_98);
    uVar24 = FUN_0c3a0bd0(uStack_9c,puVar18[6],&uStack_78);
    uVar7 = (undefined4)((ulonglong)uVar24 >> 0x20);
    if ((int)uVar24 == 0) {
      FUN_0c3d2848(3,0x2cc11118,0x2cc1737c,0x23c);
      uVar7 = extraout_r1_01;
    }
    FUN_0c3a0250(iVar9,uVar7,uStack_78,uStack_74);
    if (puVar18[8] != 0) goto LAB_0c3d36d4;
    FUN_0ca57f88(pcVar5);
  }
  else {
    pcVar2 = (char *)*puVar18;
    if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) ||
       (iVar6 = func_0x0c597140(pcVar2,0x2cd09cd8), iVar6 != 0)) goto LAB_0c3d3508;
    pcVar2 = (char *)0x0;
    if (((char *)puVar18[1] != (char *)0x0) && (*(char *)puVar18[1] != '\0')) {
      func_0x0c5975d8();
      pcStack_a0 = (char *)FUN_0ca57fd4();
      if (pcStack_a0 == (char *)0x0) {
        pcVar4 = (char *)FUN_0c3d2848(3,0x2cc1466c,0x2cc1737c,0x195);
        uVar7 = 0x2cc16e10;
        pcVar10 = pcStack_a0;
        pcVar14 = pcStack_a0;
        pcVar11 = pcStack_a0;
        pcVar5 = pcStack_a0;
        pcVar19 = pcStack_a0;
      }
      else {
        uVar12 = puVar18[1];
        uVar7 = func_0x0c5975d8(uVar12);
        uVar8 = func_0x0c5975d8(puVar18[1]);
        iVar6 = FUN_0c3c1264(uVar12,uVar7,pcStack_a0,uVar8,&pcStack_88);
        if (iVar6 == 0) {
          pcVar2 = (char *)0x0;
          goto LAB_0c3d371a;
        }
        pcVar4 = (char *)FUN_0c3d2848(3,0x2cc14230,0x2cc1737c,0x19a);
        uVar7 = 0x2cc16df4;
        pcVar10 = (char *)0x0;
        pcVar14 = (char *)0x0;
        pcVar11 = (char *)0x0;
        pcVar5 = (char *)0x0;
        pcVar19 = (char *)0x0;
      }
      goto LAB_0c3d3528;
    }
LAB_0c3d37ac:
    pcVar14 = (char *)0x0;
    pcVar4 = (char *)FUN_0c3d2848(3,0x2cc16f08,0x2cc1737c,0x1a2);
    pcStack_a4 = (char *)puVar18[7];
    uVar7 = 0x2cc16de0;
    pcStack_a0 = (char *)0x0;
    pcVar11 = pcVar14;
    pcVar5 = pcVar14;
    pcVar19 = pcVar14;
    pcVar10 = (char *)0x0;
    pcVar1 = pcStack_a8;
joined_r0x0c3d37ce:
    pcStack_a8 = pcVar10;
    if (pcStack_a4 != (char *)0x0) {
      FUN_0c3a0150(&uStack_78,iVar9,uVar7);
      uVar24 = FUN_0c3a0bd0(uStack_9c,pcStack_a4,&uStack_78,pcStack_a8);
      uVar7 = (undefined4)((ulonglong)uVar24 >> 0x20);
      if ((int)uVar24 == 0) {
        FUN_0c3d2848(3,0x2cc112d8,0x2cc16f2c,0x4e);
        uVar7 = extraout_r1_00;
      }
      pcVar4 = (char *)FUN_0c3a0250(iVar9,uVar7,uStack_78,uStack_74);
      pcVar1 = pcStack_a8;
    }
    pcStack_a8 = pcVar1;
    if (puVar18[8] != 0) {
LAB_0c3d36d4:
      pcVar4 = (char *)FUN_0c3a0bd0(uStack_9c);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = (char *)FUN_0c3d2848(3,0x2cc123a8,0x2cc1737c,0x243);
      }
    }
    if (pcVar5 != (char *)0x0) {
      pcVar4 = (char *)FUN_0ca57f88(pcVar5);
    }
    if (pcVar14 == (char *)0x0) goto LAB_0c3d354c;
  }
  pcVar4 = (char *)FUN_0ca57f88(pcVar14);
LAB_0c3d354c:
  if ((puVar18[2] != 0) && (pcVar19 != (char *)0x0)) {
    pcVar4 = (char *)FUN_0ca57f88(pcVar19);
  }
  pcVar14 = pcRam20133f48;
  if (((puVar18[1] != 0) && (pcVar2 == (char *)0x0)) && (pcStack_a0 != (char *)0x0)) {
    pcVar4 = (char *)FUN_0ca57f88(pcStack_a0);
    pcVar14 = pcRam20133f48;
  }
  if (pcVar11 == (char *)0x0) {
    pcRam20133f48 = pcVar14;
    return pcVar4;
  }
  pcRam20133f48 = pcVar14;
  cVar23 = SCARRY4((int)&pcStack_a8,0x74);
  cVar22 = (int)&stack0xffffffcc < 0;
  pcVar2 = (char *)0x20133f48;
  if (pcVar11 == (char *)0x0) {
    return pcVar14;
  }
  puVar21 = &stack0xffffffe8;
  iVar9 = FUN_0ca57a5c();
  if (iVar9 == 0) {
    uVar7 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar9 = (int)((ulonglong)uVar24 >> 0x20);
    pcVar2 = (char *)uVar24;
    if (cVar22 != cVar23) goto code_r0x0ca56e66;
    puVar20 = &stack0xffffffd0;
    pcVar5 = (char *)(*(uint *)(pcVar2 + 4) & 0xfffffffc);
    if ((*(uint *)(pcVar2 + 4) & 1) == 0) {
      if ((char *)0xf < pcVar5) {
        pcVar11 = *(char **)(pcVar2 + 0xc);
        pcVar14 = *(char **)(pcVar11 + 8);
        if (pcVar14 != pcVar2) goto LAB_0ca56e2e;
        pcVar11 = *(char **)(pcVar11 + 4);
        if (pcVar5 < (char *)((uint)pcVar11 & 0xfffffffc)) goto LAB_0ca56e36;
        pcVar11 = *(char **)(pcVar14 + 8);
        if (pcVar11 != (char *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar9 = (int)((ulonglong)uVar24 >> 0x20);
        *(char **)(iVar9 + 0x14) = pcVar5 + *(int *)(iVar9 + 0x14);
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        pcVar2 = *(char **)((int)uVar24 + 4);
        if (*(char **)(iVar9 + 0xc) < pcVar2) {
          *(char **)(iVar9 + 0xc) = pcVar5;
        }
        return pcVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((char *)0x7 < pcVar5) {
      pcVar2 = (char *)(*(int *)(iVar9 + 8) + 1);
      *(char **)(iVar9 + 8) = pcVar2;
      *(char **)(iVar9 + 0x10) = pcVar5 + *(int *)(iVar9 + 0x10);
      return pcVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(char **)(pcVar11 + 0xc);
      cVar22 = SBORROW4((int)unaff_r6,(int)pcVar14);
      if (unaff_r6 == pcVar14) {
        if (*(uint *)(pcVar11 + 4) < 4) goto LAB_0ca56e04;
        pcVar11 = (char *)(*(uint *)(pcVar11 + 4) & 0xfffffffc);
        cVar22 = SBORROW4((int)pcVar11,(int)pcVar5);
        if (pcVar5 <= pcVar11) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar23 = '\0';
      uVar7 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar21 = puVar20;
      if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar9 = (int)((ulonglong)uVar24 >> 0x20);
      pcVar2 = (char *)uVar24;
      *(undefined4 *)(puVar21 + -4) = uVar7;
      *(undefined1 **)(puVar21 + -8) = puVar21;
      *(char **)(puVar21 + -0xc) = unaff_r6;
      *(char **)(puVar21 + -0x10) = pcVar14;
      *(char **)(puVar21 + -0x14) = pcVar11;
      pcVar11 = (char *)0x0;
      puVar20 = puVar21 + -0x50;
      *(undefined4 *)(puVar21 + -0x4c) = 0;
      *(undefined4 *)(puVar21 + -0x48) = 0;
      *(undefined4 *)(puVar21 + -0x44) = 0;
      *(undefined4 *)(puVar21 + -0x40) = 0;
      *(undefined4 *)(puVar21 + -0x3c) = 0;
      *(undefined4 *)(puVar21 + -0x38) = 0;
      *(undefined4 *)(puVar21 + -0x50) = 0;
      FUN_0ca56f38(iVar9);
      FUN_0ca572b0(iVar9,0xca56dc9,puVar21 + -0x50);
      iVar6 = *(int *)(iVar9 + 0x14);
      *(int *)(puVar21 + -0x40) = *(int *)(puVar21 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar9 + 0x18);
      uVar7 = *(undefined4 *)(iVar9 + 0x164);
      *(int *)(puVar21 + -0x50) = iVar6 + 0x170;
      *(int *)(puVar21 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148(puVar21 + -0x34,uVar7);
      pcVar5 = (char *)(*(int *)(puVar21 + -0x40) + *(int *)(puVar21 + -0x3c));
      cVar22 = SBORROW4((int)pcVar5,(int)*(char **)(puVar21 + -0x50));
      *(int *)(puVar21 + -0x40) = *(int *)(puVar21 + -0x40) - *(int *)(puVar21 + -0x20);
      *(int *)(puVar21 + -0x3c) = *(int *)(puVar21 + -0x20) + *(int *)(puVar21 + -0x3c);
      if (pcVar5 == *(char **)(puVar21 + -0x50)) {
        uVar7 = *(undefined4 *)(puVar21 + -0x4c);
        uVar8 = *(undefined4 *)(puVar21 + -0x48);
        uVar12 = *(undefined4 *)(puVar21 + -0x44);
        *(undefined4 *)pcVar2 = *(undefined4 *)(puVar21 + -0x50);
        *(undefined4 *)(pcVar2 + 4) = uVar7;
        *(undefined4 *)(pcVar2 + 8) = uVar8;
        *(undefined4 *)(pcVar2 + 0xc) = uVar12;
        uVar7 = *(undefined4 *)(puVar21 + -0x3c);
        uVar8 = *(undefined4 *)(puVar21 + -0x38);
        *(undefined4 *)(pcVar2 + 0x10) = *(undefined4 *)(puVar21 + -0x40);
        *(undefined4 *)(pcVar2 + 0x14) = uVar7;
        *(undefined4 *)(pcVar2 + 0x18) = uVar8;
        return pcVar2;
      }
      uVar8 = 0xca56ef3;
      uVar7 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pcVar14 = (char *)0x0;
      if (cVar22 == '\0') {
        *(undefined4 *)(puVar21 + -0x54) = uVar8;
        *(undefined1 **)(puVar21 + -0x58) = puVar21 + -0x50;
        *(undefined4 *)(puVar21 + -0x5c) = 0;
        FUN_0ca5553c(uVar7,puVar21 + -0x7c);
        *(undefined4 *)(puVar21 + -0x88) = *(undefined4 *)(puVar21 + -0x6c);
        *(undefined4 *)(puVar21 + -0x8c) = *(undefined4 *)(puVar21 + -0x78);
        *(undefined4 *)(puVar21 + -0x90) = *(undefined4 *)(puVar21 + -0x74);
        *(undefined4 *)(puVar21 + -0x94) = *(undefined4 *)(puVar21 + -0x7c);
        *(undefined4 *)(puVar21 + -0x98) = *(undefined4 *)(puVar21 + -0x70);
        pcVar2 = (char *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pcVar2;
      }
    } while( true );
  }
  if ((*(int *)(pcVar14 + 0x164) == 0) || (pcVar5 = (char *)FUN_0ca55ee0(), (int)pcVar5 < 0)) {
    iVar9 = FUN_0ca42594(pcVar14);
    if (iVar9 < 0) {
      pcVar11 = (char *)0x0;
      pcVar5 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pcVar14,pcVar11);
      uVar3 = *(uint *)(pcVar11 + -4);
      unaff_r6 = (char *)(uVar3 & 1);
      if (unaff_r6 == (char *)0x0) {
        func_0x0cbbb510(&uStack_40,0,0x20);
        FUN_0c9e8620(0,&uStack_40,8,0);
        pcVar2 = (char *)0x2ce28000;
        uStack_54 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uStack_5c = uStack_38;
        uStack_60 = uStack_3c;
        uStack_64 = uStack_40;
        pcStack_68 = pcVar11;
        uStack_58 = (int)unaff_d8;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar9 = FUN_0ca42720(pcVar14);
        if (iVar9 < 0) goto LAB_0ca56cc4;
        pcVar2 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pcVar2;
      }
      *(uint *)(pcVar11 + -4) = uVar3 & 0xfffffffe;
      pcVar4 = (char *)(uVar3 & 0xfffffffc);
      pcVar5 = pcVar11 + -8;
      *(int *)(pcVar14 + 0x1c) = *(int *)(pcVar14 + 0x1c) - (int)pcVar4;
      pcVar19 = pcVar5 + (int)pcVar4;
      pcVar2 = *(char **)(pcVar19 + 4);
      if ((int)pcVar2 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (char *)((int)pcVar2 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(char **)pcVar19 = pcVar4;
        *(uint *)(pcVar19 + 4) = (uint)pcVar2 | 2;
      }
      else {
        pcVar2 = (char *)((uint)pcVar2 & 0xfffffffc);
        unaff_r6 = pcVar19 + (int)pcVar2;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(char **)(pcVar19 + (int)pcVar2) != pcVar2) goto LAB_0ca56cd8;
        iVar9 = *(int *)(pcVar19 + 0xc);
        if (iVar9 == 0) goto LAB_0ca56d04;
        iVar6 = *(int *)(pcVar19 + 8);
        *(int *)(iVar9 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(pcVar19 + 0xc);
        }
        pcVar4 = pcVar4 + (int)pcVar2;
        *(uint *)(pcVar11 + -4) = *(uint *)(pcVar11 + -4) & 3 | (uint)pcVar4;
        *(char **)unaff_r6 = pcVar4;
        pcVar19 = unaff_r6;
      }
      if (*(int *)(pcVar11 + -4) << 0x1e < 0) {
        pcVar5 = pcVar5 + -*(uint *)(pcVar11 + -8);
        pcVar2 = *(char **)(pcVar5 + 4);
        unaff_r6 = (char *)((int)pcVar2 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(pcVar11 + -8) != ((uint)pcVar2 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar9 = *(int *)(pcVar5 + 0xc);
        if (iVar9 == 0) goto LAB_0ca56d0c;
        iVar6 = *(int *)(pcVar5 + 8);
        *(int *)(iVar9 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(pcVar5 + 0xc);
        }
        *(uint *)(pcVar5 + 4) =
             *(uint *)(pcVar5 + 4) & 3 | (uint)(pcVar4 + ((uint)pcVar2 & 0xfffffffc));
        *(char **)pcVar19 = pcVar4 + ((uint)pcVar2 & 0xfffffffc);
      }
      pcVar11 = *(char **)(pcVar5 + 4);
      pcVar19 = (char *)((uint)pcVar11 & 0xfffffffc);
      pcVar2 = pcVar11;
      if (pcVar19 < (char *)0x10) goto LAB_0ca56cec;
      pcVar2 = (char *)((int)pcVar11 << 0x1f);
      if ((int)pcVar2 < 0) goto LAB_0ca56cf8;
      if (pcVar19 < (char *)0x400000) {
        iVar6 = (0x1f - LZCOUNT((uint)pcVar11 >> 4)) * 0x10;
        iVar9 = iVar6 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar6 = 0x120;
      }
      pcVar2 = pcVar14 + iVar6;
      uVar24 = CONCAT44(pcVar14 + iVar9,pcVar5);
      pcVar4 = pcVar14 + iVar9;
      pcVar10 = *(char **)(pcVar2 + 0x34);
      if (*(char **)(pcVar2 + 0x34) == (char *)0x0) {
        iVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar11 = pcVar10;
        pcVar2 = *(char **)(pcVar11 + 4);
        if ((pcVar2 == (char *)0x0) ||
           (pcVar2 = (char *)((uint)pcVar2 & 0xfffffffc), pcVar19 <= pcVar2)) {
          *(char **)(pcVar4 + 8) = pcVar5;
          *(char **)(pcVar5 + 8) = pcVar11;
          *(char **)(pcVar5 + 0xc) = pcVar4;
          *(char **)(pcVar11 + 0xc) = pcVar5;
          goto LAB_0ca56be2;
        }
        pcVar2 = *(char **)(pcVar11 + 8);
        pcVar4 = pcVar11;
        pcVar10 = pcVar2;
      } while (pcVar2 != (char *)0x0);
    }
    *(char **)(pcVar11 + 8) = pcVar5;
    *(char **)(pcVar5 + 8) = pcVar2;
    *(char **)(pcVar5 + 0xc) = pcVar11;
LAB_0ca56be2:
    while (pcVar5 = (char *)FUN_0ca42720(pcVar14), (int)pcVar5 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      iVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar24;
      *(int *)(pcVar2 + 0x34) = iVar6;
      *(int *)(iVar6 + 8) = iVar9;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
  }
  return pcVar5;
}


