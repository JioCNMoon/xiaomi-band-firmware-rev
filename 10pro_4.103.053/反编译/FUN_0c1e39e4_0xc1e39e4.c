// FUN_0c1e39e4 @ 0xc1e39e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c1e4114) */
/* WARNING: Removing unreachable block (ram,0x0c1e411e) */

uint * FUN_0c1e39e4(undefined2 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 in_stack_00000090;
  undefined2 uStack0000009c;
  char cStack0000009f;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  if (param_2 != 0) {
    param_3 = 0xffffffff;
  }
  uVar13 = 0;
  uStack_40 = (uint *)CONCAT22(3,param_1);
  uStack_3c = param_3;
  iVar2 = FUN_0c913260(0x13,0x15,&uStack_40,8,&uStack_38,0x20);
  if (iVar2 == 0) {
    return (uint *)0x0;
  }
  piVar3 = (int *)FUN_0ca57fd4(4);
  if (piVar3 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbcea80,0x33,0);
    software_interrupt(0x29);
    uVar10 = FUN_0ca28e80(uStack_38,in_stack_00000090,uStack_34);
    if ((0 < (int)uVar10) && (cStack0000009f == '\0')) {
      FUN_0cab4c50(uStack0000009c,in_stack_00000090,uVar10 & 0xffff,0,0);
    }
    do {
      puVar8 = (uint *)FUN_0ca2a76c(uStack_38,param_2,uVar13 >> 0x10);
      if (puVar8 != (uint *)0xffffffff) {
        if (-1 < (int)puVar8) {
          return puVar8;
        }
        break;
      }
      piVar3 = (int *)FUN_0ca40254();
    } while (*piVar3 == 4);
    puVar5 = (undefined4 *)FUN_0ca40254();
    uStack_3c = *puVar5;
    uStack_40 = puVar8;
    FUN_0ca4ef40(3,0,0x2cbced60,0x2cbcb8a4,0x2cbcec48,0x2cd78ee4);
    return puVar8;
  }
  *piVar3 = iVar2;
  iVar4 = FUN_0c1dcc60(0xb,&uStack_38,iVar2,0xc1e39bd,piVar3);
  if (iVar4 == 0) {
    iRam200fe330 = iRam200fe330 + iVar2;
    return (uint *)0x0;
  }
  FUN_0ca4ef40(3,0,0x2cbceab4,0x2cbcb8a4,0x2cbceae8,0x2cd78e6c);
  puVar8 = puRam20133f48;
  cVar19 = SCARRY4((int)&uStack_40,0x28);
  cVar18 = (int)&stack0xffffffe8 < 0;
  uVar13 = 0x20133f48;
  if (piVar3 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar6 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar20 >> 0x20);
    puVar9 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar8;
    puVar14 = &uStack_28;
    piVar7 = (int *)(puVar9[1] & 0xfffffffc);
    uStack_28 = uVar13;
    piStack_24 = piVar3;
    if ((puVar9[1] & 1) == 0) {
      if ((int *)0xf < piVar7) {
        piVar3 = (int *)puVar9[3];
        puVar8 = (uint *)piVar3[2];
        if (puVar8 != puVar9) goto LAB_0ca56e2e;
        piVar3 = (int *)piVar3[1];
        if (piVar7 < (int *)((uint)piVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar3 = (int *)puVar8[2];
        if (piVar3 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)piVar7;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar8 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar8) {
          *(int **)(iVar2 + 0xc) = piVar7;
        }
        return puVar8;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar7) {
      puVar8 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar8;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)piVar7;
      return puVar8;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar3[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar8);
      if (unaff_r6 == puVar8) {
        if ((uint)piVar3[1] < 4) goto LAB_0ca56e04;
        piVar3 = (int *)(piVar3[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)piVar3,(int)piVar7);
        if (piVar7 <= piVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar6 = puVar14;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar20 >> 0x20);
      puVar9 = (uint *)uVar20;
      *(undefined4 *)((int)puVar6 + -4) = uVar16;
      *(uint **)((int)puVar6 + -8) = puVar6;
      *(uint **)((int)puVar6 + -0xc) = unaff_r6;
      *(uint **)((int)puVar6 + -0x10) = puVar8;
      *(int **)((int)puVar6 + -0x14) = piVar3;
      puVar14 = (uint *)((int)puVar6 + -0x50);
      *(undefined4 *)((int)puVar6 + -0x4c) = 0;
      *(undefined4 *)((int)puVar6 + -0x48) = 0;
      *(undefined4 *)((int)puVar6 + -0x44) = 0;
      *(undefined4 *)((int)puVar6 + -0x40) = 0;
      *(undefined4 *)((int)puVar6 + -0x3c) = 0;
      *(undefined4 *)((int)puVar6 + -0x38) = 0;
      *(undefined4 *)((int)puVar6 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
      iVar4 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar2 + 0x18);
      uVar16 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar6 + -0x50) = iVar4 + 0x170;
      *(int *)((int)puVar6 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar16);
      piVar7 = (int *)(*(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c));
      cVar18 = SBORROW4((int)piVar7,(int)*(int **)((int)puVar6 + -0x50));
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
      *(int *)((int)puVar6 + -0x3c) = *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
      if (piVar7 == *(int **)((int)puVar6 + -0x50)) {
        uVar13 = *(uint *)((int)puVar6 + -0x4c);
        uVar10 = *(uint *)((int)puVar6 + -0x48);
        uVar11 = *(uint *)((int)puVar6 + -0x44);
        *puVar9 = *(uint *)((int)puVar6 + -0x50);
        puVar9[1] = uVar13;
        puVar9[2] = uVar10;
        puVar9[3] = uVar11;
        uVar13 = *(uint *)((int)puVar6 + -0x3c);
        uVar10 = *(uint *)((int)puVar6 + -0x38);
        puVar9[4] = *(uint *)((int)puVar6 + -0x40);
        puVar9[5] = uVar13;
        puVar9[6] = uVar10;
        return puVar9;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (uint *)0x0;
      piVar3 = (int *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar6 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
        *(undefined4 *)((int)puVar6 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar6 + -0x7c));
        *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
        *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
        *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
        *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
        *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
        puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar8;
      }
    } while( true );
  }
  if ((puVar8[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar2 = FUN_0ca42594(puVar8);
    if (iVar2 < 0) {
      uVar10 = 0;
      piVar7 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar8,piVar3);
      uVar10 = piVar3[-1];
      unaff_r6 = (uint *)(uVar10 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uStack_40 = (uint *)uStack_1c;
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20);
        iVar2 = FUN_0ca42720(puVar8);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar8;
      }
      piVar3[-1] = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      piVar7 = piVar3 + -2;
      puVar8[7] = puVar8[7] - uVar10;
      puVar6 = (uint *)((int)piVar7 + uVar10);
      uVar13 = puVar6[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar6 = uVar10;
        puVar6[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar6 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar6 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar11 = puVar6[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar15 = puVar6[2];
        *(uint *)(uVar11 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar6[3];
        }
        uVar10 = uVar10 + uVar13;
        piVar3[-1] = piVar3[-1] & 3U | uVar10;
        *unaff_r6 = uVar10;
        puVar6 = unaff_r6;
      }
      if (piVar3[-1] << 0x1e < 0) {
        piVar7 = (int *)((int)piVar7 - piVar3[-2]);
        uVar13 = piVar7[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar3[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = piVar7[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar2 = piVar7[2];
        *(int *)(uVar11 + 8) = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 0xc) = piVar7[3];
        }
        uVar10 = uVar10 + (uVar13 & 0xfffffffc);
        piVar7[1] = piVar7[1] & 3U | uVar10;
        *puVar6 = uVar10;
      }
      uVar10 = piVar7[1];
      uVar11 = uVar10 & 0xfffffffc;
      uVar13 = uVar10;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar10 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar4 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar2 = iVar4 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar4 = 0x120;
      }
      uVar13 = iVar4 + (int)puVar8;
      uVar20 = CONCAT44(iVar2 + (int)puVar8,piVar7);
      uVar15 = iVar2 + (int)puVar8;
      uVar1 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar1;
        uVar13 = *(uint *)(uVar10 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar11 <= uVar13)) {
          *(int **)(uVar15 + 8) = piVar7;
          piVar7[2] = uVar10;
          piVar7[3] = uVar15;
          *(int **)(uVar10 + 0xc) = piVar7;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar10 + 8);
        uVar15 = uVar10;
        uVar1 = uVar13;
      } while (uVar13 != 0);
    }
    *(int **)(uVar10 + 8) = piVar7;
    piVar7[2] = uVar13;
    piVar7[3] = uVar10;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar8), (int)puVar6 < 0) {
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
      uVar11 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar20;
      *(int *)(uVar13 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar11;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar6;
}


