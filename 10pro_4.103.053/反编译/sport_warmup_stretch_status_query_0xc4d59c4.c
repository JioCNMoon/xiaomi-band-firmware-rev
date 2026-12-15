// sport_warmup_stretch_status_query @ 0xc4d59c4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * sport_warmup_stretch_status_query(int param_1,int param_2,uint param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int *piVar10;
  uint *unaff_r6;
  int iVar11;
  uint uVar12;
  int **ppiVar13;
  int **ppiVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  int in_stack_ffffffbc;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  uint uStack_24;
  
  piVar2 = (int *)FUN_0c4ca50c(*(undefined4 *)(param_1 + 0x1c));
  puVar3 = puRam20133f48;
  uVar12 = (uint)*(byte *)(param_1 + 0x30);
  if (uVar12 != 5) {
    iVar11 = param_1 + -8;
    if ((uVar12 != 3) &&
       ((1 < uVar12 - 1 || (*(char *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x148) + 0xc5) == '\0'))))
    {
                    /* WARNING: Could not recover jumptable at 0x0c4d5a1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar3 = (uint *)(**(code **)(*(int *)(param_1 + -8) + 0x30))(iVar11,param_2,param_3,param_4);
      return puVar3;
    }
    if ((uint)(param_2 << 0x10) >> 0x1c == 8) {
      uVar20 = FUN_0c4fff88(*(undefined4 *)(param_1 + 0x1c),8,param_3,param_4);
      (**(code **)(*piVar2 + 0xc))
                (piVar2,*(code **)(*piVar2 + 0xc),(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
    }
    piVar4 = (int *)FUN_0c9c1e5c(0x20);
    piStack_28 = piVar4;
    if (piVar4 == (int *)0x0) {
      puVar3 = (uint *)FUN_0c4d5678(iVar11,&uStack_38);
      return puVar3;
    }
    *piVar4 = 0x2cdb4550;
    piVar4[2] = iVar11;
    piVar4[3] = param_2;
    piVar4[4] = (int)piVar2;
    piVar4[5] = in_stack_ffffffbc;
    piVar4[6] = param_3;
    piVar4[7] = param_4;
    FUN_0c4d5678(iVar11,&uStack_38);
                    /* WARNING: Could not recover jumptable at 0x0c4d5a8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar3 = (uint *)(**(code **)(*piVar4 + 0x14))(piVar4);
    return puVar3;
  }
  puVar5 = (uint *)((uint)(param_2 << 0x10) >> 0x1c);
  cVar19 = SBORROW4((int)puVar5,5);
  cVar18 = (int)((int)puVar5 - 5U) < 0;
  if (puVar5 != (uint *)0x5) {
    return puVar5;
  }
  piVar2 = (int *)0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  ppiVar14 = (int **)&stack0xfffffff0;
  iVar11 = FUN_0ca57a5c();
  if (iVar11 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar11 = (int)((ulonglong)uVar20 >> 0x20);
    puVar5 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    ppiVar13 = &piStack_28;
    uVar12 = puVar5[1] & 0xfffffffc;
    piStack_28 = piVar2;
    uStack_24 = param_3;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar12) {
        param_3 = puVar5[3];
        puVar3 = *(uint **)(param_3 + 8);
        if (puVar3 != puVar5) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar12 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar3[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar11 = (int)((ulonglong)uVar20 >> 0x20);
        *(uint *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + uVar12;
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        puVar3 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar11 + 0xc) < puVar3) {
          *(uint *)(iVar11 + 0xc) = uVar12;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar12) {
      puVar3 = (uint *)(*(int *)(iVar11 + 8) + 1);
      *(uint **)(iVar11 + 8) = puVar3;
      *(uint *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + uVar12;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar18 = SBORROW4(param_3,uVar12);
        if (uVar12 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      ppiVar14 = ppiVar13;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar11 = (int)((ulonglong)uVar20 >> 0x20);
      puVar5 = (uint *)uVar20;
      *(undefined4 *)((int)ppiVar14 + -4) = uVar16;
      *(int ***)((int)ppiVar14 + -8) = ppiVar14;
      *(uint **)((int)ppiVar14 + -0xc) = unaff_r6;
      *(uint **)((int)ppiVar14 + -0x10) = puVar3;
      *(uint *)((int)ppiVar14 + -0x14) = param_3;
      ppiVar13 = (int **)((int)ppiVar14 + -0x50);
      *(undefined4 *)((int)ppiVar14 + -0x4c) = 0;
      *(undefined4 *)((int)ppiVar14 + -0x48) = 0;
      *(undefined4 *)((int)ppiVar14 + -0x44) = 0;
      *(undefined4 *)((int)ppiVar14 + -0x40) = 0;
      *(undefined4 *)((int)ppiVar14 + -0x3c) = 0;
      *(undefined4 *)((int)ppiVar14 + -0x38) = 0;
      *(undefined4 *)((int)ppiVar14 + -0x50) = 0;
      FUN_0ca56f38(iVar11);
      FUN_0ca572b0(iVar11,0xca56dc9,(undefined1 *)((int)ppiVar14 + -0x50));
      iVar8 = *(int *)(iVar11 + 0x14);
      *(int *)((int)ppiVar14 + -0x40) = *(int *)((int)ppiVar14 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar11 + 0x18);
      uVar16 = *(undefined4 *)(iVar11 + 0x164);
      *(int *)((int)ppiVar14 + -0x50) = iVar8 + 0x170;
      *(int *)((int)ppiVar14 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppiVar14 + -0x34),uVar16);
      uVar12 = *(int *)((int)ppiVar14 + -0x40) + *(int *)((int)ppiVar14 + -0x3c);
      cVar18 = SBORROW4(uVar12,*(uint *)((int)ppiVar14 + -0x50));
      *(int *)((int)ppiVar14 + -0x40) =
           *(int *)((int)ppiVar14 + -0x40) - *(int *)((int)ppiVar14 + -0x20);
      *(int *)((int)ppiVar14 + -0x3c) =
           *(int *)((int)ppiVar14 + -0x20) + *(int *)((int)ppiVar14 + -0x3c);
      if (uVar12 == *(uint *)((int)ppiVar14 + -0x50)) {
        uVar12 = *(uint *)((int)ppiVar14 + -0x4c);
        uVar7 = *(uint *)((int)ppiVar14 + -0x48);
        uVar15 = *(uint *)((int)ppiVar14 + -0x44);
        *puVar5 = *(uint *)((int)ppiVar14 + -0x50);
        puVar5[1] = uVar12;
        puVar5[2] = uVar7;
        puVar5[3] = uVar15;
        uVar12 = *(uint *)((int)ppiVar14 + -0x3c);
        uVar7 = *(uint *)((int)ppiVar14 + -0x38);
        puVar5[4] = *(uint *)((int)ppiVar14 + -0x40);
        puVar5[5] = uVar12;
        puVar5[6] = uVar7;
        return puVar5;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      param_3 = 0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)ppiVar14 + -0x54) = uVar17;
        *(undefined1 **)((int)ppiVar14 + -0x58) = (undefined1 *)((int)ppiVar14 + -0x50);
        *(undefined4 *)((int)ppiVar14 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)ppiVar14 + -0x7c));
        *(undefined4 *)((int)ppiVar14 + -0x88) = *(undefined4 *)((int)ppiVar14 + -0x6c);
        *(undefined4 *)((int)ppiVar14 + -0x8c) = *(undefined4 *)((int)ppiVar14 + -0x78);
        *(undefined4 *)((int)ppiVar14 + -0x90) = *(undefined4 *)((int)ppiVar14 + -0x74);
        *(undefined4 *)((int)ppiVar14 + -0x94) = *(undefined4 *)((int)ppiVar14 + -0x7c);
        *(undefined4 *)((int)ppiVar14 + -0x98) = *(undefined4 *)((int)ppiVar14 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar11 = FUN_0ca42594(puVar3);
    if (iVar11 < 0) {
      piVar4 = (int *)0x0;
      iVar11 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_3);
      uVar12 = *(uint *)(param_3 - 4);
      unaff_r6 = (uint *)(uVar12 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        piVar2 = (int *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     piStack_28,uStack_24,unaff_r4,unaff_r5);
        iVar11 = FUN_0ca42720(puVar3);
        if (iVar11 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_3 - 4) = uVar12 & 0xfffffffe;
      uVar12 = uVar12 & 0xfffffffc;
      iVar11 = param_3 - 8;
      puVar3[7] = puVar3[7] - uVar12;
      puVar5 = (uint *)(iVar11 + uVar12);
      piVar2 = (int *)puVar5[1];
      if ((int)piVar2 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)piVar2 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar12;
        puVar5[1] = (uint)piVar2 | 2;
      }
      else {
        piVar2 = (int *)((uint)piVar2 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar5 + (int)piVar2);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(int **)((int)puVar5 + (int)piVar2) != piVar2) goto LAB_0ca56cd8;
        uVar7 = puVar5[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar15 = puVar5[2];
        *(uint *)(uVar7 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar5[3];
        }
        uVar12 = uVar12 + (int)piVar2;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar12;
        *unaff_r6 = uVar12;
        puVar5 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar11 = iVar11 - *(uint *)(param_3 - 8);
        piVar2 = *(int **)(iVar11 + 4);
        unaff_r6 = (uint *)((int)piVar2 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != ((uint)piVar2 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar11 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar11 + 8);
        *(int *)(uVar7 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar11 + 0xc);
        }
        uVar12 = uVar12 + ((uint)piVar2 & 0xfffffffc);
        *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) & 3 | uVar12;
        *puVar5 = uVar12;
      }
      piVar4 = *(int **)(iVar11 + 4);
      piVar10 = (int *)((uint)piVar4 & 0xfffffffc);
      piVar2 = piVar4;
      if (piVar10 < (int *)0x10) goto LAB_0ca56cec;
      piVar2 = (int *)((int)piVar4 << 0x1f);
      if ((int)piVar2 < 0) goto LAB_0ca56cf8;
      if (piVar10 < (int *)0x400000) {
        iVar9 = (0x1f - LZCOUNT((uint)piVar4 >> 4)) * 0x10;
        iVar8 = iVar9 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar9 = 0x120;
      }
      piVar2 = (int *)(iVar9 + (int)puVar3);
      uVar20 = CONCAT44((int *)(iVar8 + (int)puVar3),iVar11);
      piVar6 = (int *)(iVar8 + (int)puVar3);
      piVar1 = (int *)piVar2[0xd];
      if ((int *)piVar2[0xd] == (int *)0x0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        piVar4 = piVar1;
        piVar2 = (int *)piVar4[1];
        if ((piVar2 == (int *)0x0) ||
           (piVar2 = (int *)((uint)piVar2 & 0xfffffffc), piVar10 <= piVar2)) {
          piVar6[2] = iVar11;
          *(int **)(iVar11 + 8) = piVar4;
          *(int **)(iVar11 + 0xc) = piVar6;
          piVar4[3] = iVar11;
          goto LAB_0ca56be2;
        }
        piVar2 = (int *)piVar4[2];
        piVar6 = piVar4;
        piVar1 = piVar2;
      } while (piVar2 != (int *)0x0);
    }
    piVar4[2] = iVar11;
    *(int **)(iVar11 + 8) = piVar2;
    *(int **)(iVar11 + 0xc) = piVar4;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar3), (int)puVar5 < 0) {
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
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar11 = (int)uVar20;
      piVar2[0xd] = iVar11;
      *(uint *)(iVar11 + 8) = uVar7;
      *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar5;
}


