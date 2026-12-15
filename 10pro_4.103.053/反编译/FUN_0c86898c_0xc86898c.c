// FUN_0c86898c @ 0xc86898c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c86898c(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  piVar12 = (int *)*param_1;
  if (piVar12 == (int *)0x0) {
    return param_1;
  }
  cVar18 = SBORROW4((uint)*(byte *)(piVar12 + 4),0xf);
  switch((uint)*(byte *)(piVar12 + 4)) {
  case 0:
    if ((code *)piVar12[0xb] != (code *)0x0) {
      (*(code *)piVar12[0xb])(piVar12 + 5,piVar12[0xc]);
    }
    FUN_0c863fa8(piVar12 + 5);
    break;
  case 1:
    if ((code *)piVar12[0xb] != (code *)0x0) {
      (*(code *)piVar12[0xb])(piVar12 + 5,piVar12[0xc]);
    }
    FUN_0c864018(piVar12 + 5);
    break;
  case 2:
    if ((code *)piVar12[0xb] != (code *)0x0) {
      (*(code *)piVar12[0xb])(1,piVar12 + 5,piVar12[0xc]);
    }
    FUN_0c864048(piVar12 + 5);
    break;
  case 3:
    if ((code *)piVar12[0xb] != (code *)0x0) {
      (*(code *)piVar12[0xb])(piVar12 + 5,piVar12[0xc]);
    }
    FUN_0c864078(piVar12 + 5);
    break;
  case 4:
    if ((code *)piVar12[0xb] != (code *)0x0) {
      (*(code *)piVar12[0xb])(1,piVar12 + 5,piVar12[0xc]);
    }
    FUN_0c86419c(piVar12 + 5);
    break;
  case 5:
    if ((code *)piVar12[0xb] != (code *)0x0) {
      (*(code *)piVar12[0xb])(piVar12 + 5,piVar12[0xc]);
    }
    FUN_0c8642c0(piVar12 + 5);
    break;
  case 6:
    if ((code *)piVar12[0xb] != (code *)0x0) {
      (*(code *)piVar12[0xb])(piVar12 + 5,piVar12[0xc]);
    }
    FUN_0c8644d8(piVar12 + 5);
    break;
  case 9:
    if ((code *)piVar12[0xb] != (code *)0x0) {
      (*(code *)piVar12[0xb])(piVar12 + 5,piVar12[0xc]);
    }
    FUN_0c86507c(piVar12 + 5);
    break;
  case 10:
    if ((code *)piVar12[0xb] != (code *)0x0) {
      (*(code *)piVar12[0xb])(piVar12 + 5,piVar12[0xc]);
    }
    FUN_0c8651ec(piVar12 + 5);
    break;
  case 0xb:
    if ((code *)piVar12[0xb] != (code *)0x0) {
      (*(code *)piVar12[0xb])(1,piVar12 + 5,piVar12[0xc]);
    }
    FUN_0c86521c(piVar12 + 5);
    break;
  case 0xc:
    if ((code *)piVar12[0xb] != (code *)0x0) {
      (*(code *)piVar12[0xb])(piVar12 + 5,piVar12[0xc]);
    }
    FUN_0c86524c(piVar12 + 5);
    break;
  case 0xd:
    if ((code *)piVar12[0xb] != (code *)0x0) {
      (*(code *)piVar12[0xb])(1,piVar12 + 5,piVar12[0xc]);
    }
    FUN_0c86527c(piVar12 + 5);
    break;
  case 0xe:
    if ((code *)piVar12[0xb] != (code *)0x0) {
      (*(code *)piVar12[0xb])(piVar12 + 5,piVar12[0xc]);
    }
    FUN_0c8652ac(piVar12 + 5);
    break;
  case 0xf:
    if ((code *)piVar12[0xb] != (code *)0x0) {
      (*(code *)piVar12[0xb])(piVar12 + 5,piVar12[0xc]);
    }
    FUN_0c865470(piVar12 + 5);
  }
  cVar17 = '\0';
  FUN_0ca4ef40(6,0,0x2ccc0210,0x2ccc0200);
  if (piVar12[0xd] != 0) {
    FUN_0c280a18();
    FUN_0c278508(piVar12[0xd],0xc866fb5);
  }
  piVar8 = (int *)piVar12[1];
  *(int **)(*piVar12 + 4) = piVar8;
  *piVar8 = *piVar12;
  puVar3 = puRam20133f48;
  uVar11 = 0x20133f48;
  if (piVar12 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar19 >> 0x20);
    puVar5 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar13 = &uStack_28;
    piVar8 = (int *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar11;
    piStack_24 = piVar12;
    if ((puVar5[1] & 1) == 0) {
      if ((int *)0xf < piVar8) {
        piVar12 = (int *)puVar5[3];
        puVar3 = (uint *)piVar12[2];
        if (puVar3 != puVar5) goto LAB_0ca56e2e;
        piVar12 = (int *)piVar12[1];
        if (piVar8 < (int *)((uint)piVar12 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar12 = (int *)puVar3[2];
        if (piVar12 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)piVar8;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar3 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar3) {
          *(int **)(iVar4 + 0xc) = piVar8;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar8) {
      puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar3;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)piVar8;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar12[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if ((uint)piVar12[1] < 4) goto LAB_0ca56e04;
        piVar12 = (int *)(piVar12[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)piVar12,(int)piVar8);
        if (piVar8 <= piVar12) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar13;
      if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar19 >> 0x20);
      puVar5 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar15;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(int **)((int)puVar2 + -0x14) = piVar12;
      puVar13 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar9 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar4 + 0x18);
      uVar15 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
      piVar8 = (int *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar18 = SBORROW4((int)piVar8,(int)*(int **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (piVar8 == *(int **)((int)puVar2 + -0x50)) {
        uVar11 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar7 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar11;
        puVar5[2] = uVar6;
        puVar5[3] = uVar7;
        uVar11 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar11;
        puVar5[6] = uVar6;
        return puVar5;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      piVar12 = (int *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar2 + -0x7c));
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
    iVar4 = FUN_0ca42594(puVar3);
    if (iVar4 < 0) {
      uVar6 = 0;
      piVar8 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,piVar12);
      uVar6 = piVar12[-1];
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar12,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,in_stack_ffffffe4);
        iVar4 = FUN_0ca42720(puVar3);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      piVar12[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      piVar8 = piVar12 + -2;
      puVar3[7] = puVar3[7] - uVar6;
      puVar2 = (uint *)((int)piVar8 + uVar6);
      uVar11 = puVar2[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar7 = puVar2[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar14 = puVar2[2];
        *(uint *)(uVar7 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar11;
        piVar12[-1] = piVar12[-1] & 3U | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if (piVar12[-1] << 0x1e < 0) {
        piVar8 = (int *)((int)piVar8 - piVar12[-2]);
        uVar11 = piVar8[1];
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar12[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = piVar8[3];
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar4 = piVar8[2];
        *(int *)(uVar7 + 8) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 0xc) = piVar8[3];
        }
        uVar6 = uVar6 + (uVar11 & 0xfffffffc);
        piVar8[1] = piVar8[1] & 3U | uVar6;
        *puVar2 = uVar6;
      }
      uVar6 = piVar8[1];
      uVar7 = uVar6 & 0xfffffffc;
      uVar11 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar6 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar4 = iVar9 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar9 = 0x120;
      }
      uVar11 = iVar9 + (int)puVar3;
      uVar19 = CONCAT44(iVar4 + (int)puVar3,piVar8);
      uVar14 = iVar4 + (int)puVar3;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar11 = *(uint *)(uVar6 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar7 <= uVar11)) {
          *(int **)(uVar14 + 8) = piVar8;
          piVar8[2] = uVar6;
          piVar8[3] = uVar14;
          *(int **)(uVar6 + 0xc) = piVar8;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar6 + 8);
        uVar14 = uVar6;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(int **)(uVar6 + 8) = piVar8;
    piVar8[2] = uVar11;
    piVar8[3] = uVar6;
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
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar19;
      *(int *)(uVar11 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar7;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


