// FUN_0c3da6ac @ 0xc3da6ac  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3da6ac(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int *piVar14;
  uint *unaff_r6;
  undefined4 uVar15;
  int **ppiVar16;
  int **ppiVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int *piStack_2c;
  int *piStack_28;
  int *piStack_24;
  
  if ((char)param_3[5] == '\0') {
    if (param_1 != 0) {
      iStack_30 = 0x97;
      FUN_0c3da664(3,0x2cc19e88,0x2cc19e4c);
    }
    iStack_30 = param_1;
    piStack_2c = param_2;
    FUN_0c3da688(1,0x2cc19eb8,0x2cc19e4c,0x9a);
    switch(param_3[4]) {
    case 0:
    case 2:
      iVar2 = param_3[2];
      puVar10 = (undefined4 *)param_3[3];
      uVar19 = puVar10[2];
      uVar20 = *puVar10;
      uVar15 = puVar10[1];
      piStack_28 = param_2;
      piStack_24 = param_2;
      FUN_0c3a0bd0(iVar2,uVar20,&piStack_28);
      FUN_0c3a0bd0(iVar2,uVar19);
      FUN_0c3a0c34(iVar2,uVar20);
      FUN_0c3a0c34(iVar2,uVar15);
      FUN_0c3a0c34(iVar2,uVar19);
      iVar2 = param_3[3];
      break;
    case 1:
    case 3:
    case 4:
      if (param_1 != 0) {
        param_1 = 1;
      }
      iVar12 = param_3[2];
      iVar2 = param_3[3];
      uVar15 = *(undefined4 *)(iVar2 + 4);
      uVar20 = *(undefined4 *)(iVar2 + 8);
      uVar19 = *(undefined4 *)(iVar2 + 0xc);
      piStack_28 = (int *)-param_1;
      piStack_24 = piStack_28;
      FUN_0c3a0bd0(iVar12,uVar15,&piStack_28);
      FUN_0c3a0bd0(iVar12,uVar19);
      FUN_0c3a0c34(iVar12,uVar15);
      FUN_0c3a0c34(iVar12,uVar20);
      FUN_0c3a0c34(iVar12,uVar19);
    default:
      iVar2 = param_3[3];
    }
  }
  else {
    FUN_0c3da688(1,0x2cc19e5c,0x2cc19e4c,0x8e);
    iVar2 = param_3[3];
  }
  if (iVar2 != 0) {
    FUN_0c3a067c();
  }
  piVar9 = (int *)param_3[1];
  *(int **)(*param_3 + 4) = piVar9;
  cVar22 = SCARRY4((int)&piStack_28,8);
  cVar21 = (int)&stack0xffffffe0 < 0;
  *piVar9 = *param_3;
  puVar5 = puRam20133f48;
  piVar9 = (int *)0x20133f48;
  if (param_3 == (int *)0x0) {
    return puRam20133f48;
  }
  ppiVar17 = (int **)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar19 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar23 >> 0x20);
    puVar3 = (uint *)uVar23;
    if (cVar21 != cVar22) goto code_r0x0ca56e66;
    ppiVar16 = &piStack_28;
    piVar4 = (int *)(puVar3[1] & 0xfffffffc);
    piStack_28 = piVar9;
    piStack_24 = param_3;
    if ((puVar3[1] & 1) == 0) {
      if ((int *)0xf < piVar4) {
        param_3 = (int *)puVar3[3];
        puVar5 = (uint *)param_3[2];
        if (puVar5 != puVar3) goto LAB_0ca56e2e;
        param_3 = (int *)param_3[1];
        if (piVar4 < (int *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (int *)puVar5[2];
        if (param_3 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar23 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)piVar4;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar5 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar5) {
          *(int **)(iVar2 + 0xc) = piVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar4) {
      puVar5 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar5;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)piVar4;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar21 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (int *)(param_3[1] & 0xfffffffc);
        cVar21 = SBORROW4((int)param_3,(int)piVar4);
        if (piVar4 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      uVar19 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      ppiVar17 = ppiVar16;
      if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar23 >> 0x20);
      puVar3 = (uint *)uVar23;
      *(undefined4 *)((int)ppiVar17 + -4) = uVar19;
      *(int ***)((int)ppiVar17 + -8) = ppiVar17;
      *(uint **)((int)ppiVar17 + -0xc) = unaff_r6;
      *(uint **)((int)ppiVar17 + -0x10) = puVar5;
      *(int **)((int)ppiVar17 + -0x14) = param_3;
      ppiVar16 = (int **)((int)ppiVar17 + -0x50);
      *(undefined4 *)((int)ppiVar17 + -0x4c) = 0;
      *(undefined4 *)((int)ppiVar17 + -0x48) = 0;
      *(undefined4 *)((int)ppiVar17 + -0x44) = 0;
      *(undefined4 *)((int)ppiVar17 + -0x40) = 0;
      *(undefined4 *)((int)ppiVar17 + -0x3c) = 0;
      *(undefined4 *)((int)ppiVar17 + -0x38) = 0;
      *(undefined4 *)((int)ppiVar17 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)ppiVar17 + -0x50));
      iVar12 = *(int *)(iVar2 + 0x14);
      *(int *)((int)ppiVar17 + -0x40) = *(int *)((int)ppiVar17 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar2 + 0x18);
      uVar19 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)ppiVar17 + -0x50) = iVar12 + 0x170;
      *(int *)((int)ppiVar17 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppiVar17 + -0x34),uVar19);
      piVar4 = (int *)(*(int *)((int)ppiVar17 + -0x40) + *(int *)((int)ppiVar17 + -0x3c));
      cVar21 = SBORROW4((int)piVar4,(int)*(int **)((int)ppiVar17 + -0x50));
      *(int *)((int)ppiVar17 + -0x40) =
           *(int *)((int)ppiVar17 + -0x40) - *(int *)((int)ppiVar17 + -0x20);
      *(int *)((int)ppiVar17 + -0x3c) =
           *(int *)((int)ppiVar17 + -0x20) + *(int *)((int)ppiVar17 + -0x3c);
      if (piVar4 == *(int **)((int)ppiVar17 + -0x50)) {
        uVar6 = *(uint *)((int)ppiVar17 + -0x4c);
        uVar8 = *(uint *)((int)ppiVar17 + -0x48);
        uVar18 = *(uint *)((int)ppiVar17 + -0x44);
        *puVar3 = *(uint *)((int)ppiVar17 + -0x50);
        puVar3[1] = uVar6;
        puVar3[2] = uVar8;
        puVar3[3] = uVar18;
        uVar6 = *(uint *)((int)ppiVar17 + -0x3c);
        uVar8 = *(uint *)((int)ppiVar17 + -0x38);
        puVar3[4] = *(uint *)((int)ppiVar17 + -0x40);
        puVar3[5] = uVar6;
        puVar3[6] = uVar8;
        return puVar3;
      }
      uVar20 = 0xca56ef3;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      param_3 = (int *)0x0;
      if (cVar21 == '\0') {
        *(undefined4 *)((int)ppiVar17 + -0x54) = uVar20;
        *(undefined1 **)((int)ppiVar17 + -0x58) = (undefined1 *)((int)ppiVar17 + -0x50);
        *(undefined4 *)((int)ppiVar17 + -0x5c) = 0;
        FUN_0ca5553c(uVar19,(undefined1 *)((int)ppiVar17 + -0x7c));
        *(undefined4 *)((int)ppiVar17 + -0x88) = *(undefined4 *)((int)ppiVar17 + -0x6c);
        *(undefined4 *)((int)ppiVar17 + -0x8c) = *(undefined4 *)((int)ppiVar17 + -0x78);
        *(undefined4 *)((int)ppiVar17 + -0x90) = *(undefined4 *)((int)ppiVar17 + -0x74);
        *(undefined4 *)((int)ppiVar17 + -0x94) = *(undefined4 *)((int)ppiVar17 + -0x7c);
        *(undefined4 *)((int)ppiVar17 + -0x98) = *(undefined4 *)((int)ppiVar17 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar2 = FUN_0ca42594(puVar5);
    if (iVar2 < 0) {
      piVar11 = (int *)0x0;
      piVar4 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_3);
      uVar6 = param_3[-1];
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        piVar9 = (int *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,iStack_30,piStack_2c
                     ,piStack_28,piStack_24,unaff_r4,unaff_r5);
        iVar2 = FUN_0ca42720(puVar5);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_3[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      piVar4 = param_3 + -2;
      puVar5[7] = puVar5[7] - uVar6;
      puVar3 = (uint *)((int)piVar4 + uVar6);
      piVar9 = (int *)puVar3[1];
      if ((int)piVar9 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)piVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar6;
        puVar3[1] = (uint)piVar9 | 2;
      }
      else {
        piVar9 = (int *)((uint)piVar9 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar3 + (int)piVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(int **)((int)puVar3 + (int)piVar9) != piVar9) goto LAB_0ca56cd8;
        uVar8 = puVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar18 = puVar3[2];
        *(uint *)(uVar8 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar3[3];
        }
        uVar6 = uVar6 + (int)piVar9;
        param_3[-1] = param_3[-1] & 3U | uVar6;
        *unaff_r6 = uVar6;
        puVar3 = unaff_r6;
      }
      if (param_3[-1] << 0x1e < 0) {
        piVar4 = (int *)((int)piVar4 - param_3[-2]);
        piVar9 = (int *)piVar4[1];
        unaff_r6 = (uint *)((int)piVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != ((uint)piVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar4[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar2 = piVar4[2];
        *(int *)(uVar8 + 8) = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 0xc) = piVar4[3];
        }
        uVar6 = uVar6 + ((uint)piVar9 & 0xfffffffc);
        piVar4[1] = piVar4[1] & 3U | uVar6;
        *puVar3 = uVar6;
      }
      piVar11 = (int *)piVar4[1];
      piVar14 = (int *)((uint)piVar11 & 0xfffffffc);
      piVar9 = piVar11;
      if (piVar14 < (int *)0x10) goto LAB_0ca56cec;
      piVar9 = (int *)((int)piVar11 << 0x1f);
      if ((int)piVar9 < 0) goto LAB_0ca56cf8;
      if (piVar14 < (int *)0x400000) {
        iVar12 = (0x1f - LZCOUNT((uint)piVar11 >> 4)) * 0x10;
        iVar2 = iVar12 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar12 = 0x120;
      }
      piVar9 = (int *)(iVar12 + (int)puVar5);
      uVar23 = CONCAT44((int *)(iVar2 + (int)puVar5),piVar4);
      piVar7 = (int *)(iVar2 + (int)puVar5);
      piVar1 = (int *)piVar9[0xd];
      if ((int *)piVar9[0xd] == (int *)0x0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        piVar11 = piVar1;
        piVar9 = (int *)piVar11[1];
        if ((piVar9 == (int *)0x0) ||
           (piVar9 = (int *)((uint)piVar9 & 0xfffffffc), piVar14 <= piVar9)) {
          piVar7[2] = (int)piVar4;
          piVar4[2] = (int)piVar11;
          piVar4[3] = (int)piVar7;
          piVar11[3] = (int)piVar4;
          goto LAB_0ca56be2;
        }
        piVar9 = (int *)piVar11[2];
        piVar7 = piVar11;
        piVar1 = piVar9;
      } while (piVar9 != (int *)0x0);
    }
    piVar11[2] = (int)piVar4;
    piVar4[2] = (int)piVar9;
    piVar4[3] = (int)piVar11;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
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
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar23;
      piVar9[0xd] = iVar2;
      *(uint *)(iVar2 + 8) = uVar8;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar3;
}


