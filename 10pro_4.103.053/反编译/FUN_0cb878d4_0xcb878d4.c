// FUN_0cb878d4 @ 0xcb878d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb878d4(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint *unaff_r6;
  int in_r12;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char in_OV;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  cVar19 = (int)(uRam2014f950 << 0x17) < 0;
  if ((bool)cVar19) {
    if (param_2 == 0) {
      FUN_0cb5f1e4(0x2cd73530);
      uRam2014f950 = uRam2014f950 | 0x300;
      FUN_0cb72c20(3);
      FUN_0cb84f48(0,0xffffffff,&UNK_0cb86905);
      FUN_0cb5f308(0x17,0x2ce9d4d4);
      if (iRam2014f7b0 == 0) {
        FUN_0cb86cd8(0,0x100);
      }
      else {
        puStack_20 = (uint *)&UNK_0cb86cd9;
        uVar16 = FUN_0cb81568(0,0x10000300,0);
        puStack_20 = (uint *)0x1;
        FUN_0cb609e4(iRam2014f7b0,&UNK_0cb81bf9,&UNK_0cb81545,uVar16);
      }
      uVar13 = 0;
      FUN_0cbb5f88(piRam2014cedc);
      uRam2014cee0 = 0;
      if (((int)(uRam200f7ee8 << 1) < 0) && ((uRam200f7ee8 & 0x800000) != 0)) {
        uRam2014f4cc = uRam2014f4cc - 1;
        FUN_0cb5f280(0x17,0x2014cee0);
        if (uRam2014f4cc != 0) {
          do {
            FUN_0ca4ee80(0x2014cee0,0x2cbbdb90);
            uVar13 = uVar13 + 1;
          } while (uVar13 < uRam2014f4cc);
        }
        FUN_0cb5f23c(0x2cd1d368,0x2014cee0);
      }
      piVar11 = piRam2014cedc;
      if (piRam2014cedc == (int *)0x0) {
        return (uint *)0x0;
      }
      if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
        puVar2 = (undefined4 *)FUN_0ca40254();
        *puVar2 = 0x16;
        return (uint *)0xffffffff;
      }
      iVar5 = *piRam2014cedc;
      if ((piRam2014cedc[1] & 4U) != 0) {
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
        goto LAB_0ca46370;
      }
      if (-1 < iVar5) {
        if (iVar5 == 0x7fffffff) {
          iVar5 = 0x4b;
          goto LAB_0ca46358;
        }
        ExclusiveAccess(piRam2014cedc);
        iVar10 = *piRam2014cedc;
        if (iVar10 == iVar5) {
          *piRam2014cedc = iVar5 + 1;
          in_r12 = 0;
        }
        if (iVar10 == iVar5 && in_r12 == 0) {
          return (uint *)0x0;
        }
      }
      puVar7 = (uint *)FUN_0ca67ffc(piVar11);
      if (-1 < (int)puVar7) {
        return puVar7;
      }
      iVar5 = -(int)puVar7;
LAB_0ca46358:
      piVar11 = (int *)FUN_0ca40254();
      *piVar11 = iVar5;
      return (uint *)0xffffffff;
    }
  }
  else {
    cVar19 = param_2 < 0;
    cVar18 = '\0';
    in_OV = '\0';
    if (param_2 == 0) {
      FUN_0cb5f1e4(0x2cd733bc,0x104);
      goto LAB_0cb878ee;
    }
  }
  cVar18 = in_OV;
  FUN_0cb5f1e4(0x2cd733bc,param_2);
