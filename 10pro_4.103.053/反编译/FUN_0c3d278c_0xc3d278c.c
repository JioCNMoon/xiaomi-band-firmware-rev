// FUN_0c3d278c @ 0xc3d278c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

char * FUN_0c3d278c(void)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  undefined4 uVar14;
  char *pcVar15;
  char *unaff_r6;
  undefined4 *unaff_r7;
  uint uVar16;
  char *pcVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  char cVar20;
  char cVar21;
  undefined8 unaff_d8;
  undefined8 uVar22;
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
  
  uVar22 = FUN_0ca3dfe4(0x2cc16cb0,0x2e,0);
  *(int *)((int)((ulonglong)uVar22 >> 0x20) + 0x54) = (int)uVar22;
  uStack_9c = *(undefined4 *)(unaff_r6 + 0x48);
  puVar6 = *(undefined4 **)*unaff_r7;
  iVar2 = FUN_0c3a09f4();
  if (iVar2 == 0) {
    FUN_0c3d2848(3,0x2cc0a8e4,0x2cc1737c,0x172,0x2cc173ec,0x2cc17394,0x2cd054b0,0x2cc14478);
  }
  pcVar3 = (char *)*puVar6;
  uStack_8c = 0;
  pcStack_88 = (char *)0x0;
  pcStack_84 = (char *)0x0;
  uStack_80 = 0;
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
LAB_0c3d3508:
    pcVar4 = (char *)FUN_0c3d2848(3,0x2cc16ee4,0x2cc1737c,0x189);
    pcVar3 = (char *)0x1;
    uVar8 = 0x2cc16e24;
    pcStack_a0 = (char *)0x0;
    pcVar10 = (char *)0xca;
    pcVar15 = (char *)0x0;
    pcVar12 = (char *)0x0;
    pcVar5 = (char *)0x0;
    pcVar17 = (char *)0x0;
    goto LAB_0c3d3528;
  }
  iVar11 = func_0x0c597140(pcVar3,0x2cd0abd0);
  if (iVar11 == 0) {
    pcStack_a0 = (char *)puVar6[1];
    if ((pcStack_a0 == (char *)0x0) || (*pcStack_a0 == '\0')) {
      pcVar3 = (char *)0x1;
      goto LAB_0c3d37ac;
    }
    pcStack_88 = (char *)func_0x0c5975d8(pcStack_a0);
    pcVar3 = (char *)0x1;
LAB_0c3d371a:
    if (((char *)puVar6[2] == (char *)0x0) || (*(char *)puVar6[2] == '\0')) {
      pcVar15 = (char *)0x0;
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc1742c,0x2cc1737c,0x1b7);
      uVar8 = 0x2cc16f80;
      pcVar10 = (char *)0xca;
      pcVar12 = pcVar15;
      pcVar5 = pcVar15;
      pcVar17 = pcVar15;
LAB_0c3d3528:
      pcStack_a4 = (char *)puVar6[7];
      pcVar1 = pcStack_a8;
      goto joined_r0x0c3d37ce;
    }
    func_0x0c5975d8();
    pcVar17 = (char *)FUN_0ca57fd4();
    if (pcVar17 == (char *)0x0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc145d4,0x2cc1737c,0x1ac);
      uVar8 = 0x2cc17368;
      pcVar10 = (char *)0x0;
      pcVar15 = (char *)0x0;
      pcVar12 = (char *)0x0;
      pcVar5 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    uVar14 = puVar6[2];
    uVar8 = func_0x0c5975d8(uVar14);
    uVar9 = func_0x0c5975d8(puVar6[2]);
    iVar11 = FUN_0c3c1264(uVar14,uVar8,pcVar17,uVar9,&uStack_8c);
    uVar7 = uStack_8c;
    if (iVar11 != 0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc145fc,0x2cc1737c,0x1b2);
      uVar8 = 0x2cc1734c;
      pcVar10 = (char *)0x0;
      pcVar15 = (char *)0x0;
      pcVar12 = (char *)0x0;
      pcVar5 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    if (uStack_8c == 0x10) {
      pcStack_a4 = (char *)0x5;
    }
    else {
      if (uStack_8c != 0x20) {
        pcVar4 = (char *)FUN_0c3d2848(3,0x2cc1744c,0x2cc1737c,0x1c3);
        uVar8 = 0x2cc17338;
        pcVar10 = (char *)0xca;
        pcVar15 = (char *)0x0;
        pcVar12 = (char *)0x0;
        pcVar5 = (char *)0x0;
        goto LAB_0c3d3528;
      }
      pcStack_a4 = (char *)0x7;
    }
    uVar16 = puVar6[5] & 0xffffffef;
    if (uVar16 != 0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc17470,0x2cc1737c,0x1d0,puVar6[5]);
      uVar8 = 0x2cc17328;
      pcVar10 = (char *)0xca;
      pcVar15 = (char *)0x0;
      pcVar12 = (char *)0x0;
      pcVar5 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    if (0x3ff < (uint)puVar6[4]) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc17498,0x2cc1737c,0x1d6,puVar6[4]);
      uVar8 = 0x2cc17314;
      pcVar10 = (char *)0xca;
      pcVar15 = (char *)0x0;
      pcVar12 = (char *)0x0;
      pcVar5 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    pcVar12 = (char *)ps_record_2(1,0x10);
    if (pcVar12 == (char *)0x0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc14740,0x2cc1737c,0x1e2);
      uVar8 = 0x2cc14260;
      pcVar10 = (char *)0xc8;
      pcVar15 = (char *)0x0;
      pcVar5 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    if (((char *)puVar6[3] == (char *)0x0) || (*(char *)puVar6[3] == '\0')) {
      uVar8 = *(undefined4 *)(pcVar17 + 4);
      uVar9 = *(undefined4 *)(pcVar17 + 8);
      uVar14 = *(undefined4 *)(pcVar17 + 0xc);
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar17;
      *(undefined4 *)(pcVar12 + 4) = uVar8;
      *(undefined4 *)(pcVar12 + 8) = uVar9;
      *(undefined4 *)(pcVar12 + 0xc) = uVar14;
    }
    else {
      uStack_7c = uVar16;
      uVar7 = func_0x0c5975d8();
      iVar11 = FUN_0c3c1264(puVar6[3],uVar7,&uStack_78,0x40,&uStack_7c);
      if (iVar11 == 0) {
        uVar7 = uStack_7c;
        if (0xf < uStack_7c) {
          uVar7 = 0x10;
        }
        func_0x0c595e30(pcVar12,&uStack_78,uVar7);
        uVar7 = uStack_8c;
      }
      else {
        if (0xf < uVar7) {
          uVar7 = 0x10;
        }
        func_0x0c595e30(pcVar12,puVar6[3],uVar7);
        uVar7 = uStack_8c;
      }
    }
    pcStack_84 = (char *)(uVar7 * ((uint)(pcStack_88 + uVar7) / uVar7));
    pcStack_a8 = pcStack_88;
    pcVar5 = (char *)FUN_0ca57fd4();
    if (pcVar5 == (char *)0x0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc14208,0x2cc1737c,0x205);
      uVar8 = 0x2cc142e0;
      pcVar10 = (char *)0xc8;
      pcVar15 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    uVar9 = 0;
    iVar11 = FUN_0c3c0a30(pcStack_a4,0,pcVar17,uVar7,pcVar12,0,0x10,pcStack_a0,pcStack_a8,pcVar5,
                          &pcStack_84,pcVar3);
    if (iVar11 != 0) {
      pcVar4 = (char *)FUN_0c3d2848(3,0x2cc174c0,0x2cc1737c,0x213);
      uVar8 = 0x2cc14424;
      pcVar10 = (char *)0xc8;
      pcVar15 = (char *)0x0;
      goto LAB_0c3d3528;
    }
    if (pcVar3 == (char *)0x1) {
      pcStack_a8 = pcStack_84;
      iVar11 = ((uint)pcStack_84 / 3) * 4;
      if (pcStack_84 == (char *)(((uint)pcStack_84 / 3) * 3)) {
        pcStack_a4 = (char *)(iVar11 + 1);
      }
      else {
        pcStack_a4 = (char *)(iVar11 + 5);
      }
      pcVar15 = (char *)FUN_0ca57fd4(pcStack_a4);
      if (pcVar15 == (char *)0x0) {
        uVar8 = 0x21d;
LAB_0c3d3a22:
        pcVar4 = (char *)FUN_0c3d2848(3,0x2cc14b18,0x2cc1737c,uVar8);
        uVar8 = 0x2cc1440c;
        pcVar10 = (char *)0xc8;
        goto LAB_0c3d3528;
      }
      iVar11 = FUN_0c3c121c(pcVar5,pcStack_a8,pcVar15,pcStack_a4,&uStack_80);
      if (iVar11 == 0) {
        uVar8 = 0x2ccef414;
        pcVar4 = (char *)0x0;
        pcVar10 = (char *)0x0;
      }
      else {
        pcVar4 = (char *)FUN_0c3d2848(3,0x2cc14b40,0x2cc1737c,0x224);
        uVar8 = 0x2cc143b4;
        pcVar10 = (char *)0xc8;
      }
    }
    else {
      pcStack_a4 = pcStack_84 + 1;
      pcVar15 = (char *)FUN_0ca57fd4(pcStack_a4);
      if (pcVar15 == (char *)0x0) {
        uVar8 = 0x22e;
        goto LAB_0c3d3a22;
      }
      pcVar4 = (char *)func_0x0c595e30(pcVar15,pcVar5,pcStack_a4);
      uVar8 = 0x2ccef414;
      pcVar10 = pcVar3;
    }
    if (puVar6[6] == 0) goto LAB_0c3d3528;
    FUN_0c3a0150(&uStack_98,iVar2,pcVar15);
    FUN_0c3a0218(&uStack_78,iVar2);
    FUN_0c3a0240(iVar2,extraout_r1,uStack_78,uStack_74,0x2cc12864,uVar9,uStack_98);
    uVar22 = FUN_0c3a0bd0(uStack_9c,puVar6[6],&uStack_78);
    uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
    if ((int)uVar22 == 0) {
      FUN_0c3d2848(3,0x2cc11118,0x2cc1737c,0x23c);
      uVar8 = extraout_r1_01;
    }
    FUN_0c3a0250(iVar2,uVar8,uStack_78,uStack_74);
    if (puVar6[8] != 0) goto LAB_0c3d36d4;
    FUN_0ca57f88(pcVar5);
  }
  else {
    pcVar3 = (char *)*puVar6;
    if (((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) ||
       (iVar11 = func_0x0c597140(pcVar3,0x2cd09cd8), iVar11 != 0)) goto LAB_0c3d3508;
    pcVar3 = (char *)0x0;
    if (((char *)puVar6[1] != (char *)0x0) && (*(char *)puVar6[1] != '\0')) {
      func_0x0c5975d8();
      pcStack_a0 = (char *)FUN_0ca57fd4();
      if (pcStack_a0 == (char *)0x0) {
        pcVar4 = (char *)FUN_0c3d2848(3,0x2cc1466c,0x2cc1737c,0x195);
        uVar8 = 0x2cc16e10;
        pcVar10 = pcStack_a0;
        pcVar15 = pcStack_a0;
        pcVar12 = pcStack_a0;
        pcVar5 = pcStack_a0;
        pcVar17 = pcStack_a0;
      }
      else {
        uVar14 = puVar6[1];
        uVar8 = func_0x0c5975d8(uVar14);
        uVar9 = func_0x0c5975d8(puVar6[1]);
        iVar11 = FUN_0c3c1264(uVar14,uVar8,pcStack_a0,uVar9,&pcStack_88);
        if (iVar11 == 0) {
          pcVar3 = (char *)0x0;
          goto LAB_0c3d371a;
        }
        pcVar4 = (char *)FUN_0c3d2848(3,0x2cc14230,0x2cc1737c,0x19a);
        uVar8 = 0x2cc16df4;
        pcVar10 = (char *)0x0;
        pcVar15 = (char *)0x0;
        pcVar12 = (char *)0x0;
        pcVar5 = (char *)0x0;
        pcVar17 = (char *)0x0;
      }
      goto LAB_0c3d3528;
    }
LAB_0c3d37ac:
    pcVar15 = (char *)0x0;
    pcVar4 = (char *)FUN_0c3d2848(3,0x2cc16f08,0x2cc1737c,0x1a2);
    pcStack_a4 = (char *)puVar6[7];
    uVar8 = 0x2cc16de0;
    pcStack_a0 = (char *)0x0;
    pcVar12 = pcVar15;
    pcVar5 = pcVar15;
    pcVar17 = pcVar15;
    pcVar10 = (char *)0x0;
    pcVar1 = pcStack_a8;
joined_r0x0c3d37ce:
    pcStack_a8 = pcVar10;
    if (pcStack_a4 != (char *)0x0) {
      FUN_0c3a0150(&uStack_78,iVar2,uVar8);
      uVar22 = FUN_0c3a0bd0(uStack_9c,pcStack_a4,&uStack_78,pcStack_a8);
      uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
      if ((int)uVar22 == 0) {
        FUN_0c3d2848(3,0x2cc112d8,0x2cc16f2c,0x4e);
        uVar8 = extraout_r1_00;
      }
      pcVar4 = (char *)FUN_0c3a0250(iVar2,uVar8,uStack_78,uStack_74);
      pcVar1 = pcStack_a8;
    }
    pcStack_a8 = pcVar1;
    if (puVar6[8] != 0) {
LAB_0c3d36d4:
      pcVar4 = (char *)FUN_0c3a0bd0(uStack_9c);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = (char *)FUN_0c3d2848(3,0x2cc123a8,0x2cc1737c,0x243);
      }
    }
    if (pcVar5 != (char *)0x0) {
      pcVar4 = (char *)FUN_0ca57f88(pcVar5);
    }
    if (pcVar15 == (char *)0x0) goto LAB_0c3d354c;
  }
  pcVar4 = (char *)FUN_0ca57f88(pcVar15);
