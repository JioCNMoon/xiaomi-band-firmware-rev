// FUN_0cb96780 @ 0xcb96780  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb96780(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r4;
  int *piVar11;
  undefined4 unaff_r5;
  int iVar12;
  undefined2 uVar13;
  uint *unaff_r6;
  undefined2 uVar14;
  uint *puVar15;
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
  uint uStack_28;
  int *piStack_24;
  
  cVar20 = param_1 < 0;
  cVar19 = '\0';
  if (param_1 != 0) {
    uVar10 = (uint)*(byte *)(param_3 + 1);
    piVar5 = (int *)*piRam2014fa64;
    iVar12 = piVar5[4];
    cVar20 = iVar12 < 0;
    cVar19 = '\0';
    iVar7 = iVar12;
    if (iVar12 == 0) {
      uVar13 = 0;
      uVar14 = 0;
    }
    else {
      do {
        cVar19 = SBORROW4((uint)*(byte *)(iVar7 + 5),uVar10);
        if (*(byte *)(iVar7 + 5) == uVar10) {
          uVar14 = *(undefined2 *)(iVar7 + 2);
          goto LAB_0cb96846;
        }
        piVar11 = (int *)(iVar7 + -4);
        cVar19 = false;
        iVar7 = *piVar11;
      } while (*piVar11 != 0);
      uVar14 = 0;
LAB_0cb96846:
      uVar13 = 0;
      cVar20 = '\0';
      while (iVar12 != 0) {
        while (*(byte *)(iVar12 + 5) != uVar10) {
          iVar12 = *(int *)(iVar12 + -4);
          cVar20 = iVar12 < 0;
          cVar19 = '\0';
          if (iVar12 == 0) goto LAB_0cb96804;
        }
        iVar7 = *piVar5;
        uVar13 = *(undefined2 *)(iVar12 + 2);
        if (iVar7 != 0) {
          do {
            while (iVar9 = FUN_0cb93564(iVar7,uVar13), iVar9 != 0) {
              FUN_0cb93584(iVar7,iVar9);
              iVar7 = *(int *)(iVar7 + -4);
              if (iVar7 == 0) goto LAB_0cb967d4;
            }
            iVar7 = *(int *)(iVar7 + -4);
          } while (iVar7 != 0);
LAB_0cb967d4:
          piVar5 = (int *)*piRam2014fa64;
        }
        FUN_0cb5ff10(piVar5 + 4,iVar12);
        cVar19 = SBORROW4(iVar12,4);
        cVar20 = iVar12 + -4 < 0;
        FUN_0cbb5f4c();
        uVar10 = (uint)*(byte *)(param_3 + 1);
        piVar5 = (int *)*piRam2014fa64;
        iVar12 = piVar5[4];
      }
    }
LAB_0cb96804:
    iVar7 = *param_3;
    for (piVar11 = (int *)piVar5[6]; piVar11 != (int *)0x0; piVar11 = (int *)piVar11[-1]) {
      uVar6 = (uint)*(byte *)(piVar11 + 1);
      cVar19 = SBORROW4(uVar6,uVar10);
      iVar12 = uVar6 - uVar10;
      if (uVar6 == uVar10) {
        iVar9 = *piVar11;
        cVar19 = SBORROW4(iVar7,iVar9);
        iVar12 = iVar7 - iVar9;
        if (iVar7 == iVar9) {
          FUN_0cb5ff10(piVar5 + 6,piVar11);
          cVar19 = SBORROW4((int)piVar11,4);
          cVar20 = (int)(piVar11 + -1) < 0;
          FUN_0cbb5f4c();
          break;
        }
      }
      cVar20 = iVar12 < 0;
    }
    FUN_0cb96184(uVar14,uVar13);
  }
  puVar3 = puRam20133f48;
  uVar10 = 0x20133f48;
  if (param_3 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar17 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar21 >> 0x20);
    puVar4 = (uint *)uVar21;
    if (cVar20 != cVar19) goto code_r0x0ca56e66;
    puVar15 = &uStack_28;
    piVar5 = (int *)(puVar4[1] & 0xfffffffc);
    uStack_28 = uVar10;
    piStack_24 = param_3;
    if ((puVar4[1] & 1) == 0) {
      if ((int *)0xf < piVar5) {
        param_3 = (int *)puVar4[3];
        puVar3 = (uint *)param_3[2];
        if (puVar3 != puVar4) goto LAB_0ca56e2e;
        param_3 = (int *)param_3[1];
        if (piVar5 < (int *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (int *)puVar3[2];
        if (param_3 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)piVar5;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar3 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar3) {
          *(int **)(iVar7 + 0xc) = piVar5;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar5) {
      puVar3 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar3;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)piVar5;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if ((uint)param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (int *)(param_3[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)param_3,(int)piVar5);
        if (piVar5 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar17 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar15;
      if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar21 >> 0x20);
      puVar4 = (uint *)uVar21;
      *(undefined4 *)((int)puVar2 + -4) = uVar17;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(int **)((int)puVar2 + -0x14) = param_3;
      puVar15 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar12 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar7 + 0x18);
      uVar17 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar17);
      piVar5 = (int *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar20 = SBORROW4((int)piVar5,(int)*(int **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (piVar5 == *(int **)((int)puVar2 + -0x50)) {
        uVar10 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar8 = *(uint *)((int)puVar2 + -0x44);
        *puVar4 = *(uint *)((int)puVar2 + -0x50);
        puVar4[1] = uVar10;
        puVar4[2] = uVar6;
        puVar4[3] = uVar8;
        uVar10 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar4[4] = *(uint *)((int)puVar2 + -0x40);
        puVar4[5] = uVar10;
        puVar4[6] = uVar6;
        return puVar4;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      param_3 = (int *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar7 = FUN_0ca42594(puVar3);
    if (iVar7 < 0) {
      uVar6 = 0;
      piVar5 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_3);
      uVar6 = param_3[-1];
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,unaff_r4,unaff_r5);
        iVar7 = FUN_0ca42720(puVar3);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      param_3[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      piVar5 = param_3 + -2;
      puVar3[7] = puVar3[7] - uVar6;
      puVar2 = (uint *)((int)piVar5 + uVar6);
      uVar10 = puVar2[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar8 = puVar2[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar16 = puVar2[2];
        *(uint *)(uVar8 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar10;
        param_3[-1] = param_3[-1] & 3U | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if (param_3[-1] << 0x1e < 0) {
        piVar5 = (int *)((int)piVar5 - param_3[-2]);
        uVar10 = piVar5[1];
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar5[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar7 = piVar5[2];
        *(int *)(uVar8 + 8) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0xc) = piVar5[3];
        }
        uVar6 = uVar6 + (uVar10 & 0xfffffffc);
        piVar5[1] = piVar5[1] & 3U | uVar6;
        *puVar2 = uVar6;
      }
      uVar6 = piVar5[1];
      uVar8 = uVar6 & 0xfffffffc;
      uVar10 = uVar6;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar6 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar7 = iVar12 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar12 = 0x120;
      }
      uVar10 = iVar12 + (int)puVar3;
      uVar21 = CONCAT44(iVar7 + (int)puVar3,piVar5);
      uVar16 = iVar7 + (int)puVar3;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar10 = *(uint *)(uVar6 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar8 <= uVar10)) {
          *(int **)(uVar16 + 8) = piVar5;
          piVar5[2] = uVar6;
          piVar5[3] = uVar16;
          *(int **)(uVar6 + 0xc) = piVar5;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar6 + 8);
        uVar16 = uVar6;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(int **)(uVar6 + 8) = piVar5;
    piVar5[2] = uVar10;
    piVar5[3] = uVar6;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
      iVar7 = (int)uVar21;
      *(int *)(uVar10 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar8;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar2;
}


