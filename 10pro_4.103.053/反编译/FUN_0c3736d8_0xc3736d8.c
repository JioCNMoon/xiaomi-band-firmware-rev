// FUN_0c3736d8 @ 0xc3736d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3736d8(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  uint *unaff_r6;
  int *piVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  iVar2 = FUN_0c37428c();
  if (iVar2 == 0) {
    return (uint *)0x0;
  }
  puStack_20 = (uint *)(uint)*(ushort *)(param_1 + 4);
  piStack_24 = (int *)param_1[2];
  uStack_28 = 0xbd;
  FUN_0ca4ef40(6,0,0x2cc077e8,0x2cda249c);
  iVar3 = FUN_0c370e70(param_1[2]);
  iVar11 = *param_1;
  piVar8 = (int *)param_1[1];
  if (piVar8 == (int *)0x0) {
    *(int *)(iVar2 + (((uint)(iVar3 * 0x61c88647) >> 0x18) + 0x100) * 8) = iVar11;
  }
  else {
    *piVar8 = iVar11;
  }
  if (iVar11 == 0) {
    *(int **)(iVar2 + ((uint)(iVar3 * 0x61c88647) >> 0x18) * 8 + 0x804) = piVar8;
    piVar8 = (int *)param_1[6];
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *(int **)(iVar11 + 4) = piVar8;
    piVar8 = (int *)param_1[6];
    *param_1 = 0;
    param_1[1] = 0;
  }
  if (piVar8 != (int *)0x0) {
    piVar15 = (int *)*piVar8;
    FUN_0ca57f88(piVar8[2]);
    piVar9 = (int *)param_1[6];
    piVar14 = piVar8;
    if (piVar9 == (int *)0x0) goto LAB_0c373742;
    if (piVar8 != piVar9) goto LAB_0c373760;
    do {
      param_1[6] = *piVar14;
      if (piVar14 == (int *)param_1[7]) {
        param_1[7] = 0;
      }
LAB_0c373742:
      do {
        piVar8 = piVar15;
        FUN_0ca57f88(piVar14);
        if (piVar8 == (int *)0x0) goto LAB_0c3737c4;
        piVar15 = (int *)*piVar8;
        FUN_0ca57f88(piVar8[2]);
        piVar9 = (int *)param_1[6];
        piVar14 = piVar8;
      } while (piVar9 == (int *)0x0);
      if (piVar8 != piVar9) {
LAB_0c373760:
        piVar8 = (int *)*piVar9;
        do {
          piVar12 = piVar8;
          if (piVar14 == piVar12) {
            if (param_1[6] != 0) {
              if (piVar14 == (int *)param_1[7]) {
                iVar2 = 0;
              }
              else {
                iVar2 = *piVar14;
              }
              if (piVar14 == (int *)param_1[7]) {
                param_1[7] = (int)piVar9;
              }
              *piVar9 = iVar2;
              *piVar12 = 0;
              piVar12 = (int *)*piVar9;
              goto joined_r0x0c37378e;
            }
          }
          else {
joined_r0x0c37378e:
            if (piVar12 == (int *)0x0) goto LAB_0c373742;
          }
          piVar8 = (int *)*piVar12;
          piVar9 = piVar12;
        } while( true );
      }
    } while( true );
  }
