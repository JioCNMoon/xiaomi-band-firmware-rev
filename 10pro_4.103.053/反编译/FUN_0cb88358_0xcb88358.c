// FUN_0cb88358 @ 0xcb88358  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb88358(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *unaff_r6;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  iVar11 = *param_3;
  iVar6 = FUN_0cb5fbc8(0x2014f7bc,iVar11);
  if (iVar6 != 0) {
    uStack_1c = (uint *)((uint)uStack_1c & 0xffffff);
    iVar6 = FUN_0cb5fd54(iVar6 + 0x110,0,1,(int)&uStack_1c + 3);
    if (iVar6 != 0) {
      *(undefined **)(iVar6 + 4) = &UNK_0cb864f1;
      *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = 0;
      iVar10 = *(int *)(iVar6 + 8);
      FUN_0cb862d8(*(undefined4 *)(iVar10 + 4));
      if ((*(code **)(iVar6 + 4) != (code *)0x0) && (*(char *)(iVar10 + 1) != '\x02')) {
        (**(code **)(iVar6 + 4))(2,iVar11);
      }
      FUN_0cb5fd00(iVar11 + 0x110,iVar6);
      FUN_0cbb5f4c(*(undefined4 *)(iVar6 + 8));
      FUN_0cbb5f4c(iVar6 + -8);
      FUN_0cb881ac(iVar11,0);
    }
  }
  puVar4 = puRam20133f48;
  cVar17 = SCARRY4((int)&puStack_20,8);
  cVar16 = (int)&stack0xffffffe8 < 0;
  uVar9 = 0x20133f48;
  if (param_3 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar18 >> 0x20);
    puVar5 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar12 = &uStack_28;
    piVar3 = (int *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar9;
    piStack_24 = param_3;
    uStack_1c = unaff_r6;
    if ((puVar5[1] & 1) == 0) {
      if ((int *)0xf < piVar3) {
        param_3 = (int *)puVar5[3];
        puVar4 = (uint *)param_3[2];
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        param_3 = (int *)param_3[1];
        if (piVar3 < (int *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (int *)puVar4[2];
        if (param_3 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar18 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)piVar3;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar4 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar4) {
          *(int **)(iVar6 + 0xc) = piVar3;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar3) {
      puVar4 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar4;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)piVar3;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (int *)(param_3[1] & 0xfffffffc);
        cVar16 = SBORROW4((int)param_3,(int)piVar3);
        if (piVar3 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar12;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar18 >> 0x20);
      puVar5 = (uint *)uVar18;
      *(undefined4 *)((int)puVar2 + -4) = uVar14;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(int **)((int)puVar2 + -0x14) = param_3;
      puVar12 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar11 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar6 + 0x18);
      uVar14 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar14);
      piVar3 = (int *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar16 = SBORROW4((int)piVar3,(int)*(int **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (piVar3 == *(int **)((int)puVar2 + -0x50)) {
        uVar9 = *(uint *)((int)puVar2 + -0x4c);
        uVar7 = *(uint *)((int)puVar2 + -0x48);
        uVar8 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar9;
        puVar5[2] = uVar7;
        puVar5[3] = uVar8;
        uVar9 = *(uint *)((int)puVar2 + -0x3c);
        uVar7 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar9;
        puVar5[6] = uVar7;
        return puVar5;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_3 = (int *)0x0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar6 = FUN_0ca42594(puVar4);
    if (iVar6 < 0) {
      uVar7 = 0;
      piVar3 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_3);
      uVar7 = param_3[-1];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,uStack_1c);
        iVar6 = FUN_0ca42720(puVar4);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_3[-1] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      piVar3 = param_3 + -2;
      puVar4[7] = puVar4[7] - uVar7;
      puVar2 = (uint *)((int)piVar3 + uVar7);
      uVar9 = puVar2[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar7;
        puVar2[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar8 = puVar2[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar13 = puVar2[2];
        *(uint *)(uVar8 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar2[3];
        }
        uVar7 = uVar7 + uVar9;
        param_3[-1] = param_3[-1] & 3U | uVar7;
        *unaff_r6 = uVar7;
        puVar2 = unaff_r6;
      }
      if (param_3[-1] << 0x1e < 0) {
        piVar3 = (int *)((int)piVar3 - param_3[-2]);
        uVar9 = piVar3[1];
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar6 = piVar3[2];
        *(int *)(uVar8 + 8) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 0xc) = piVar3[3];
        }
        uVar7 = uVar7 + (uVar9 & 0xfffffffc);
        piVar3[1] = piVar3[1] & 3U | uVar7;
        *puVar2 = uVar7;
      }
      uVar7 = piVar3[1];
      uVar8 = uVar7 & 0xfffffffc;
      uVar9 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar7 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar6 = iVar11 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar11 = 0x120;
      }
      uVar9 = iVar11 + (int)puVar4;
      uVar18 = CONCAT44(iVar6 + (int)puVar4,piVar3);
      uVar13 = iVar6 + (int)puVar4;
      uVar1 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar9 = *(uint *)(uVar7 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar8 <= uVar9)) {
          *(int **)(uVar13 + 8) = piVar3;
          piVar3[2] = uVar7;
          piVar3[3] = uVar13;
          *(int **)(uVar7 + 0xc) = piVar3;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar7 + 8);
        uVar13 = uVar7;
        uVar1 = uVar9;
      } while (uVar9 != 0);
    }
    *(int **)(uVar7 + 8) = piVar3;
    piVar3[2] = uVar9;
    piVar3[3] = uVar7;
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar18;
      *(int *)(uVar9 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar8;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar2;
}


