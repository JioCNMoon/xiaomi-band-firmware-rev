// FUN_0c3d34d4 @ 0xc3d34d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

char * FUN_0c3d34d4(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  undefined4 uVar13;
  char *pcVar14;
  char *unaff_r6;
  uint uVar15;
  char *pcVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  char cVar19;
  char cVar20;
  undefined8 unaff_d8;
  undefined8 uVar21;
  undefined4 *in_stack_00000000;
  char *pcStack_a0;
  char *pcStack_9c;
  char *pcStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  uint uStack_84;
  char *pcStack_80;
  char *pcStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char *pcStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  uStack_94 = param_1;
  iVar2 = FUN_0c3a09f4();
  if (iVar2 == 0) {
    FUN_0c3d2848(3,0x2cc0a8e4,0x2cc1737c,0x172,0x2cc173ec,0x2cc17394,0x2cd054b0,0x2cc14478);
  }
  pcVar3 = (char *)*in_stack_00000000;
  uStack_84 = 0;
  pcStack_80 = (char *)0x0;
  pcStack_7c = (char *)0x0;
  uStack_78 = 0;
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
LAB_0c3d3508:
    pcVar4 = (char *)FUN_0c3d2848(3,0x2cc16ee4,0x2cc1737c,0x189);
    pcVar3 = (char *)0x1;
    uVar7 = 0x2cc16e24;
    pcStack_98 = (char *)0x0;
    pcVar9 = (char *)0xca;
    pcVar14 = (char *)0x0;
    pcVar11 = (char *)0x0;
    pcVar5 = (char *)0x0;
    pcVar16 = (char *)0x0;
    goto LAB_0c3d3528;
  }
  iVar10 = func_0x0c597140(pcVar3,0x2cd0abd0);
  if (iVar10 == 0) {
    pcStack_98 = (char *)in_stack_00000000[1];
    if ((pcStack_98 == (char *)0x0) || (*pcStack_98 == '\0')) {
      pcVar3 = (char *)0x1;
      goto LAB_0c3d37ac;
    }
    pcStack_80 = (char *)func_0x0c5975d8(pcStack_98);
    pcVar3 = (char *)0x1;
LAB_0c3d371a:
    if (((char *)in_stack_00000000[2] == (char *)0x0) || (*(char *)in_stack_00000000[2] == '\0')) {
      pcVar14 = (char *)0x0;
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc1742c,0x2cc1737c,0x1b7);
      uVar7 = 0x2cc16f80;
      pcVar9 = (char *)0xca;
      pcVar11 = pcVar14;
      pcVar5 = pcVar14;
      pcVar16 = pcVar14;
LAB_0c3d3528:
      pcStack_9c = (char *)in_stack_00000000[7];
      pcVar1 = pcStack_a0;
      goto joined_r0x0c3d37ce;
    }
    func_0x0c5975d8();
    pcVar16 = (char *)FUN_0ca57fd4();
    if (pcVar16 == (char *)0x0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc145d4,0x2cc1737c,0x1ac);
      uVar7 = 0x2cc17368;
      pcVar9 = (char *)0x0;
      pcVar14 = (char *)0x0;
      pcVar11 = (char *)0x0;
      pcVar5 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    uVar13 = in_stack_00000000[2];
    uVar7 = func_0x0c5975d8(uVar13);
    uVar8 = func_0x0c5975d8(in_stack_00000000[2]);
    iVar10 = FUN_0c3c1264(uVar13,uVar7,pcVar16,uVar8,&uStack_84);
    uVar6 = uStack_84;
    if (iVar10 != 0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc145fc,0x2cc1737c,0x1b2);
      uVar7 = 0x2cc1734c;
      pcVar9 = (char *)0x0;
      pcVar14 = (char *)0x0;
      pcVar11 = (char *)0x0;
      pcVar5 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    if (uStack_84 == 0x10) {
      pcStack_9c = (char *)0x5;
    }
    else {
      if (uStack_84 != 0x20) {
        pcVar4 = (char *)FUN_0c3d2848(3,0x2cc1744c,0x2cc1737c,0x1c3);
        uVar7 = 0x2cc17338;
        pcVar9 = (char *)0xca;
        pcVar14 = (char *)0x0;
        pcVar11 = (char *)0x0;
        pcVar5 = (char *)0x0;
        goto LAB_0c3d3528;
      }
      pcStack_9c = (char *)0x7;
    }
    uVar15 = in_stack_00000000[5] & 0xffffffef;
    if (uVar15 != 0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc17470,0x2cc1737c,0x1d0,in_stack_00000000[5]);
      uVar7 = 0x2cc17328;
      pcVar9 = (char *)0xca;
      pcVar14 = (char *)0x0;
      pcVar11 = (char *)0x0;
      pcVar5 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    if (0x3ff < (uint)in_stack_00000000[4]) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc17498,0x2cc1737c,0x1d6,in_stack_00000000[4]);
      uVar7 = 0x2cc17314;
      pcVar9 = (char *)0xca;
      pcVar14 = (char *)0x0;
      pcVar11 = (char *)0x0;
      pcVar5 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    pcVar11 = (char *)ps_record_2(1,0x10);
    if (pcVar11 == (char *)0x0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc14740,0x2cc1737c,0x1e2);
      uVar7 = 0x2cc14260;
      pcVar9 = (char *)0xc8;
      pcVar14 = (char *)0x0;
      pcVar5 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    if (((char *)in_stack_00000000[3] == (char *)0x0) || (*(char *)in_stack_00000000[3] == '\0')) {
      uVar7 = *(undefined4 *)(pcVar16 + 4);
      uVar8 = *(undefined4 *)(pcVar16 + 8);
      uVar13 = *(undefined4 *)(pcVar16 + 0xc);
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar16;
      *(undefined4 *)(pcVar11 + 4) = uVar7;
      *(undefined4 *)(pcVar11 + 8) = uVar8;
      *(undefined4 *)(pcVar11 + 0xc) = uVar13;
    }
    else {
      uStack_74 = uVar15;
      uVar6 = func_0x0c5975d8();
      iVar10 = FUN_0c3c1264(in_stack_00000000[3],uVar6,&uStack_70,0x40,&uStack_74);
      if (iVar10 == 0) {
        uVar6 = uStack_74;
        if (0xf < uStack_74) {
          uVar6 = 0x10;
        }
        func_0x0c595e30(pcVar11,&uStack_70,uVar6);
        uVar6 = uStack_84;
      }
      else {
        if (0xf < uVar6) {
          uVar6 = 0x10;
        }
        func_0x0c595e30(pcVar11,in_stack_00000000[3],uVar6);
        uVar6 = uStack_84;
      }
    }
    pcStack_7c = (char *)(uVar6 * ((uint)(pcStack_80 + uVar6) / uVar6));
    pcStack_a0 = pcStack_80;
    pcVar5 = (char *)FUN_0ca57fd4();
    if (pcVar5 == (char *)0x0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc14208,0x2cc1737c,0x205);
      uVar7 = 0x2cc142e0;
      pcVar9 = (char *)0xc8;
      pcVar14 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    uVar8 = 0;
    iVar10 = FUN_0c3c0a30(pcStack_9c,0,pcVar16,uVar6,pcVar11,0,0x10,pcStack_98,pcStack_a0,pcVar5,
                          &pcStack_7c,pcVar3);
    if (iVar10 != 0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc174c0,0x2cc1737c,0x213);
      uVar7 = 0x2cc14424;
      pcVar9 = (char *)0xc8;
      pcVar14 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    if (pcVar3 == (char *)0x1) {
      pcStack_a0 = pcStack_7c;
      iVar10 = ((uint)pcStack_7c / 3) * 4;
      if (pcStack_7c == (char *)(((uint)pcStack_7c / 3) * 3)) {
        pcStack_9c = (char *)(iVar10 + 1);
      }
      else {
        pcStack_9c = (char *)(iVar10 + 5);
      }
      pcVar14 = (char *)FUN_0ca57fd4(pcStack_9c);
      if (pcVar14 == (char *)0x0) {
        uVar7 = 0x21d;
LAB_0c3d3a22:
        pcVar4 = (char *)FUN_0c3d2848(3,0x2cc14b18,0x2cc1737c,uVar7);
        uVar7 = 0x2cc1440c;
        pcVar9 = (char *)0xc8;
        goto LAB_0c3d3528;
      }
      iVar10 = FUN_0c3c121c(pcVar5,pcStack_a0,pcVar14,pcStack_9c,&uStack_78);
      if (iVar10 == 0) {
        uVar7 = 0x2ccef414;
        pcVar4 = (char *)0x0;
        pcVar9 = (char *)0x0;
      }
      else {
        pcVar4 = (char *)FUN_0c3d2848(3,0x2cc14b40,0x2cc1737c,0x224);
        uVar7 = 0x2cc143b4;
        pcVar9 = (char *)0xc8;
      }
    }
    else {
      pcStack_9c = pcStack_7c + 1;
      pcVar14 = (char *)FUN_0ca57fd4(pcStack_9c);
      if (pcVar14 == (char *)0x0) {
        uVar7 = 0x22e;
        goto LAB_0c3d3a22;
      }
      pcVar4 = (char *)func_0x0c595e30(pcVar14,pcVar5,pcStack_9c);
      uVar7 = 0x2ccef414;
      pcVar9 = pcVar3;
    }
    if (in_stack_00000000[6] == 0) goto LAB_0c3d3528;
    FUN_0c3a0150(&uStack_90,iVar2,pcVar14);
    FUN_0c3a0218(&uStack_70,iVar2);
    FUN_0c3a0240(iVar2,extraout_r1,uStack_70,uStack_6c,0x2cc12864,uVar8,uStack_90);
    uVar21 = FUN_0c3a0bd0(uStack_94,in_stack_00000000[6],&uStack_70);
    uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
    if ((int)uVar21 == 0) {
      FUN_0c3d2848(3,0x2cc11118,0x2cc1737c,0x23c);
      uVar7 = extraout_r1_01;
    }
    FUN_0c3a0250(iVar2,uVar7,uStack_70,uStack_6c);
    if (in_stack_00000000[8] != 0) goto LAB_0c3d36d4;
    FUN_0ca57f88(pcVar5);
  }
  else {
    pcVar3 = (char *)*in_stack_00000000;
    if (((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) ||
       (iVar10 = func_0x0c597140(pcVar3,0x2cd09cd8), iVar10 != 0)) goto LAB_0c3d3508;
    pcVar3 = (char *)0x0;
    if (((char *)in_stack_00000000[1] != (char *)0x0) && (*(char *)in_stack_00000000[1] != '\0')) {
      func_0x0c5975d8();
      pcStack_98 = (char *)FUN_0ca57fd4();
      if (pcStack_98 == (char *)0x0) {
        pcVar4 = (char *)FUN_0c3d2848(3,0x2cc1466c,0x2cc1737c,0x195);
        uVar7 = 0x2cc16e10;
        pcVar9 = pcStack_98;
        pcVar14 = pcStack_98;
        pcVar11 = pcStack_98;
        pcVar5 = pcStack_98;
        pcVar16 = pcStack_98;
      }
      else {
        uVar13 = in_stack_00000000[1];
        uVar7 = func_0x0c5975d8(uVar13);
        uVar8 = func_0x0c5975d8(in_stack_00000000[1]);
        iVar10 = FUN_0c3c1264(uVar13,uVar7,pcStack_98,uVar8,&pcStack_80);
        if (iVar10 == 0) {
          pcVar3 = (char *)0x0;
          goto LAB_0c3d371a;
        }
        pcVar4 = (char *)FUN_0c3d2848(3,0x2cc14230,0x2cc1737c,0x19a);
        uVar7 = 0x2cc16df4;
        pcVar9 = (char *)0x0;
        pcVar14 = (char *)0x0;
        pcVar11 = (char *)0x0;
        pcVar5 = (char *)0x0;
        pcVar16 = (char *)0x0;
      }
      goto LAB_0c3d3528;
    }
LAB_0c3d37ac:
    pcVar14 = (char *)0x0;
    pcVar4 = (char *)FUN_0c3d2848(3,0x2cc16f08,0x2cc1737c,0x1a2);
    pcStack_9c = (char *)in_stack_00000000[7];
    uVar7 = 0x2cc16de0;
    pcStack_98 = (char *)0x0;
    pcVar11 = pcVar14;
    pcVar5 = pcVar14;
    pcVar16 = pcVar14;
    pcVar9 = (char *)0x0;
    pcVar1 = pcStack_a0;
joined_r0x0c3d37ce:
    pcStack_a0 = pcVar9;
    if (pcStack_9c != (char *)0x0) {
      FUN_0c3a0150(&uStack_70,iVar2,uVar7);
      uVar21 = FUN_0c3a0bd0(uStack_94,pcStack_9c,&uStack_70,pcStack_a0);
      uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
      if ((int)uVar21 == 0) {
        FUN_0c3d2848(3,0x2cc112d8,0x2cc16f2c,0x4e);
        uVar7 = extraout_r1_00;
      }
      pcVar4 = (char *)FUN_0c3a0250(iVar2,uVar7,uStack_70,uStack_6c);
      pcVar1 = pcStack_a0;
    }
    pcStack_a0 = pcVar1;
    if (in_stack_00000000[8] != 0) {
LAB_0c3d36d4:
      pcVar4 = (char *)FUN_0c3a0bd0(uStack_94);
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
  if ((in_stack_00000000[2] != 0) && (pcVar16 != (char *)0x0)) {
    pcVar4 = (char *)FUN_0ca57f88(pcVar16);
  }
  pcVar14 = pcRam20133f48;
  if (((in_stack_00000000[1] != 0) && (pcVar3 == (char *)0x0)) && (pcStack_98 != (char *)0x0)) {
    pcVar4 = (char *)FUN_0ca57f88(pcStack_98);
    pcVar14 = pcRam20133f48;
  }
  if (pcVar11 == (char *)0x0) {
    pcRam20133f48 = pcVar14;
    return pcVar4;
  }
  pcRam20133f48 = pcVar14;
  cVar20 = SCARRY4((int)&pcStack_a0,0x74);
  cVar19 = (int)&stack0xffffffd4 < 0;
  pcVar3 = (char *)0x20133f48;
  if (pcVar11 == (char *)0x0) {
    return pcVar14;
  }
  puVar18 = &stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar7 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar21 >> 0x20);
    pcVar3 = (char *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puVar17 = &stack0xffffffd8;
    pcVar5 = (char *)(*(uint *)(pcVar3 + 4) & 0xfffffffc);
    if ((*(uint *)(pcVar3 + 4) & 1) == 0) {
      if ((char *)0xf < pcVar5) {
        pcVar11 = *(char **)(pcVar3 + 0xc);
        pcVar14 = *(char **)(pcVar11 + 8);
        if (pcVar14 != pcVar3) goto LAB_0ca56e2e;
        pcVar11 = *(char **)(pcVar11 + 4);
        if (pcVar5 < (char *)((uint)pcVar11 & 0xfffffffc)) goto LAB_0ca56e36;
        pcVar11 = *(char **)(pcVar14 + 8);
        if (pcVar11 != (char *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar21 >> 0x20);
        *(char **)(iVar2 + 0x14) = pcVar5 + *(int *)(iVar2 + 0x14);
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        pcVar3 = *(char **)((int)uVar21 + 4);
        if (*(char **)(iVar2 + 0xc) < pcVar3) {
          *(char **)(iVar2 + 0xc) = pcVar5;
        }
        return pcVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((char *)0x7 < pcVar5) {
      pcVar3 = (char *)(*(int *)(iVar2 + 8) + 1);
      *(char **)(iVar2 + 8) = pcVar3;
      *(char **)(iVar2 + 0x10) = pcVar5 + *(int *)(iVar2 + 0x10);
      return pcVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(char **)(pcVar11 + 0xc);
      cVar19 = SBORROW4((int)unaff_r6,(int)pcVar14);
      if (unaff_r6 == pcVar14) {
        if (*(uint *)(pcVar11 + 4) < 4) goto LAB_0ca56e04;
        pcVar11 = (char *)(*(uint *)(pcVar11 + 4) & 0xfffffffc);
        cVar19 = SBORROW4((int)pcVar11,(int)pcVar5);
        if (pcVar5 <= pcVar11) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar7 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar18 = puVar17;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar21 >> 0x20);
      pcVar3 = (char *)uVar21;
      *(undefined4 *)(puVar18 + -4) = uVar7;
      *(undefined1 **)(puVar18 + -8) = puVar18;
      *(char **)(puVar18 + -0xc) = unaff_r6;
      *(char **)(puVar18 + -0x10) = pcVar14;
      *(char **)(puVar18 + -0x14) = pcVar11;
      pcVar11 = (char *)0x0;
      puVar17 = puVar18 + -0x50;
      *(undefined4 *)(puVar18 + -0x4c) = 0;
      *(undefined4 *)(puVar18 + -0x48) = 0;
      *(undefined4 *)(puVar18 + -0x44) = 0;
      *(undefined4 *)(puVar18 + -0x40) = 0;
      *(undefined4 *)(puVar18 + -0x3c) = 0;
      *(undefined4 *)(puVar18 + -0x38) = 0;
      *(undefined4 *)(puVar18 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,puVar18 + -0x50);
      iVar10 = *(int *)(iVar2 + 0x14);
      *(int *)(puVar18 + -0x40) = *(int *)(puVar18 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar2 + 0x18);
      uVar7 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)(puVar18 + -0x50) = iVar10 + 0x170;
      *(int *)(puVar18 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148(puVar18 + -0x34,uVar7);
      pcVar5 = (char *)(*(int *)(puVar18 + -0x40) + *(int *)(puVar18 + -0x3c));
      cVar19 = SBORROW4((int)pcVar5,(int)*(char **)(puVar18 + -0x50));
      *(int *)(puVar18 + -0x40) = *(int *)(puVar18 + -0x40) - *(int *)(puVar18 + -0x20);
      *(int *)(puVar18 + -0x3c) = *(int *)(puVar18 + -0x20) + *(int *)(puVar18 + -0x3c);
      if (pcVar5 == *(char **)(puVar18 + -0x50)) {
        uVar7 = *(undefined4 *)(puVar18 + -0x4c);
        uVar8 = *(undefined4 *)(puVar18 + -0x48);
        uVar13 = *(undefined4 *)(puVar18 + -0x44);
        *(undefined4 *)pcVar3 = *(undefined4 *)(puVar18 + -0x50);
        *(undefined4 *)(pcVar3 + 4) = uVar7;
        *(undefined4 *)(pcVar3 + 8) = uVar8;
        *(undefined4 *)(pcVar3 + 0xc) = uVar13;
        uVar7 = *(undefined4 *)(puVar18 + -0x3c);
        uVar8 = *(undefined4 *)(puVar18 + -0x38);
        *(undefined4 *)(pcVar3 + 0x10) = *(undefined4 *)(puVar18 + -0x40);
        *(undefined4 *)(pcVar3 + 0x14) = uVar7;
        *(undefined4 *)(pcVar3 + 0x18) = uVar8;
        return pcVar3;
      }
      uVar8 = 0xca56ef3;
      uVar7 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pcVar14 = (char *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)(puVar18 + -0x54) = uVar8;
        *(undefined1 **)(puVar18 + -0x58) = puVar18 + -0x50;
        *(undefined4 *)(puVar18 + -0x5c) = 0;
        FUN_0ca5553c(uVar7,puVar18 + -0x7c);
        *(undefined4 *)(puVar18 + -0x88) = *(undefined4 *)(puVar18 + -0x6c);
        *(undefined4 *)(puVar18 + -0x8c) = *(undefined4 *)(puVar18 + -0x78);
        *(undefined4 *)(puVar18 + -0x90) = *(undefined4 *)(puVar18 + -0x74);
        *(undefined4 *)(puVar18 + -0x94) = *(undefined4 *)(puVar18 + -0x7c);
        *(undefined4 *)(puVar18 + -0x98) = *(undefined4 *)(puVar18 + -0x70);
        pcVar3 = (char *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pcVar3;
      }
    } while( true );
  }
  if ((*(int *)(pcVar14 + 0x164) == 0) || (pcVar5 = (char *)FUN_0ca55ee0(), (int)pcVar5 < 0)) {
    iVar2 = FUN_0ca42594(pcVar14);
    if (iVar2 < 0) {
      pcVar11 = (char *)0x0;
      pcVar5 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pcVar14,pcVar11);
      uVar6 = *(uint *)(pcVar11 + -4);
      unaff_r6 = (char *)(uVar6 & 1);
      if (unaff_r6 == (char *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pcVar3 = (char *)0x2ce28000;
        uStack_4c = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        pcStack_60 = pcVar11;
        uStack_50 = (int)unaff_d8;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar2 = FUN_0ca42720(pcVar14);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        pcVar3 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pcVar3;
      }
      *(uint *)(pcVar11 + -4) = uVar6 & 0xfffffffe;
      pcVar4 = (char *)(uVar6 & 0xfffffffc);
      pcVar5 = pcVar11 + -8;
      *(int *)(pcVar14 + 0x1c) = *(int *)(pcVar14 + 0x1c) - (int)pcVar4;
      pcVar16 = pcVar5 + (int)pcVar4;
      pcVar3 = *(char **)(pcVar16 + 4);
      if ((int)pcVar3 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (char *)((int)pcVar3 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(char **)pcVar16 = pcVar4;
        *(uint *)(pcVar16 + 4) = (uint)pcVar3 | 2;
      }
      else {
        pcVar3 = (char *)((uint)pcVar3 & 0xfffffffc);
        unaff_r6 = pcVar16 + (int)pcVar3;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(char **)(pcVar16 + (int)pcVar3) != pcVar3) goto LAB_0ca56cd8;
        iVar2 = *(int *)(pcVar16 + 0xc);
        if (iVar2 == 0) goto LAB_0ca56d04;
        iVar10 = *(int *)(pcVar16 + 8);
        *(int *)(iVar2 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(pcVar16 + 0xc);
        }
        pcVar4 = pcVar4 + (int)pcVar3;
        *(uint *)(pcVar11 + -4) = *(uint *)(pcVar11 + -4) & 3 | (uint)pcVar4;
        *(char **)unaff_r6 = pcVar4;
        pcVar16 = unaff_r6;
      }
      if (*(int *)(pcVar11 + -4) << 0x1e < 0) {
        pcVar5 = pcVar5 + -*(uint *)(pcVar11 + -8);
        pcVar3 = *(char **)(pcVar5 + 4);
        unaff_r6 = (char *)((int)pcVar3 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(pcVar11 + -8) != ((uint)pcVar3 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar2 = *(int *)(pcVar5 + 0xc);
        if (iVar2 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(pcVar5 + 8);
        *(int *)(iVar2 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(pcVar5 + 0xc);
        }
        *(uint *)(pcVar5 + 4) =
             *(uint *)(pcVar5 + 4) & 3 | (uint)(pcVar4 + ((uint)pcVar3 & 0xfffffffc));
        *(char **)pcVar16 = pcVar4 + ((uint)pcVar3 & 0xfffffffc);
      }
      pcVar11 = *(char **)(pcVar5 + 4);
      pcVar16 = (char *)((uint)pcVar11 & 0xfffffffc);
      pcVar3 = pcVar11;
      if (pcVar16 < (char *)0x10) goto LAB_0ca56cec;
      pcVar3 = (char *)((int)pcVar11 << 0x1f);
      if ((int)pcVar3 < 0) goto LAB_0ca56cf8;
      if (pcVar16 < (char *)0x400000) {
        iVar10 = (0x1f - LZCOUNT((uint)pcVar11 >> 4)) * 0x10;
        iVar2 = iVar10 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar10 = 0x120;
      }
      pcVar3 = pcVar14 + iVar10;
      uVar21 = CONCAT44(pcVar14 + iVar2,pcVar5);
      pcVar4 = pcVar14 + iVar2;
      pcVar9 = *(char **)(pcVar3 + 0x34);
      if (*(char **)(pcVar3 + 0x34) == (char *)0x0) {
        iVar2 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar11 = pcVar9;
        pcVar3 = *(char **)(pcVar11 + 4);
        if ((pcVar3 == (char *)0x0) ||
           (pcVar3 = (char *)((uint)pcVar3 & 0xfffffffc), pcVar16 <= pcVar3)) {
          *(char **)(pcVar4 + 8) = pcVar5;
          *(char **)(pcVar5 + 8) = pcVar11;
          *(char **)(pcVar5 + 0xc) = pcVar4;
          *(char **)(pcVar11 + 0xc) = pcVar5;
          goto LAB_0ca56be2;
        }
        pcVar3 = *(char **)(pcVar11 + 8);
        pcVar4 = pcVar11;
        pcVar9 = pcVar3;
      } while (pcVar3 != (char *)0x0);
    }
    *(char **)(pcVar11 + 8) = pcVar5;
    *(char **)(pcVar5 + 8) = pcVar3;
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
      iVar2 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar10 = (int)uVar21;
      *(int *)(pcVar3 + 0x34) = iVar10;
      *(int *)(iVar10 + 8) = iVar2;
      *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return pcVar5;
}


