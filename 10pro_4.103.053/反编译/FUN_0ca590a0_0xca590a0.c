// FUN_0ca590a0 @ 0xca590a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0ca590a0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int extraout_r1;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint *unaff_r6;
  int **ppiVar14;
  int **ppiVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  if (param_1 != (int *)0x0) {
    iVar12 = *param_1;
    piVar9 = (int *)param_1[1];
    cVar20 = '\0';
    iVar5 = iVar12;
    if (piVar9 != (int *)0x0) {
      *piVar9 = iVar12;
      iVar5 = iRam20134158;
    }
    iRam20134158 = iVar5;
    if (iVar12 != 0) {
      *(int **)(iVar12 + 4) = piVar9;
      piVar9 = piRam2013415c;
    }
    piRam2013415c = piVar9;
    *param_1 = 0;
    param_1[1] = 0;
    if (param_1[0x3b] != 0) {
      *(undefined4 *)(param_1[0x3b] + 0xec) = 0;
      param_1[0x3b] = 0;
    }
    if (param_1[0x12] != 0) {
      FUN_0ca265b8(param_1 + 0xe);
      param_1[0x12] = 0;
    }
    if (param_1[0x1a] != 0) {
      FUN_0ca265b8(param_1 + 0x16);
      param_1[0x1a] = 0;
    }
    cVar19 = '\0';
    FUN_0ca595b0(param_1);
    FUN_0ca67c64(param_1 + 0x60);
    FUN_0ca67c64(param_1 + 0x3c);
    FUN_0ca67c64(param_1 + 0x40);
    FUN_0ca4284c(param_1 + 4);
    puVar4 = puRam20133f48;
    piVar9 = (int *)0x20133f48;
    if (param_1 == (int *)0x0) {
      return puRam20133f48;
    }
    ppiVar15 = (int **)&uStack_10;
    iVar5 = FUN_0ca57a5c();
    if (iVar5 == 0) {
      uVar17 = 0xca56dc5;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar5 = (int)((ulonglong)uVar21 >> 0x20);
      puVar2 = (uint *)uVar21;
      if (cVar19 != cVar20) goto code_r0x0ca56e66;
      ppiVar14 = &piStack_28;
      piVar3 = (int *)(puVar2[1] & 0xfffffffc);
      piStack_28 = piVar9;
      if ((puVar2[1] & 1) == 0) {
        if ((int *)0xf < piVar3) {
          param_1 = (int *)puVar2[3];
          puVar4 = (uint *)param_1[2];
          if (puVar4 != puVar2) goto LAB_0ca56e2e;
          param_1 = (int *)param_1[1];
          if (piVar3 < (int *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
          param_1 = (int *)puVar4[2];
          if (param_1 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar5 = (int)((ulonglong)uVar21 >> 0x20);
          *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)piVar3;
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          puVar4 = *(uint **)((int)uVar21 + 4);
          if (*(uint **)(iVar5 + 0xc) < puVar4) {
            *(int **)(iVar5 + 0xc) = piVar3;
          }
          return puVar4;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((int *)0x7 < piVar3) {
        puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
        *(uint **)(iVar5 + 8) = puVar4;
        *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)piVar3;
        return puVar4;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = (uint *)param_1[3];
        cVar20 = SBORROW4((int)unaff_r6,(int)puVar4);
        if (unaff_r6 == puVar4) {
          if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
          param_1 = (int *)(param_1[1] & 0xfffffffc);
          cVar20 = SBORROW4((int)param_1,(int)piVar3);
          if (piVar3 <= param_1) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar19 = '\0';
        uVar17 = 0xca56e63;
        uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
        ppiVar15 = ppiVar14;
        if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar5 = (int)((ulonglong)uVar21 >> 0x20);
        puVar2 = (uint *)uVar21;
        ppiVar15[-1] = (int *)uVar17;
        ppiVar15[-2] = (int *)ppiVar15;
        ppiVar15[-3] = (int *)unaff_r6;
        ppiVar15[-4] = (int *)puVar4;
        ppiVar15[-5] = param_1;
        param_1 = (int *)0x0;
        ppiVar14 = ppiVar15 + -0x14;
        ppiVar15[-0x13] = (int *)0x0;
        ppiVar15[-0x12] = (int *)0x0;
        ppiVar15[-0x11] = (int *)0x0;
        ppiVar15[-0x10] = (int *)0x0;
        ppiVar15[-0xf] = (int *)0x0;
        ppiVar15[-0xe] = (int *)0x0;
        ppiVar15[-0x14] = (int *)0x0;
        FUN_0ca56f38(iVar5);
        FUN_0ca572b0(iVar5,0xca56dc9,ppiVar15 + -0x14);
        iVar12 = *(int *)(iVar5 + 0x14);
        ppiVar15[-0x10] = (int *)((int)ppiVar15[-0x10] + 0x170);
        iVar11 = *(int *)(iVar5 + 0x18);
        uVar17 = *(undefined4 *)(iVar5 + 0x164);
        ppiVar15[-0x14] = (int *)(iVar12 + 0x170);
        ppiVar15[-0xe] = (int *)(iVar11 + 0x170);
        FUN_0ca56148(ppiVar15 + -0xd,uVar17);
        piVar3 = (int *)((int)ppiVar15[-0x10] + (int)ppiVar15[-0xf]);
        cVar20 = SBORROW4((int)piVar3,(int)ppiVar15[-0x14]);
        ppiVar15[-0x10] = (int *)((int)ppiVar15[-0x10] - (int)ppiVar15[-8]);
        ppiVar15[-0xf] = (int *)((int)ppiVar15[-8] + (int)ppiVar15[-0xf]);
        if (piVar3 == ppiVar15[-0x14]) {
          uVar6 = (uint)ppiVar15[-0x13];
          uVar8 = (uint)ppiVar15[-0x12];
          uVar16 = (uint)ppiVar15[-0x11];
          *puVar2 = (uint)ppiVar15[-0x14];
          puVar2[1] = uVar6;
          puVar2[2] = uVar8;
          puVar2[3] = uVar16;
          uVar6 = (uint)ppiVar15[-0xf];
          uVar8 = (uint)ppiVar15[-0xe];
          puVar2[4] = (uint)ppiVar15[-0x10];
          puVar2[5] = uVar6;
          puVar2[6] = uVar8;
          return puVar2;
        }
        uVar18 = 0xca56ef3;
        uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar4 = (uint *)0x0;
        if (cVar20 == '\0') {
          ppiVar15[-0x15] = (int *)uVar18;
          ppiVar15[-0x16] = (int *)(ppiVar15 + -0x14);
          ppiVar15[-0x17] = (int *)0x0;
          FUN_0ca5553c(uVar17,ppiVar15 + -0x1f);
          ppiVar15[-0x22] = ppiVar15[-0x1b];
          ppiVar15[-0x23] = ppiVar15[-0x1e];
          ppiVar15[-0x24] = ppiVar15[-0x1d];
          ppiVar15[-0x25] = ppiVar15[-0x1f];
          ppiVar15[-0x26] = ppiVar15[-0x1c];
          puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar4;
        }
      } while( true );
    }
    if ((puVar4[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
      iVar5 = FUN_0ca42594(puVar4);
      if (iVar5 < 0) {
        piVar10 = (int *)0x0;
        piVar3 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar4,param_1);
        uVar6 = param_1[-1];
        unaff_r6 = (uint *)(uVar6 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          piVar9 = (int *)0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,
                       uStack_2c,piStack_28,in_stack_ffffffdc,in_stack_ffffffe0,in_stack_ffffffe4);
          iVar5 = FUN_0ca42720(puVar4);
          if (iVar5 < 0) goto LAB_0ca56cc4;
          puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar4;
        }
        param_1[-1] = uVar6 & 0xfffffffe;
        uVar6 = uVar6 & 0xfffffffc;
        piVar3 = param_1 + -2;
        puVar4[7] = puVar4[7] - uVar6;
        puVar2 = (uint *)((int)piVar3 + uVar6);
        piVar9 = (int *)puVar2[1];
        if ((int)piVar9 << 0x1e < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)((int)piVar9 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar2 = uVar6;
          puVar2[1] = (uint)piVar9 | 2;
        }
        else {
          piVar9 = (int *)((uint)piVar9 & 0xfffffffc);
          unaff_r6 = (uint *)((int)puVar2 + (int)piVar9);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(int **)((int)puVar2 + (int)piVar9) != piVar9) goto LAB_0ca56cd8;
          uVar8 = puVar2[3];
          if (uVar8 == 0) goto LAB_0ca56d04;
          uVar16 = puVar2[2];
          *(uint *)(uVar8 + 8) = uVar16;
          if (uVar16 != 0) {
            *(uint *)(uVar16 + 0xc) = puVar2[3];
          }
          uVar6 = uVar6 + (int)piVar9;
          param_1[-1] = param_1[-1] & 3U | uVar6;
          *unaff_r6 = uVar6;
          puVar2 = unaff_r6;
        }
        if (param_1[-1] << 0x1e < 0) {
          piVar3 = (int *)((int)piVar3 - param_1[-2]);
          piVar9 = (int *)piVar3[1];
          unaff_r6 = (uint *)((int)piVar9 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (param_1[-2] != ((uint)piVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar8 = piVar3[3];
          if (uVar8 == 0) goto LAB_0ca56d0c;
          iVar5 = piVar3[2];
          *(int *)(uVar8 + 8) = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 0xc) = piVar3[3];
          }
          uVar6 = uVar6 + ((uint)piVar9 & 0xfffffffc);
          piVar3[1] = piVar3[1] & 3U | uVar6;
          *puVar2 = uVar6;
        }
        piVar10 = (int *)piVar3[1];
        piVar13 = (int *)((uint)piVar10 & 0xfffffffc);
        piVar9 = piVar10;
        if (piVar13 < (int *)0x10) goto LAB_0ca56cec;
        piVar9 = (int *)((int)piVar10 << 0x1f);
        if ((int)piVar9 < 0) goto LAB_0ca56cf8;
        if (piVar13 < (int *)0x400000) {
          iVar12 = (0x1f - LZCOUNT((uint)piVar10 >> 4)) * 0x10;
          iVar5 = iVar12 + 0x2c;
        }
        else {
          iVar5 = 0x14c;
          iVar12 = 0x120;
        }
        piVar9 = (int *)(iVar12 + (int)puVar4);
        uVar21 = CONCAT44((int *)(iVar5 + (int)puVar4),piVar3);
        piVar7 = (int *)(iVar5 + (int)puVar4);
        piVar1 = (int *)piVar9[0xd];
        if ((int *)piVar9[0xd] == (int *)0x0) {
          uVar8 = 0;
          goto LAB_0ca56d14;
        }
        do {
          piVar10 = piVar1;
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) ||
             (piVar9 = (int *)((uint)piVar9 & 0xfffffffc), piVar13 <= piVar9)) {
            piVar7[2] = (int)piVar3;
            piVar3[2] = (int)piVar10;
            piVar3[3] = (int)piVar7;
            piVar10[3] = (int)piVar3;
            goto LAB_0ca56be2;
          }
          piVar9 = (int *)piVar10[2];
          piVar7 = piVar10;
          piVar1 = piVar9;
        } while (piVar9 != (int *)0x0);
      }
      piVar10[2] = (int)piVar3;
      piVar3[2] = (int)piVar9;
      piVar3[3] = (int)piVar10;
LAB_0ca56be2:
      while (puVar2 = (uint *)FUN_0ca42720(puVar4), (int)puVar2 < 0) {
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
        uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar5 = (int)uVar21;
        piVar9[0xd] = iVar5;
        *(uint *)(iVar5 + 8) = uVar8;
        *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
      }
    }
    return puVar2;
  }
  piVar9 = param_1;
  FUN_0ca3dfe4(0x2ccfdf24,0x13b);
  software_interrupt(0x24);
  piStack_28 = param_1;
  iVar5 = FUN_0ca59024();
  if (iVar5 == 0) {
LAB_0ca591e2:
    puVar4 = (uint *)0xfffffff4;
  }
  else {
    *(int *)(iVar5 + 0xec) = extraout_r1;
    *(undefined2 *)(iVar5 + 0x35) = 0x101;
    *(undefined1 *)(iVar5 + 0x37) = 4;
    *(int *)(extraout_r1 + 0xec) = iVar5;
    FUN_0ca4ecfc(iVar5 + 0x78,0x8b,0x6c);
    *(undefined4 *)(iVar5 + 0xe4) = *(undefined4 *)(extraout_r1 + 0xe4);
    puVar4 = (uint *)FUN_0ca59414(iVar5,uRam000000fb,*(undefined2 *)(extraout_r1 + 0xe8));
    if (-1 < (int)puVar4) {
      puVar4 = (uint *)FUN_0ca59930(iVar5,0);
      if (-1 < (int)puVar4) {
        if (*(int *)(iVar5 + 0x68) == 0) {
          FUN_0ca3dfe4(0x2ccfdf24,0x10c);
        }
        else {
          puVar4 = (uint *)FUN_0ca5986c(iVar5,0);
          if ((int)puVar4 < 0) goto LAB_0ca591bc;
          if (*(int *)(iVar5 + 0x48) != 0) {
            *piVar9 = iVar5;
            return (uint *)0x0;
          }
        }
        FUN_0ca3dfe4(0x2ccfdf24,0x11d);
        goto LAB_0ca591e2;
      }
LAB_0ca591bc:
      FUN_0ca595b0(iVar5);
    }
    FUN_0ca590a0(iVar5);
  }
  return puVar4;
}