LAB_0c3d354c:
  if ((puVar6[2] != 0) && (pcVar17 != (char *)0x0)) {
    pcVar4 = (char *)FUN_0ca57f88(pcVar17);
  }
  pcVar15 = pcRam20133f48;
  if (((puVar6[1] != 0) && (pcVar3 == (char *)0x0)) && (pcStack_a0 != (char *)0x0)) {
    pcVar4 = (char *)FUN_0ca57f88(pcStack_a0);
    pcVar15 = pcRam20133f48;
  }
  if (pcVar12 == (char *)0x0) {
    pcRam20133f48 = pcVar15;
    return pcVar4;
  }
  pcRam20133f48 = pcVar15;
  cVar21 = SCARRY4((int)&pcStack_a8,0x74);
  cVar20 = (int)&stack0xffffffcc < 0;
  pcVar3 = (char *)0x20133f48;
  if (pcVar12 == (char *)0x0) {
    return pcVar15;
  }
  puVar19 = &stack0xffffffe8;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar8 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar22 >> 0x20);
    pcVar3 = (char *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puVar18 = &stack0xffffffd0;
    pcVar5 = (char *)(*(uint *)(pcVar3 + 4) & 0xfffffffc);
    if ((*(uint *)(pcVar3 + 4) & 1) == 0) {
      if ((char *)0xf < pcVar5) {
        pcVar12 = *(char **)(pcVar3 + 0xc);
        pcVar15 = *(char **)(pcVar12 + 8);
        if (pcVar15 != pcVar3) goto LAB_0ca56e2e;
        pcVar12 = *(char **)(pcVar12 + 4);
        if (pcVar5 < (char *)((uint)pcVar12 & 0xfffffffc)) goto LAB_0ca56e36;
        pcVar12 = *(char **)(pcVar15 + 8);
        if (pcVar12 != (char *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar22 >> 0x20);
        *(char **)(iVar2 + 0x14) = pcVar5 + *(int *)(iVar2 + 0x14);
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        pcVar3 = *(char **)((int)uVar22 + 4);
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(char **)(pcVar12 + 0xc);
      cVar20 = SBORROW4((int)unaff_r6,(int)pcVar15);
      if (unaff_r6 == pcVar15) {
        if (*(uint *)(pcVar12 + 4) < 4) goto LAB_0ca56e04;
        pcVar12 = (char *)(*(uint *)(pcVar12 + 4) & 0xfffffffc);
        cVar20 = SBORROW4((int)pcVar12,(int)pcVar5);
        if (pcVar5 <= pcVar12) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar8 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar19 = puVar18;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar22 >> 0x20);
      pcVar3 = (char *)uVar22;
      *(undefined4 *)(puVar19 + -4) = uVar8;
      *(undefined1 **)(puVar19 + -8) = puVar19;
      *(char **)(puVar19 + -0xc) = unaff_r6;
      *(char **)(puVar19 + -0x10) = pcVar15;
      *(char **)(puVar19 + -0x14) = pcVar12;
      pcVar12 = (char *)0x0;
      puVar18 = puVar19 + -0x50;
      *(undefined4 *)(puVar19 + -0x4c) = 0;
      *(undefined4 *)(puVar19 + -0x48) = 0;
      *(undefined4 *)(puVar19 + -0x44) = 0;
      *(undefined4 *)(puVar19 + -0x40) = 0;
      *(undefined4 *)(puVar19 + -0x3c) = 0;
      *(undefined4 *)(puVar19 + -0x38) = 0;
      *(undefined4 *)(puVar19 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,puVar19 + -0x50);
      iVar11 = *(int *)(iVar2 + 0x14);
      *(int *)(puVar19 + -0x40) = *(int *)(puVar19 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar2 + 0x18);
      uVar8 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)(puVar19 + -0x50) = iVar11 + 0x170;
      *(int *)(puVar19 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148(puVar19 + -0x34,uVar8);
      pcVar5 = (char *)(*(int *)(puVar19 + -0x40) + *(int *)(puVar19 + -0x3c));
      cVar20 = SBORROW4((int)pcVar5,(int)*(char **)(puVar19 + -0x50));
      *(int *)(puVar19 + -0x40) = *(int *)(puVar19 + -0x40) - *(int *)(puVar19 + -0x20);
      *(int *)(puVar19 + -0x3c) = *(int *)(puVar19 + -0x20) + *(int *)(puVar19 + -0x3c);
      if (pcVar5 == *(char **)(puVar19 + -0x50)) {
        uVar8 = *(undefined4 *)(puVar19 + -0x4c);
        uVar9 = *(undefined4 *)(puVar19 + -0x48);
        uVar14 = *(undefined4 *)(puVar19 + -0x44);
        *(undefined4 *)pcVar3 = *(undefined4 *)(puVar19 + -0x50);
        *(undefined4 *)(pcVar3 + 4) = uVar8;
        *(undefined4 *)(pcVar3 + 8) = uVar9;
        *(undefined4 *)(pcVar3 + 0xc) = uVar14;
        uVar8 = *(undefined4 *)(puVar19 + -0x3c);
        uVar9 = *(undefined4 *)(puVar19 + -0x38);
        *(undefined4 *)(pcVar3 + 0x10) = *(undefined4 *)(puVar19 + -0x40);
        *(undefined4 *)(pcVar3 + 0x14) = uVar8;
        *(undefined4 *)(pcVar3 + 0x18) = uVar9;
        return pcVar3;
      }
      uVar9 = 0xca56ef3;
      uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pcVar15 = (char *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)(puVar19 + -0x54) = uVar9;
        *(undefined1 **)(puVar19 + -0x58) = puVar19 + -0x50;
        *(undefined4 *)(puVar19 + -0x5c) = 0;
        FUN_0ca5553c(uVar8,puVar19 + -0x7c);
        *(undefined4 *)(puVar19 + -0x88) = *(undefined4 *)(puVar19 + -0x6c);
        *(undefined4 *)(puVar19 + -0x8c) = *(undefined4 *)(puVar19 + -0x78);
        *(undefined4 *)(puVar19 + -0x90) = *(undefined4 *)(puVar19 + -0x74);
        *(undefined4 *)(puVar19 + -0x94) = *(undefined4 *)(puVar19 + -0x7c);
        *(undefined4 *)(puVar19 + -0x98) = *(undefined4 *)(puVar19 + -0x70);
        pcVar3 = (char *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pcVar3;
      }
    } while( true );
  }
  if ((*(int *)(pcVar15 + 0x164) == 0) || (pcVar5 = (char *)FUN_0ca55ee0(), (int)pcVar5 < 0)) {
    iVar2 = FUN_0ca42594(pcVar15);
    if (iVar2 < 0) {
      pcVar12 = (char *)0x0;
      pcVar5 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pcVar15,pcVar12);
      uVar7 = *(uint *)(pcVar12 + -4);
      unaff_r6 = (char *)(uVar7 & 1);
      if (unaff_r6 == (char *)0x0) {
        func_0x0cbbb510(&uStack_40,0,0x20);
        FUN_0c9e8620(0,&uStack_40,8,0);
        pcVar3 = (char *)0x2ce28000;
        uStack_54 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uStack_5c = uStack_38;
        uStack_60 = uStack_3c;
        uStack_64 = uStack_40;
        pcStack_68 = pcVar12;
        uStack_58 = (int)unaff_d8;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar2 = FUN_0ca42720(pcVar15);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        pcVar3 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pcVar3;
      }
      *(uint *)(pcVar12 + -4) = uVar7 & 0xfffffffe;
      pcVar4 = (char *)(uVar7 & 0xfffffffc);
      pcVar5 = pcVar12 + -8;
      *(int *)(pcVar15 + 0x1c) = *(int *)(pcVar15 + 0x1c) - (int)pcVar4;
      pcVar17 = pcVar5 + (int)pcVar4;
      pcVar3 = *(char **)(pcVar17 + 4);
      if ((int)pcVar3 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (char *)((int)pcVar3 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(char **)pcVar17 = pcVar4;
        *(uint *)(pcVar17 + 4) = (uint)pcVar3 | 2;
      }
      else {
        pcVar3 = (char *)((uint)pcVar3 & 0xfffffffc);
        unaff_r6 = pcVar17 + (int)pcVar3;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(char **)(pcVar17 + (int)pcVar3) != pcVar3) goto LAB_0ca56cd8;
        iVar2 = *(int *)(pcVar17 + 0xc);
        if (iVar2 == 0) goto LAB_0ca56d04;
        iVar11 = *(int *)(pcVar17 + 8);
        *(int *)(iVar2 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(pcVar17 + 0xc);
        }
        pcVar4 = pcVar4 + (int)pcVar3;
        *(uint *)(pcVar12 + -4) = *(uint *)(pcVar12 + -4) & 3 | (uint)pcVar4;
        *(char **)unaff_r6 = pcVar4;
        pcVar17 = unaff_r6;
      }
      if (*(int *)(pcVar12 + -4) << 0x1e < 0) {
        pcVar5 = pcVar5 + -*(uint *)(pcVar12 + -8);
        pcVar3 = *(char **)(pcVar5 + 4);
        unaff_r6 = (char *)((int)pcVar3 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(pcVar12 + -8) != ((uint)pcVar3 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar2 = *(int *)(pcVar5 + 0xc);
        if (iVar2 == 0) goto LAB_0ca56d0c;
        iVar11 = *(int *)(pcVar5 + 8);
        *(int *)(iVar2 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(pcVar5 + 0xc);
        }
        *(uint *)(pcVar5 + 4) =
             *(uint *)(pcVar5 + 4) & 3 | (uint)(pcVar4 + ((uint)pcVar3 & 0xfffffffc));
        *(char **)pcVar17 = pcVar4 + ((uint)pcVar3 & 0xfffffffc);
      }
      pcVar12 = *(char **)(pcVar5 + 4);
      pcVar17 = (char *)((uint)pcVar12 & 0xfffffffc);
      pcVar3 = pcVar12;
      if (pcVar17 < (char *)0x10) goto LAB_0ca56cec;
      pcVar3 = (char *)((int)pcVar12 << 0x1f);
      if ((int)pcVar3 < 0) goto LAB_0ca56cf8;
      if (pcVar17 < (char *)0x400000) {
        iVar11 = (0x1f - LZCOUNT((uint)pcVar12 >> 4)) * 0x10;
        iVar2 = iVar11 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar11 = 0x120;
      }
      pcVar3 = pcVar15 + iVar11;
      uVar22 = CONCAT44(pcVar15 + iVar2,pcVar5);
      pcVar4 = pcVar15 + iVar2;
      pcVar10 = *(char **)(pcVar3 + 0x34);
      if (*(char **)(pcVar3 + 0x34) == (char *)0x0) {
        iVar2 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar12 = pcVar10;
        pcVar3 = *(char **)(pcVar12 + 4);
        if ((pcVar3 == (char *)0x0) ||
           (pcVar3 = (char *)((uint)pcVar3 & 0xfffffffc), pcVar17 <= pcVar3)) {
          *(char **)(pcVar4 + 8) = pcVar5;
          *(char **)(pcVar5 + 8) = pcVar12;
          *(char **)(pcVar5 + 0xc) = pcVar4;
          *(char **)(pcVar12 + 0xc) = pcVar5;
          goto LAB_0ca56be2;
        }
        pcVar3 = *(char **)(pcVar12 + 8);
        pcVar4 = pcVar12;
        pcVar10 = pcVar3;
      } while (pcVar3 != (char *)0x0);
    }
    *(char **)(pcVar12 + 8) = pcVar5;
    *(char **)(pcVar5 + 8) = pcVar3;
    *(char **)(pcVar5 + 0xc) = pcVar12;
LAB_0ca56be2:
    while (pcVar5 = (char *)FUN_0ca42720(pcVar15), (int)pcVar5 < 0) {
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar11 = (int)uVar22;
      *(int *)(pcVar3 + 0x34) = iVar11;
      *(int *)(iVar11 + 8) = iVar2;
      *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return pcVar5;
}