LAB_0c3737c4:
  cVar20 = (int)piVar8 < 0;
  cVar21 = '\0';
  FUN_0ca57f88(param_1[2]);
  if (param_1[3] != 0) {
    FUN_0ca57f88();
  }
  puVar5 = puRam20133f48;
  uVar13 = 0x20133f48;
  if (param_1 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar22 >> 0x20);
    puVar6 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar16 = &uStack_28;
    piVar8 = (int *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar13;
    piStack_24 = param_1;
    if ((puVar6[1] & 1) == 0) {
      if ((int *)0xf < piVar8) {
        param_1 = (int *)puVar6[3];
        puVar5 = (uint *)param_1[2];
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        param_1 = (int *)param_1[1];
        if (piVar8 < (int *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (int *)puVar5[2];
        if (param_1 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)piVar8;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar5 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar5) {
          *(int **)(iVar2 + 0xc) = piVar8;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar8) {
      puVar5 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar5;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)piVar8;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (int *)(param_1[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)param_1,(int)piVar8);
        if (piVar8 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar16;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar22 >> 0x20);
      puVar6 = (uint *)uVar22;
      *(undefined4 *)((int)puVar4 + -4) = uVar18;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(int **)((int)puVar4 + -0x14) = param_1;
      puVar16 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar3 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar2 + 0x18);
      uVar18 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar3 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar18);
      piVar8 = (int *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar20 = SBORROW4((int)piVar8,(int)*(int **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (piVar8 == *(int **)((int)puVar4 + -0x50)) {
        uVar13 = *(uint *)((int)puVar4 + -0x4c);
        uVar7 = *(uint *)((int)puVar4 + -0x48);
        uVar10 = *(uint *)((int)puVar4 + -0x44);
        *puVar6 = *(uint *)((int)puVar4 + -0x50);
        puVar6[1] = uVar13;
        puVar6[2] = uVar7;
        puVar6[3] = uVar10;
        uVar13 = *(uint *)((int)puVar4 + -0x3c);
        uVar7 = *(uint *)((int)puVar4 + -0x38);
        puVar6[4] = *(uint *)((int)puVar4 + -0x40);
        puVar6[5] = uVar13;
        puVar6[6] = uVar7;
        return puVar6;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      param_1 = (int *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar2 = FUN_0ca42594(puVar5);
    if (iVar2 < 0) {
      uVar7 = 0;
      piVar8 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_1);
      uVar7 = param_1[-1];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,uStack_1c);
        iVar2 = FUN_0ca42720(puVar5);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_1[-1] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      piVar8 = param_1 + -2;
      puVar5[7] = puVar5[7] - uVar7;
      puVar4 = (uint *)((int)piVar8 + uVar7);
      uVar13 = puVar4[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar7;
        puVar4[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar10 = puVar4[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar17 = puVar4[2];
        *(uint *)(uVar10 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar4[3];
        }
        uVar7 = uVar7 + uVar13;
        param_1[-1] = param_1[-1] & 3U | uVar7;
        *unaff_r6 = uVar7;
        puVar4 = unaff_r6;
      }
      if (param_1[-1] << 0x1e < 0) {
        piVar8 = (int *)((int)piVar8 - param_1[-2]);
        uVar13 = piVar8[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = piVar8[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar2 = piVar8[2];
        *(int *)(uVar10 + 8) = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 0xc) = piVar8[3];
        }
        uVar7 = uVar7 + (uVar13 & 0xfffffffc);
        piVar8[1] = piVar8[1] & 3U | uVar7;
        *puVar4 = uVar7;
      }
      uVar7 = piVar8[1];
      uVar10 = uVar7 & 0xfffffffc;
      uVar13 = uVar7;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar7 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar3 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar2 = iVar3 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar3 = 0x120;
      }
      uVar13 = iVar3 + (int)puVar5;
      uVar22 = CONCAT44(iVar2 + (int)puVar5,piVar8);
      uVar17 = iVar2 + (int)puVar5;
      uVar1 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar13 = *(uint *)(uVar7 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar10 <= uVar13)) {
          *(int **)(uVar17 + 8) = piVar8;
          piVar8[2] = uVar7;
          piVar8[3] = uVar17;
          *(int **)(uVar7 + 0xc) = piVar8;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar7 + 8);
        uVar17 = uVar7;
        uVar1 = uVar13;
      } while (uVar13 != 0);
    }
    *(int **)(uVar7 + 8) = piVar8;
    piVar8[2] = uVar13;
    piVar8[3] = uVar7;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar22;
      *(int *)(uVar13 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar10;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar4;
}