LAB_0cb878ee:
  uRam2014f950 = uRam2014f950 & 0xfffffcff;
  puVar7 = (uint *)FUN_0cb85028(0x2014f7b4,0xcb8780d);
  piVar11 = piRam2014f7b4;
  if ((piRam2014f7b4 == (int *)0x0) || (*piRam2014f7b4 == 0)) {
    return puVar7;
  }
  FUN_0cb5fca8(0x2014f7b4);
  puVar7 = puRam20133f48;
  piVar4 = piVar11 + -2;
  uVar13 = 0x20133f48;
  if (piVar4 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar20 >> 0x20);
    puVar6 = (uint *)uVar20;
    if (cVar19 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar7;
    puVar14 = &uStack_28;
    piVar11 = (int *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar13;
    piStack_24 = piVar4;
    if ((puVar6[1] & 1) == 0) {
      if ((int *)0xf < piVar11) {
        piVar4 = (int *)puVar6[3];
        puVar7 = (uint *)piVar4[2];
        if (puVar7 != puVar6) goto LAB_0ca56e2e;
        piVar4 = (int *)piVar4[1];
        if (piVar11 < (int *)((uint)piVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar4 = (int *)puVar7[2];
        if (piVar4 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)piVar11;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar7 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar7) {
          *(int **)(iVar5 + 0xc) = piVar11;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar11) {
      puVar7 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar7;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)piVar11;
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar4[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if ((uint)piVar4[1] < 4) goto LAB_0ca56e04;
        piVar4 = (int *)(piVar4[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)piVar4,(int)piVar11);
        if (piVar11 <= piVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar14;
      if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar20 >> 0x20);
      puVar6 = (uint *)uVar20;
      *(undefined4 *)((int)puVar3 + -4) = uVar16;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar7;
      *(int **)((int)puVar3 + -0x14) = piVar4;
      puVar14 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar10 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar5 + 0x18);
      uVar16 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar16);
      piVar11 = (int *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar19 = SBORROW4((int)piVar11,(int)*(int **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (piVar11 == *(int **)((int)puVar3 + -0x50)) {
        uVar13 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar9 = *(uint *)((int)puVar3 + -0x44);
        *puVar6 = *(uint *)((int)puVar3 + -0x50);
        puVar6[1] = uVar13;
        puVar6[2] = uVar8;
        puVar6[3] = uVar9;
        uVar13 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar6[4] = *(uint *)((int)puVar3 + -0x40);
        puVar6[5] = uVar13;
        puVar6[6] = uVar8;
        return puVar6;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      piVar4 = (int *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar7;
      }
    } while( true );
  }
  if ((puVar7[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar5 = FUN_0ca42594(puVar7);
    if (iVar5 < 0) {
      uVar8 = 0;
      piVar4 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,piVar4);
      uVar8 = piVar11[-3];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,in_stack_ffffffe4);
        iVar5 = FUN_0ca42720(puVar7);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      piVar11[-3] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      piVar4 = piVar11 + -4;
      puVar7[7] = puVar7[7] - uVar8;
      puVar3 = (uint *)((int)piVar4 + uVar8);
      uVar13 = puVar3[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar8;
        puVar3[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar9 = puVar3[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar15 = puVar3[2];
        *(uint *)(uVar9 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar3[3];
        }
        uVar8 = uVar8 + uVar13;
        piVar11[-3] = piVar11[-3] & 3U | uVar8;
        *unaff_r6 = uVar8;
        puVar3 = unaff_r6;
      }
      if (piVar11[-3] << 0x1e < 0) {
        piVar4 = (int *)((int)piVar4 - piVar11[-4]);
        uVar13 = piVar4[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar11[-4] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = piVar4[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar5 = piVar4[2];
        *(int *)(uVar9 + 8) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 0xc) = piVar4[3];
        }
        uVar8 = uVar8 + (uVar13 & 0xfffffffc);
        piVar4[1] = piVar4[1] & 3U | uVar8;
        *puVar3 = uVar8;
      }
      uVar8 = piVar4[1];
      uVar9 = uVar8 & 0xfffffffc;
      uVar13 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar8 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar5 = iVar10 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar10 = 0x120;
      }
      uVar13 = iVar10 + (int)puVar7;
      uVar20 = CONCAT44(iVar5 + (int)puVar7,piVar4);
      uVar15 = iVar5 + (int)puVar7;
      uVar1 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar1;
        uVar13 = *(uint *)(uVar8 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar9 <= uVar13)) {
          *(int **)(uVar15 + 8) = piVar4;
          piVar4[2] = uVar8;
          piVar4[3] = uVar15;
          *(int **)(uVar8 + 0xc) = piVar4;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar8 + 8);
        uVar15 = uVar8;
        uVar1 = uVar13;
      } while (uVar13 != 0);
    }
    *(int **)(uVar8 + 8) = piVar4;
    piVar4[2] = uVar13;
    piVar4[3] = uVar8;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar7), (int)puVar3 < 0) {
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar20;
      *(int *)(uVar13 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar9;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar3;
}


