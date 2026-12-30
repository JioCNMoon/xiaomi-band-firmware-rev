// FUN_0c2f3e9c @ 0xc2f3e9c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c2f42d4) overlaps instruction at (ram,0x0c2f42d2)
    */
/* WARNING: Removing unreachable block (ram,0x0c2f4268) */
/* WARNING: Removing unreachable block (ram,0x0c2f4264) */
/* WARNING: Removing unreachable block (ram,0x0c2f41ca) */

uint * FUN_0c2f3e9c(code *param_1,undefined4 *param_2,code *param_3)

{
  code cVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  int *piVar7;
  int iVar8;
  undefined1 *extraout_r1;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  code *pcVar12;
  code *pcVar13;
  undefined4 *unaff_r5;
  code *unaff_r6;
  int **ppiVar14;
  int *unaff_r8;
  int *piVar15;
  code *pcVar16;
  code *pcVar17;
  code *unaff_r9;
  uint uVar18;
  code *unaff_r10;
  uint uVar19;
  code *unaff_r11;
  code *pcVar20;
  byte *in_r12;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined4 in_lr;
  undefined *puVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  int iVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  char cVar30;
  bool bVar31;
  char cVar32;
  undefined1 uVar33;
  byte bVar34;
  bool bVar35;
  char cVar36;
  uint in_cpsr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined8 uVar37;
  undefined1 auStack_118 [64];
  int *piStack_d8;
  code *pcStack_d4;
  undefined1 *puStack_d0;
  int *piStack_cc;
  undefined1 auStack_c8 [12];
  undefined2 uStack_bc;
  
  puVar21 = auStack_118;
  puVar23 = auStack_118;
  pcVar12 = (code *)((byte)param_1[6] - 5);
  ppiVar14 = &piStack_d8;
  bVar34 = (code *)0x9 < pcVar12;
  cVar36 = SBORROW4((int)pcVar12,10);
  cVar30 = (int)((byte)param_1[6] - 0xf) < 0;
  cVar32 = pcVar12 == (code *)0xa;
  if ((code *)0xa < pcVar12) goto LAB_0c2f3f10;
  iVar27 = (uint)*(ushort *)((int)pcVar12 * 2 + 0xc2f3eb2) * 2 + 0xc2f3eb2;
  pcVar20 = param_1;
  pbVar5 = in_r12;
  puVar9 = auStack_118;
  puVar22 = auStack_118;
  switch(pcVar12) {
  case (code *)0x1:
    if ((bool)cVar36) {
      *unaff_r5 = param_1;
      unaff_r5[1] = unaff_r5;
      unaff_r5[2] = unaff_r6;
      unaff_r5[3] = unaff_r11;
      unaff_r5[4] = in_lr;
      unaff_r5 = unaff_r5 + 5;
    }
    coprocessor_loadlong2(6,in_cr15,unaff_r10 + -0xd4);
    func_0x0c6f202e(param_1);
    puVar4 = unaff_r5;
    if ((bool)cVar30) {
      puVar4 = (undefined4 *)((int)unaff_r5 - ((uint)unaff_r9 >> 0xc));
      *unaff_r5 = param_1;
    }
    coprocessor_store2(0,in_cr15,extraout_r1_00);
    coprocessor_load2(0,in_cr15,unaff_r6 + 0xc);
    pcVar20 = unaff_r6;
    if ((bool)cVar30) {
      pcVar20 = unaff_r6 + (int)pcVar12 * -0x10000;
      *(code **)unaff_r6 = param_3;
    }
    if (cVar32 == '\0') {
      coprocessor_store2(0,in_cr15,0xc2f405a);
      bVar35 = puVar4 != (undefined4 *)0x0;
      bVar31 = (int)puVar4 + -1 < 0;
                    /* WARNING: Could not recover jumptable at 0x0c2f404c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      if ((undefined4 *)0x1 < puVar4) {
        puVar2 = (uint *)(*(code *)(((int)puVar4 >> 0x20) - ((int)ppiVar14 + (uint)!bVar35)))();
        return puVar2;
      }
      puVar4 = (undefined4 *)FUN_0c144f08(0x20103c64);
      if (bVar35) {
        param_3 = (code *)0x0;
      }
      if (bVar31) {
        *puVar4 = param_3;
      }
      coprocessor_load2(7,in_cr15,0xc2f445e);
    }
    else {
      iVar27 = FUN_0c3042a4(puVar4,extraout_r1_00 + 0xc);
      if (iVar27 != 0) {
        FUN_0c130d20(pcVar20,0x2cb53c48,0x2ccfec18);
      }
      FUN_0c2fb9bc(param_1,0,0);
      FUN_0c144f08(0x20103c64);
    }
    break;
  case (code *)0x2:
    piVar15 = (int *)(uint)(byte)param_1[0x14];
                    /* WARNING (jumptable): Read-only address (ram,0x0c2f4058) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c2f405c) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c2f4060) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c2f4064) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c2f4068) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c2f406c) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c2f4070) is written */
                    /* WARNING: Read-only address (ram,0x0c2f4058) is written */
                    /* WARNING: Read-only address (ram,0x0c2f405c) is written */
                    /* WARNING: Read-only address (ram,0x0c2f4060) is written */
                    /* WARNING: Read-only address (ram,0x0c2f4064) is written */
                    /* WARNING: Read-only address (ram,0x0c2f4068) is written */
                    /* WARNING: Read-only address (ram,0x0c2f406c) is written */
                    /* WARNING: Read-only address (ram,0x0c2f4070) is written */
    if ((bool)cVar30) {
      pcRam0c2f4058 = param_1;
      puRam0c2f405c = param_2;
      puRam0c2f4060 = unaff_r5;
      piRam0c2f4064 = piVar15;
      pcRam0c2f4068 = unaff_r11;
      puRam0c2f406c = auStack_118;
      uRam0c2f4070 = in_lr;
    }
    iVar27 = *(int *)(param_1 + 8);
    cVar1 = param_1[0xc];
    coprocessor_loadlong2(6,in_cr15,param_2 + -0x35);
    if ((bool)cVar32) {
      software_interrupt(0x1f1b8);
    }
    if ((code *)0xa < pcVar12) {
      cVar36 = (in_cpsr >> 0x1c & 1) != 0;
      bVar34 = (in_cpsr >> 0x1d & 1) != 0;
      cVar32 = (in_cpsr >> 0x1e & 1) != 0;
      cVar30 = (int)in_cpsr < 0;
    }
    if ((bool)cVar32) {
      software_interrupt(0xf1b8);
    }
    pcStack_d4 = pcVar12;
    if ((bool)cVar30) {
      func_0x0d528506();
    }
    if ((bool)cVar36) {
      param_1 = param_1 + -0x83;
    }
    FUN_0c2e920c();
    if (cVar30 != cVar36) {
      bVar34 = (byte)((uint)pcVar12 >> 0x13) & 1;
      param_1 = (code *)((int)pcVar12 << 0xd);
      cVar30 = (int)param_1 < 0;
      cVar32 = param_1 == (code *)0x0;
    }
    uVar18 = FUN_0c2e9250();
    iVar3 = 0xc2f40a5;
    uVar37 = FUN_0c2f78ac();
    puVar10 = (undefined4 *)((ulonglong)uVar37 >> 0x20);
    puVar4 = puVar10;
    if ((bool)cVar30) {
      puVar4 = puVar10 + (int)unaff_r6 * -4;
      *puVar10 = param_3;
    }
    coprocessor_storelong2(6,in_cr15,iVar3 + -0xf0);
    piVar7 = piVar15;
    if ((bool)cVar30) {
      piVar7 = (int *)((int)piVar15 - ((uint)uVar37 >> 0x12));
      *piVar15 = (int)unaff_r11;
    }
    iVar3 = func_0x0c0300c6((uint)uVar37,puVar4);
    if ((bool)cVar32 || cVar30 != cVar36) {
      param_1 = (code *)((uint)ppiVar14 & iVar3 << 0xb);
    }
    uVar25 = 0xc2f40c1;
    uVar37 = FUN_0c2e922c();
    puVar4 = (undefined4 *)uVar37;
    if ((bool)bVar34) {
      *puVar4 = uVar25;
      puVar4[-1] = (uint)(byte)cVar1;
      puVar4[-2] = iVar27;
      puVar4[-3] = ppiVar14;
      *(undefined8 *)(puVar4 + -5) = uVar37;
      puVar4[-0x7a] = auStack_118;
    }
    if ((bool)cVar30) {
      *piVar7 = (int)param_1;
    }
    coprocessor_movefromRt(0,0,in_cr3);
    param_1 = (code *)coprocessor_movefromRt2(0,0,in_cr3);
    coprocessor_storelong2(0,in_cr15,iVar27 + -0xc);
    if ((bool)cVar30) {
      *(code **)unaff_r6 = param_3;
    }
    coprocessor_storelong2(0,in_cr15,param_3 + -0xc);
    bVar31 = (int)(uVar18 - 1) < 0;
                    /* WARNING: Could not recover jumptable at 0x0c2f40e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (1 < uVar18) {
      puVar2 = (uint *)(*(code *)(&UNK_0c2f40ee + (uint)(uVar18 != 0) + ((int)uVar18 >> 0x20)))();
      return puVar2;
    }
    piVar15 = (int *)FUN_0c144f08(0x20103c64);
    if (bVar31) {
      *piVar15 = (int)param_1;
    }
    coprocessor_loadlong2(7,in_cr15,(byte)cVar1 - 0x3f8);
    break;
  case (code *)0x3:
    uVar25 = 0x20103c64;
    pcVar16 = (code *)(uint)(byte)param_1[8];
    cVar1 = param_1[10];
    pcVar20 = (code *)(uint)(byte)cVar1;
    coprocessor_store2(6,in_cr15,unaff_r6 + -0xd4);
    if ((bool)cVar32) {
      software_interrupt(0x1f1ba);
    }
                    /* WARNING: Could not recover jumptable at 0x0c2f4114. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if ((code *)0xa < pcVar12) {
      puVar2 = (uint *)(*(pcVar16 + bVar34 + 0x20103c64))();
      return puVar2;
    }
    if ((bool)cVar30) {
      uVar25 = 0x9fcf4ad4;
      pcRam20103c64 = param_3;
    }
    uVar37 = func_0x0b632120(uVar25);
    iVar3 = (int)((ulonglong)uVar37 >> 0x20);
    uVar18 = (uint)uVar37;
    if ((bool)cVar32) {
      software_interrupt(0x2f1b8);
    }
    if ((bool)bVar34 && !(bool)cVar32) {
      bVar34 = (uVar18 >> 0x1d & 1) != 0;
      cVar32 = (uVar18 >> 0x1e & 1) != 0;
      cVar30 = (int)uVar18 < 0;
    }
    if ((bool)cVar32) {
      software_interrupt(0xf1b8);
    }
                    /* WARNING: Could not recover jumptable at 0x0c2f412e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if ((bool)bVar34 && !(bool)cVar32) {
      puVar2 = (uint *)(*(code *)(uVar18 * 2))();
      return puVar2;
    }
    pcVar12 = pcVar16;
    if ((bool)cVar30) {
      pcVar12 = pcVar16 + -(iVar3 >> 0xc);
      *(code **)pcVar16 = param_1;
    }
    pcVar16 = pcRam20103c84;
    coprocessor_load2(0,in_cr15,0xc2f4132);
    coprocessor_moveto(6,7,2,iVar27,in_cr4,in_cr0);
    cVar30 = (int)pcRam20103c84 < 0;
    uVar33 = pcRam20103c84 == (code *)0x0;
    uVar28 = 1;
    cVar32 = 0;
    if (!(bool)cVar30) {
      coprocessor_moveto(4,7,1,iVar27,in_cr2,in_cr15);
    }
    pcVar13 = (code *)0x20103aec;
    if ((bool)cVar30) {
      pcVar13 = pcRam20103c64;
    }
    coprocessor_storelong2(6,in_cr15,param_3);
    unaff_r5 = (undefined4 *)FUN_0c2e920c(*(undefined4 *)(pcRam20103c84 + 4),iVar3,param_3 + 0xd4);
    unaff_r11 = pcVar13;
    if ((bool)cVar30) {
      unaff_r11 = pcVar13 + -((uint)pcVar12 >> 3 | (int)pcVar12 << 0x1d);
      *(code **)pcVar13 = pcVar20;
    }
    pcStack_d4 = pcVar16;
    pcVar13 = unaff_r11;
    iVar27 = FUN_0c2e9250(unaff_r5);
    puVar4 = *(undefined4 **)(iVar27 + 4);
    uVar25 = *(undefined4 *)(iVar27 + 8);
    unaff_r9 = *(code **)(iVar27 + 0xc);
    unaff_r10 = *(code **)(iVar27 + 0x10);
    if ((bool)uVar28) {
      *puVar4 = unaff_r9;
    }
    pcVar17 = pcVar12;
    if ((bool)cVar30) {
      pcVar17 = (code *)((int)pcVar12 * -0x3fffffff);
      unaff_r11 = *(code **)pcVar12;
    }
    if ((bool)cVar32) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((bool)cVar30) {
      *pcVar13 = SUB41(unaff_r11,0);
    }
    puVar10 = puVar4;
    if (!(bool)uVar28 || (bool)uVar33) {
      puVar10 = (undefined4 *)((int)puVar4 + -0x659);
      *puVar4 = pcVar20;
    }
    param_3 = unaff_r10;
    (*pcVar16)(puVar10,uVar25);
    if ((bool)cVar30) {
      *pcVar17 = cVar1;
    }
    in_lr = 0xc2f4195;
    uVar37 = FUN_0c2e922c();
    param_2 = (undefined4 *)((ulonglong)uVar37 >> 0x20);
    puVar4 = (undefined4 *)uVar37;
    if ((bool)uVar28) {
      *puVar4 = in_lr;
      puVar4[-1] = unaff_r10;
      puVar4[-2] = unaff_r9;
      puVar4[-3] = param_3;
      puVar4[-4] = puVar4;
    }
    pbVar5 = in_r12;
    if ((bool)cVar30) {
      pbVar5 = in_r12 + -((uint)ppiVar14 >> 3);
      puVar23 = (undefined1 *)(uint)*in_r12;
    }
    iVar27 = coprocessor_movefromRt(6,5,2,in_cr2,in_cr0);
    if (cVar30 != cVar32) {
      software_interrupt(0xe6b4);
    }
    if ((bool)uVar28) {
      uVar28 = false;
      cVar30 = 0;
    }
    param_1 = pcStack_d4;
    unaff_r6 = pcStack_d4;
    puVar9 = puVar23;
    if ((bool)uVar28) {
      cVar30 = (int)((uint)pcStack_d4 & ((uint)pbVar5 >> 0x15 | (int)pbVar5 << 0xb)) < 0;
    }
  case (code *)0x4:
    if ((bool)cVar30) {
      *param_2 = param_1;
      param_2[1] = param_3;
      param_2[2] = unaff_r5;
      param_2[3] = unaff_r6;
      param_2[4] = unaff_r9;
      param_2[5] = unaff_r11;
      param_2[6] = pbVar5;
      param_2[7] = puVar9;
      param_2[8] = in_lr;
    }
    cVar1 = pcVar20[8];
    piVar15 = (int *)(uint)(byte)cVar1;
    coprocessor_load2(6,in_cr15,param_1);
                    /* WARNING: Jumptable at 0x0c2f41be did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
    if ((undefined4 *)0x1 < unaff_r5) {
      puVar2 = (uint *)(*(code *)-(uint)(unaff_r5 == (undefined4 *)0x0))();
      return puVar2;
    }
    uVar28 = (int)unaff_r5 < 0;
    uVar33 = unaff_r5 == (undefined4 *)0x0;
    uVar29 = 1;
    if (!(bool)uVar28) {
      coprocessor_moveto(4,5,3,iVar27,in_cr4,in_cr15);
    }
    uVar25 = 0x20103aec;
    iVar27 = FUN_0c2e920c(unaff_r6);
    piVar7 = piVar15;
    if ((bool)uVar28) {
      piVar7 = (int *)((int)piVar15 - (uint)((byte)cVar1 >> 3));
      *piVar15 = (int)unaff_r11;
    }
    while( true ) {
      piVar15 = (int *)FUN_0c2e9250(iVar27);
      uVar26 = 0xc2f41e4;
      uVar37 = func_0x0dc301f6();
      puVar10 = (undefined4 *)((ulonglong)uVar37 >> 0x20);
      puVar4 = puVar10;
      if ((bool)uVar28) {
        puVar4 = puVar10 + (int)unaff_r6 * -4;
        *puVar10 = param_3;
      }
      coprocessor_store2(6,in_cr15,uVar26);
      iVar3 = iVar27;
      if ((int)uVar37 == 0) {
        uVar37 = func_0x0d830206(piVar15,puVar4);
        iVar3 = (int)((ulonglong)uVar37 >> 0x20);
        if ((bool)uVar28) {
          *piVar15 = (int)unaff_r11;
          piVar15 = (int *)((int)piVar15 - ((int)uVar37 >> 2));
        }
      }
      uVar26 = 0xc2f41ff;
      uVar37 = FUN_0c2e922c(unaff_r6,iVar3);
      puVar4 = (undefined4 *)uVar37;
      if ((bool)uVar29) {
        *puVar4 = uVar26;
        puVar4[-1] = unaff_r10;
        puVar4[-2] = piVar15;
        puVar4[-3] = param_3;
        puVar4[-4] = puVar4;
      }
      if ((bool)uVar33 != false) break;
      uVar33 = 0;
    }
    if ((bool)uVar33) {
      puVar4[-1] = 0xc2f420c;
      puVar4[-2] = uVar26;
      puVar4[-3] = puVar9;
      puVar4[-4] = pbVar5;
      puVar4[-5] = unaff_r6;
      puVar4[-6] = uVar25;
      puVar4[-7] = param_3;
      *(undefined8 *)(puVar4 + -9) = uVar37;
      software_interrupt(0xf1b8);
    }
                    /* WARNING: Could not recover jumptable at 0x0c2f420c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if ((bool)uVar29 && !(bool)uVar33) {
      puVar2 = (uint *)(*(pcVar20 + (int)puVar4 + (byte)uVar29))();
      return puVar2;
    }
    piVar15 = piVar7;
    if ((bool)uVar28) {
      piVar15 = piVar7 + -iVar27;
      *(char *)piVar7 = (char)param_3;
    }
    coprocessor_storelong2(0,in_cr15,piVar15);
    param_1 = pcVar20;
    goto code_r0x0c2f3f0a;
  case (code *)0x5:
    puVar4 = (undefined4 *)auStack_118;
    if ((bool)cVar30) {
      ppiVar14 = &piStack_cc;
      unaff_r8 = piStack_d8;
      unaff_r9 = pcStack_d4;
      puVar4 = (undefined4 *)puStack_d0;
    }
    if (!(bool)cVar36) {
      coprocessor_moveto(3,1,5,unaff_r8,in_cr6,in_cr11);
    }
    coprocessor_moveto(6,1,1,iVar27,in_cr0,in_cr5);
    iVar27 = func_0x0b071ee2(param_1);
    coprocessor_function2(0,5,0,in_cr15,in_cr12,in_cr3);
    coprocessor_function2(0,7,0,in_cr15,in_cr10,in_cr3);
    FUN_0c2e8f68(param_1,ppiVar14 + 3);
    puVar24 = &UNK_0c2f3f05;
    uVar37 = FUN_0c3042a4(6);
    uVar33 = (int)uVar37 < 0;
    uVar28 = (int)uVar37 == 0;
    uVar29 = false;
    if ((bool)uVar28) goto code_r0x0c2f3f0a;
    uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),(uint)(byte)param_1[0x17]);
    goto code_r0x0c2f42d6;
  case (code *)0x6:
    coprocessor_loadlong2(6,in_cr15,in_lr);
    puVar24 = &UNK_0c2f4227;
    uVar18 = FUN_0c2f344c(param_1);
    coprocessor_storelong2(0,in_cr15,puVar24);
    coprocessor_load2(0,in_cr15,unaff_r11);
                    /* WARNING: Could not recover jumptable at 0x0c2f4234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (2 < uVar18) {
      puVar2 = (uint *)(*(code *)(uVar18 * 2))();
      return puVar2;
    }
    FUN_0c2f30ec();
    goto code_r0x0c2f3f0a;
  case (code *)0xa:
    iVar27 = *(int *)(param_1 + 0xc);
    piVar15 = (int *)(iVar27 + 0xd4);
    coprocessor_loadlong2(6,in_cr15,piVar15);
    func_0x0a671f32(param_1);
    puVar9 = extraout_r1;
    if ((bool)cVar30) {
      puVar9 = extraout_r1 + -((int)unaff_r10 >> 0xc);
      *extraout_r1 = (char)param_1;
    }
    coprocessor_loadlong2(0,in_cr15,unaff_r5 + -3);
    puVar24 = &UNK_0c2f3f41;
    FUN_0c144f08(0x20103c64,puVar9);
    if ((bool)cVar36) {
      return *(uint **)(puVar24 + -0x24);
    }
    if ((bool)cVar32) {
      FUN_0c9d8d54();
      FUN_0c9d8cc4(auStack_c8,&UNK_0c5f0149);
      FUN_0c9d98bc(auStack_c8);
      FUN_0c9d8dec(auStack_c8,1);
      FUN_0c9d8e34(auStack_c8,1);
      puVar2 = (uint *)FUN_0c9d8e7c(auStack_c8);
      return puVar2;
    }
    param_1 = param_1 + 0xd4;
    coprocessor_storelong2(6,in_cr15,param_1);
    pcVar12 = pcRam20103c84;
    FUN_0c2e920c();
    if (cVar30 != cVar36) {
      param_1 = (code *)((uint)piVar15 & ~((int)unaff_r5 << 0xc));
    }
    iVar3 = FUN_0c2e9250();
    puVar4 = *(undefined4 **)(iVar3 + 4);
    puVar10 = *(undefined4 **)(iVar3 + 8);
    unaff_r9 = *(code **)(iVar3 + 0xc);
    unaff_r10 = *(code **)(iVar3 + 0x10);
    if ((bool)bVar34) {
      *puVar4 = unaff_r9;
    }
    unaff_r8 = piVar15;
    if ((bool)cVar30) {
      unaff_r8 = piVar15 + iVar27 * -0x10000000;
      unaff_r11 = (code *)*piVar15;
    }
    if (param_3 != (code *)0x0) {
      pcVar20 = *(code **)(param_3 + 0x38);
      if ((bool)cVar32) {
        software_interrupt(0xf1bb);
      }
      puVar11 = puVar10;
      unaff_r11 = pcVar20;
      if ((bool)cVar30) {
        unaff_r11 = pcVar20 + -(int)pcVar12;
        *pcVar20 = SUB41(auStack_118,0);
        puVar11 = (undefined4 *)((int)puVar10 - ((int)param_3 >> 0xc));
        *puVar10 = param_1;
      }
      puVar4 = (undefined4 *)(*unaff_r11)(puVar4,puVar11);
    }
    puVar10 = puVar4;
    if ((bool)cVar30) {
      puVar10 = (undefined4 *)((int)puVar4 - ((uint)unaff_r9 >> 0xc));
      param_1 = (code *)*puVar4;
    }
    uVar25 = 0xc2f3f8d;
    pbVar5 = (byte *)FUN_0c2e922c(puVar10);
    if ((bool)bVar34) {
      *(undefined4 *)pbVar5 = uVar25;
      *(code **)(pbVar5 + -4) = unaff_r10;
      *(code **)(pbVar5 + -8) = unaff_r9;
      *(code **)(pbVar5 + -0xc) = param_3;
      *(byte **)(pbVar5 + -0x10) = pbVar5;
    }
    pbVar6 = pbVar5;
    if ((bool)cVar30) {
      pbVar6 = pbVar5 + -((uint)unaff_r5 >> 3 | (int)unaff_r5 << 0x1d);
      puVar21 = (undefined1 *)(uint)*pbVar5;
    }
    FUN_0c144f08(pbVar6);
    aod_alarm_cb(unaff_r8);
    aod_alarm_cb(param_1);
    if ((bool)cVar30) {
      pcVar12 = (code *)(((uint)param_1 >> 0x10) << 0x18 | ((uint)param_1 >> 0x18) << 0x10 |
                         ((uint)param_1 & 0xff) << 8 | (uint)param_1 >> 8 & 0xff);
    }
    puVar22 = puVar21;
    if ((bool)bVar34 && !(bool)cVar32) {
      software_interrupt(0xf0e8bd);
    }
  case (code *)0x0:
    if (!(bool)cVar36) {
      puVar2 = (uint *)(**(code **)pcVar12)();
      return puVar2;
    }
    cVar30 = (int)pcVar12 < 0;
    uVar33 = pcVar12 == (code *)0x0;
    uVar28 = 1;
    cVar32 = '\0';
    if ((bool)uVar33) {
      uStack_bc = 0;
      uVar25 = coprocessor_movefromRt(7,3,7,in_cr11,in_cr4);
      iVar27 = FUN_0c3042a4(6,&piStack_cc);
      cVar30 = '\0';
                    /* WARNING: Could not recover jumptable at 0x0c2f427a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      if (iVar27 != 0) {
        puVar2 = (uint *)(*(unaff_r6 + (iVar27 >> 0x20)))();
        return puVar2;
      }
      uVar33 = 0;
      cVar32 = false;
      uVar26 = 0xc2f4286;
      puVar10 = (undefined4 *)func_0x0db702a8(param_1);
      puVar4 = puVar10;
      if ((bool)cVar32) {
        puVar4 = (undefined4 *)((int)puVar10 - ((int)pcVar12 >> 0xc));
        *puVar10 = uVar26;
      }
      iVar27 = FUN_0c2f344c(puVar4);
      if ((bool)uVar33) {
        software_interrupt(0x2f1b8);
      }
      if (cVar32 == cVar30) {
        software_interrupt(0x4df47f);
      }
      puVar4 = (undefined4 *)(puVar22 + -0xc);
      coprocessor_storelong2(0,in_cr15,puVar22);
      coprocessor_moveto2(0,0,uVar25,param_1,in_cr7);
      if (!(bool)uVar33) {
        puVar4 = (undefined4 *)
                 (ZEXT48(unaff_r8) * ZEXT48(ppiVar14) + CONCAT44(puVar22 + -0xc,uVar25) >> 0x20);
      }
      func_0x0cdf02c4(iVar27,&piStack_cc);
      FUN_0c2f30ec();
      puVar24 = &UNK_0c2f42bd;
      uVar37 = FUN_0c2f7af8(iVar27);
      puVar10 = (undefined4 *)uVar37;
      uVar33 = (int)puVar10 < 0;
      uVar28 = puVar10 == (undefined4 *)0x0;
      uVar29 = false;
      if ((bool)uVar33) {
        puVar11 = (undefined4 *)((int)puVar10 * -3);
        *puVar10 = param_3;
      }
      else {
        software_interrupt(0x38f43f);
        puVar11 = puVar10;
      }
      uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),puVar11);
      pcVar20 = pcVar12 + 0x1c;
      coprocessor_loadlong2(0,in_cr15,pcVar12);
      if ((bool)uVar33) {
        puVar24 = (undefined *)0xc2f42ce;
        uVar37 = func_0x0d1edf9a(puVar11);
      }
      unaff_r6 = *(code **)(pcVar20 + 0x120);
      if (!(bool)uVar29) {
        iVar3 = (int)uVar37 + 0x370;
        uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),iVar3);
        coprocessor_storelong(6,in_cr14,iVar3);
      }
code_r0x0c2f42d6:
      uVar25 = (undefined4)((ulonglong)uVar37 >> 0x20);
      iVar3 = (int)uVar37;
      if (!(bool)uVar29) {
        iVar27 = iVar27 + -0x284;
        coprocessor_storelong(0xd,in_cr7,iVar27);
      }
      uVar18 = (int)puVar4 >> 0x13;
      if (!(bool)uVar28) {
        puVar24 = (undefined *)((uint)puVar24 & uVar18);
      }
      iVar8 = iVar3;
      if (!(bool)uVar29) {
        iVar8 = iVar3 + 0x84;
        coprocessor_storelong(0xd,in_cr7,iVar3);
      }
      if (!(bool)uVar28) {
        *(undefined **)(in_r12 + -0x9cd) = puVar24;
      }
      iVar3 = iVar27;
      if (!(bool)uVar29) {
        iVar3 = iVar27 + -0x284;
        coprocessor_storelong(0xc,in_cr7,iVar27);
      }
      if (!(bool)uVar28) {
        puVar24 = (undefined *)((uint)unaff_r10 & uVar18);
      }
      if (!(bool)uVar29) {
        puVar24 = (undefined *)0xc2f42f2;
        func_0x0bb1337a(iVar8);
        uVar25 = extraout_r1_01;
      }
      if (!(bool)uVar28) {
        *(undefined **)((int)unaff_r8 + -0x9cd) = puVar24;
      }
      if (!(bool)uVar29) {
        puVar24 = (undefined *)0xc2f42fa;
        func_0x0dc53182();
        uVar25 = extraout_r1_02;
      }
      if (!(bool)uVar28) {
        puVar24 = (undefined *)((uint)unaff_r6 & uVar18);
      }
      if (!(bool)uVar29) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (!(bool)uVar28) {
        *(undefined **)(param_1 + -0x9cd) = puVar24;
      }
      puVar4[1] = uVar25;
      puVar4[2] = param_3;
      puVar4[3] = iVar3;
      puVar4[4] = unaff_r6;
      puVar4[5] = unaff_r9;
      puVar4[6] = unaff_r11;
      puVar4[7] = in_r12;
      puVar4[8] = puVar4;
      puVar4[9] = puVar24;
      if (!(bool)uVar29) {
        if (!(bool)uVar28 && uVar33 == uVar29) {
          func_0x0c93b3f2();
        }
        return (uint *)*puVar4;
      }
      puVar4[1] = uVar25;
      puVar4[2] = param_3;
      puVar4[3] = puVar4;
      if ((bool)uVar33) {
        *(undefined **)(unaff_r9 + -4) = puVar24;
        *(byte **)(unaff_r9 + -8) = in_r12;
        *(code **)(unaff_r9 + -0xc) = unaff_r10;
        *(code **)(unaff_r9 + -0x10) = unaff_r9;
      }
                    /* WARNING: Could not recover jumptable at 0x0c2f431a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      if ((bool)uVar28) {
        puVar2 = (uint *)(*(code *)((uint)in_r12 & 0xc0000000))();
        return puVar2;
      }
      coprocessor_loadlong2(6,in_cr15,0xc2f4326);
code_r0x0c2f3f0a:
      FUN_0c144f08(0x20103c64);
    }
    else {
      coprocessor_load2(6,in_cr15,0x20103d38);
      iVar27 = func_0x0d471fc2(param_1);
      coprocessor_storelong2(0,in_cr15,iVar27 + 0xc);
      puVar24 = &UNK_0c2f3fcf;
      uVar37 = FUN_0c144f08(0x20103c64);
      pcVar12 = pcRam20103c84;
      if ((bool)uVar33 || cVar30 != cVar32) {
        uVar18 = (int)uVar37 * 0x400000;
        uVar28 = CARRY4((uint)unaff_r11,uVar18);
        cVar32 = SCARRY4((int)unaff_r11,uVar18);
        param_3 = unaff_r11 + uVar18;
        cVar30 = (int)param_3 < 0;
        uVar33 = param_3 == (code *)0x0;
      }
      uVar25 = *(undefined4 *)(pcRam20103c84 + 4);
      if ((bool)uVar33) {
        *unaff_r8 = 0xc2f3fe2;
        unaff_r8[-1] = (int)puVar24;
        unaff_r8[-2] = (int)puVar22;
        unaff_r8[-3] = (int)in_r12;
        unaff_r8[-4] = (int)unaff_r8;
        *(undefined8 *)(unaff_r8 + -6) = uVar37;
      }
      coprocessor_load2(6,in_cr15,in_r12 + 0xd4);
      FUN_0c2e920c(uVar25);
      if (cVar30 != cVar32) {
        param_1 = (code *)((int)unaff_r5 << 0xc);
      }
      iVar27 = FUN_0c2e9250();
      puVar2 = *(uint **)(iVar27 + 4);
      puVar4 = *(undefined4 **)(iVar27 + 8);
      uVar18 = *(uint *)(iVar27 + 0xc);
      uVar19 = *(uint *)(iVar27 + 0x10);
      if ((bool)uVar28) {
        *puVar2 = uVar18;
      }
      if ((bool)cVar30) {
        unaff_r11 = (code *)*unaff_r8;
      }
      if ((bool)cVar32) {
        return puVar2;
      }
      puVar10 = puVar4;
      if ((bool)cVar30) {
        puVar10 = puVar4 + -(int)unaff_r11;
        *puVar4 = unaff_r11;
      }
      piVar7 = (int *)(*pcVar12)(puVar2,puVar10);
      piVar15 = piVar7;
      if ((bool)cVar30) {
        piVar15 = (int *)((int)piVar7 - (uVar18 >> 0xc));
        param_1 = (code *)*piVar7;
      }
      uVar25 = 0xc2f4013;
      puVar4 = (undefined4 *)FUN_0c2e922c(piVar15);
      if ((bool)uVar28) {
        *puVar4 = uVar25;
        puVar4[-1] = uVar19;
        puVar4[-2] = uVar18;
        puVar4[-3] = param_3;
        puVar4[-4] = puVar4;
      }
      puVar10 = puVar4;
      if ((bool)cVar30) {
        puVar10 = (undefined4 *)((int)puVar4 - (uVar19 >> 3 | uVar19 << 0x1d));
        *(char *)puVar4 = (char)puVar22;
      }
      FUN_0c144f08(puVar10);
    }
  }
LAB_0c2f3f10:
  puVar2 = (uint *)aod_alarm_cb(param_1);
  return puVar2;
}


