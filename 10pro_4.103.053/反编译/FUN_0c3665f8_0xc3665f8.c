// FUN_0c3665f8 @ 0xc3665f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c3665f8(undefined1 *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 *puVar17;
  undefined4 *unaff_r6;
  undefined1 **ppuVar18;
  undefined1 **ppuVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined1 *puStack_28;
  
  if (param_1 == (undefined1 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_0ca4584c(0x20102d90);
  iVar7 = iRam20102dac;
  if (cRam20102d84 == '\0') {
    iVar7 = FUN_0c367338(4);
    if (iVar7 != 0) {
      FUN_0ca4ef40(4,0,0x2cc00b2c,0x2cda1864,*param_1);
    }
    goto LAB_0c3666d2;
  }
  switch(*param_1) {
  case 0:
    if (param_1[2] == '\0') {
      uRam20102d86 = 0;
    }
    if (iRam20102dac != 0) {
      uVar20 = *(undefined4 *)(iRam20102dac + 4);
      iVar13 = iRam20102dac + 8;
      FUN_0ca4584c(iVar13);
      for (iVar7 = FUN_0c347f3c(uVar20); iVar7 != 0; iVar7 = FUN_0c347f5c(uVar20,iVar7)) {
        piVar3 = (int *)FUN_0c347f80(iVar7);
        piVar2 = (int *)*piVar3;
        if ((int *)*piVar3 == (int *)0x0) {
          piVar2 = piVar3;
        }
        if ((piVar3[1] != 0) && (pcVar12 = *(code **)(piVar3[1] + 4), pcVar12 != (code *)0x0)) {
          (*pcVar12)(piVar2,param_1[2]);
        }
      }
      FUN_0ca458a8(iVar13);
    }
    goto LAB_0c3666d2;
  case 1:
    puVar16 = param_1 + 2;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = uStack_2c & 0xffff0000;
    FUN_0c347c04(puVar16,&uStack_3c);
    iVar7 = FUN_0c367338(6);
    if (iVar7 != 0) {
      FUN_0ca4ef40(6,0,0x2cc00b60,&uStack_3c,param_1[9]);
    }
    cRam20102d8d = param_1[9];
    cVar21 = param_1[8];
    if (cRam20102d8d == '\x01') {
      uRam20102d87 = *(undefined4 *)(param_1 + 2);
      uRam20102d8b = *(undefined2 *)(param_1 + 6);
      cRam20102d85 = cVar21;
    }
    else if (cRam20102d8d == '\x02') {
      cRam20102d85 = cVar21;
      if (cVar21 == '\0') {
        FUN_0c35ad48(7,puVar16);
      }
    }
    else if (cRam20102d8d == '\0') {
      if (cRam20102d85 == '\0') {
        FUN_0c35ad70(7,puVar16);
      }
      FUN_0c347bd8(0x20102d87);
      cRam20102d85 = '\0';
    }
    if (iRam20102dac == 0) goto LAB_0c3666d2;
    uVar20 = *(undefined4 *)(iRam20102dac + 4);
    iVar13 = iRam20102dac + 8;
    FUN_0ca4584c(iVar13);
    for (iVar7 = FUN_0c347f3c(uVar20); iVar7 != 0; iVar7 = FUN_0c347f5c(uVar20,iVar7)) {
      piVar3 = (int *)FUN_0c347f80(iVar7);
      piVar2 = (int *)*piVar3;
      if ((int *)*piVar3 == (int *)0x0) {
        piVar2 = piVar3;
      }
      if ((piVar3[1] != 0) && (pcVar12 = *(code **)(piVar3[1] + 8), pcVar12 != (code *)0x0)) {
        (*pcVar12)(piVar2,puVar16,param_1[8],param_1[9]);
      }
    }
    break;
  case 2:
    if (iRam20102dac == 0) goto LAB_0c3666d2;
    uVar20 = *(undefined4 *)(iRam20102dac + 4);
    iVar13 = iRam20102dac + 8;
    FUN_0ca4584c(iVar13);
    iVar7 = FUN_0c347f3c(uVar20);
    if (iVar7 != 0) {
      do {
        piVar3 = (int *)FUN_0c347f80(iVar7);
        piVar2 = (int *)*piVar3;
        if ((int *)*piVar3 == (int *)0x0) {
          piVar2 = piVar3;
        }
        if ((piVar3[1] != 0) && (pcVar12 = *(code **)(piVar3[1] + 0xc), pcVar12 != (code *)0x0)) {
          (*pcVar12)(piVar2,param_1 + 2,param_1[8],param_1[9],*(undefined2 *)(param_1 + 10));
        }
        iVar7 = FUN_0c347f5c(uVar20,iVar7);
      } while (iVar7 != 0);
    }
    break;
  case 3:
    if (iRam20102dac == 0) goto LAB_0c3666d2;
    uVar20 = *(undefined4 *)(iRam20102dac + 4);
    FUN_0ca4584c(iRam20102dac + 8);
    iVar13 = FUN_0c347f3c(uVar20);
    if (iVar13 != 0) {
      do {
        piVar3 = (int *)FUN_0c347f80(iVar13);
        piVar2 = (int *)*piVar3;
        if ((int *)*piVar3 == (int *)0x0) {
          piVar2 = piVar3;
        }
        if ((piVar3[1] != 0) && (pcVar12 = *(code **)(piVar3[1] + 0x10), pcVar12 != (code *)0x0)) {
          (*pcVar12)(piVar2,param_1 + 2,param_1[8],*(undefined2 *)(param_1 + 10),param_1 + 0xc);
        }
        iVar13 = FUN_0c347f5c(uVar20,iVar13);
      } while (iVar13 != 0);
    }
    goto code_r0x0c36684e;
  case 4:
    if (iRam20102dac == 0) goto LAB_0c3666d2;
    uVar20 = *(undefined4 *)(iRam20102dac + 4);
    FUN_0ca4584c(iRam20102dac + 8);
    iVar13 = FUN_0c347f3c(uVar20);
    if (iVar13 != 0) {
      do {
        piVar3 = (int *)FUN_0c347f80(iVar13);
        piVar2 = (int *)*piVar3;
        if ((int *)*piVar3 == (int *)0x0) {
          piVar2 = piVar3;
        }
        if ((piVar3[1] != 0) && (pcVar12 = *(code **)(piVar3[1] + 0x14), pcVar12 != (code *)0x0)) {
          (*pcVar12)(piVar2,param_1 + 2,param_1[8],*(undefined2 *)(param_1 + 10),param_1 + 0xc);
        }
        iVar13 = FUN_0c347f5c(uVar20,iVar13);
      } while (iVar13 != 0);
    }
code_r0x0c36684e:
    FUN_0ca458a8(iVar7 + 8);
    goto LAB_0c3666d2;
  case 5:
    if (iRam20102dac == 0) goto LAB_0c3666d2;
    uVar20 = *(undefined4 *)(iRam20102dac + 4);
    iVar13 = iRam20102dac + 8;
    FUN_0ca4584c(iVar13);
    iVar7 = FUN_0c347f3c(uVar20);
    if (iVar7 != 0) {
      do {
        piVar3 = (int *)FUN_0c347f80(iVar7);
        piVar2 = (int *)*piVar3;
        if ((int *)*piVar3 == (int *)0x0) {
          piVar2 = piVar3;
        }
        if ((piVar3[1] != 0) && (pcVar12 = *(code **)(piVar3[1] + 0x18), pcVar12 != (code *)0x0)) {
          (*pcVar12)(piVar2,param_1 + 2);
        }
        iVar7 = FUN_0c347f5c(uVar20,iVar7);
      } while (iVar7 != 0);
    }
    break;
  case 6:
    if (iRam20102dac == 0) goto LAB_0c3666d2;
    uVar20 = *(undefined4 *)(iRam20102dac + 4);
    iVar13 = iRam20102dac + 8;
    FUN_0ca4584c(iVar13);
    iVar7 = FUN_0c347f3c(uVar20);
    if (iVar7 != 0) {
      do {
        piVar3 = (int *)FUN_0c347f80(iVar7);
        piVar2 = (int *)*piVar3;
        if ((int *)*piVar3 == (int *)0x0) {
          piVar2 = piVar3;
        }
        if ((piVar3[1] != 0) && (pcVar12 = *(code **)(piVar3[1] + 0x1c), pcVar12 != (code *)0x0)) {
          (*pcVar12)(piVar2,param_1 + 2,param_1[8]);
        }
        iVar7 = FUN_0c347f5c(uVar20,iVar7);
      } while (iVar7 != 0);
    }
    break;
  case 7:
    if (iRam20102dac == 0) goto LAB_0c3666d2;
    uVar20 = *(undefined4 *)(iRam20102dac + 4);
    iVar13 = iRam20102dac + 8;
    FUN_0ca4584c(iVar13);
    iVar7 = FUN_0c347f3c(uVar20);
    if (iVar7 != 0) {
      do {
        piVar3 = (int *)FUN_0c347f80(iVar7);
        piVar2 = (int *)*piVar3;
        if ((int *)*piVar3 == (int *)0x0) {
          piVar2 = piVar3;
        }
        if ((piVar3[1] != 0) && (pcVar12 = *(code **)(piVar3[1] + 0x20), pcVar12 != (code *)0x0)) {
          (*pcVar12)(piVar2,param_1 + 2,param_1[8]);
        }
        iVar7 = FUN_0c347f5c(uVar20,iVar7);
      } while (iVar7 != 0);
    }
    break;
  default:
    goto LAB_0c3666d2;
  }
  FUN_0ca458a8(iVar13);
LAB_0c3666d2:
  FUN_0ca458a8(0x20102d90);
  puVar6 = puRam20133f48;
  cVar22 = SCARRY4((int)auStack_40,0x1c);
  cVar21 = (int)&stack0xffffffdc < 0;
  puVar16 = (undefined1 *)0x20133f48;
  if (param_1 == (undefined1 *)0x0) {
    return puRam20133f48;
  }
  ppuVar19 = (undefined1 **)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar20 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar23 >> 0x20);
    puVar4 = (undefined4 *)uVar23;
    if (cVar21 != cVar22) goto code_r0x0ca56e66;
    ppuVar18 = &puStack_28;
    puVar5 = (undefined1 *)(puVar4[1] & 0xfffffffc);
    puStack_28 = puVar16;
    if ((puVar4[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar5) {
        param_1 = (undefined1 *)puVar4[3];
        puVar6 = *(undefined4 **)(param_1 + 8);
        if (puVar6 != puVar4) goto LAB_0ca56e2e;
        param_1 = *(undefined1 **)(param_1 + 4);
        if (puVar5 < (undefined1 *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (undefined1 *)puVar6[2];
        if (param_1 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar23 >> 0x20);
        *(undefined1 **)(iVar7 + 0x14) = puVar5 + *(int *)(iVar7 + 0x14);
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar6 = *(undefined4 **)((int)uVar23 + 4);
        if (*(undefined4 **)(iVar7 + 0xc) < puVar6) {
          *(undefined1 **)(iVar7 + 0xc) = puVar5;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar5) {
      puVar6 = (undefined4 *)(*(int *)(iVar7 + 8) + 1);
      *(undefined4 **)(iVar7 + 8) = puVar6;
      *(undefined1 **)(iVar7 + 0x10) = puVar5 + *(int *)(iVar7 + 0x10);
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(undefined4 **)(param_1 + 0xc);
      cVar21 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = (undefined1 *)(*(uint *)(param_1 + 4) & 0xfffffffc);
        cVar21 = SBORROW4((int)param_1,(int)puVar5);
        if (puVar5 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      uVar20 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar19 = ppuVar18;
      if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar23 >> 0x20);
      puVar4 = (undefined4 *)uVar23;
      *(undefined4 *)((int)ppuVar19 + -4) = uVar20;
      *(undefined1 ***)((int)ppuVar19 + -8) = ppuVar19;
      *(undefined4 **)((int)ppuVar19 + -0xc) = unaff_r6;
      *(undefined4 **)((int)ppuVar19 + -0x10) = puVar6;
      *(undefined1 **)((int)ppuVar19 + -0x14) = param_1;
      param_1 = (undefined1 *)0x0;
      ppuVar18 = (undefined1 **)((int)ppuVar19 + -0x50);
      *(undefined4 *)((int)ppuVar19 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)ppuVar19 + -0x50));
      iVar13 = *(int *)(iVar7 + 0x14);
      *(int *)((int)ppuVar19 + -0x40) = *(int *)((int)ppuVar19 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar7 + 0x18);
      uVar20 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)ppuVar19 + -0x50) = iVar13 + 0x170;
      *(int *)((int)ppuVar19 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar19 + -0x34),uVar20);
      puVar5 = (undefined1 *)(*(int *)((int)ppuVar19 + -0x40) + *(int *)((int)ppuVar19 + -0x3c));
      cVar21 = SBORROW4((int)puVar5,(int)*(undefined1 **)((int)ppuVar19 + -0x50));
      *(int *)((int)ppuVar19 + -0x40) =
           *(int *)((int)ppuVar19 + -0x40) - *(int *)((int)ppuVar19 + -0x20);
      *(int *)((int)ppuVar19 + -0x3c) =
           *(int *)((int)ppuVar19 + -0x20) + *(int *)((int)ppuVar19 + -0x3c);
      if (puVar5 == *(undefined1 **)((int)ppuVar19 + -0x50)) {
        uVar20 = *(undefined4 *)((int)ppuVar19 + -0x4c);
        uVar11 = *(undefined4 *)((int)ppuVar19 + -0x48);
        uVar15 = *(undefined4 *)((int)ppuVar19 + -0x44);
        *puVar4 = *(undefined4 *)((int)ppuVar19 + -0x50);
        puVar4[1] = uVar20;
        puVar4[2] = uVar11;
        puVar4[3] = uVar15;
        uVar20 = *(undefined4 *)((int)ppuVar19 + -0x3c);
        uVar11 = *(undefined4 *)((int)ppuVar19 + -0x38);
        puVar4[4] = *(undefined4 *)((int)ppuVar19 + -0x40);
        puVar4[5] = uVar20;
        puVar4[6] = uVar11;
        return puVar4;
      }
      uVar11 = 0xca56ef3;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (undefined4 *)0x0;
      if (cVar21 == '\0') {
        *(undefined4 *)((int)ppuVar19 + -0x54) = uVar11;
        *(undefined1 **)((int)ppuVar19 + -0x58) = (undefined1 *)((int)ppuVar19 + -0x50);
        *(undefined4 *)((int)ppuVar19 + -0x5c) = 0;
        FUN_0ca5553c(uVar20,(undefined1 *)((int)ppuVar19 + -0x7c));
        *(undefined4 *)((int)ppuVar19 + -0x88) = *(undefined4 *)((int)ppuVar19 + -0x6c);
        *(undefined4 *)((int)ppuVar19 + -0x8c) = *(undefined4 *)((int)ppuVar19 + -0x78);
        *(undefined4 *)((int)ppuVar19 + -0x90) = *(undefined4 *)((int)ppuVar19 + -0x74);
        *(undefined4 *)((int)ppuVar19 + -0x94) = *(undefined4 *)((int)ppuVar19 + -0x7c);
        *(undefined4 *)((int)ppuVar19 + -0x98) = *(undefined4 *)((int)ppuVar19 + -0x70);
        puVar6 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar4 = (undefined4 *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar7 = FUN_0ca42594(puVar6);
    if (iVar7 < 0) {
      puVar9 = (undefined1 *)0x0;
      puVar5 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,param_1);
      uVar8 = *(uint *)(param_1 + -4);
      unaff_r6 = (undefined4 *)(uVar8 & 1);
      if (unaff_r6 == (undefined4 *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar16 = (undefined1 *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     puStack_28,unaff_r4,unaff_r5);
        iVar7 = FUN_0ca42720(puVar6);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(param_1 + -4) = uVar8 & 0xfffffffe;
      puVar9 = (undefined1 *)(uVar8 & 0xfffffffc);
      puVar5 = param_1 + -8;
      puVar6[7] = puVar6[7] - (int)puVar9;
      puVar4 = (undefined4 *)(puVar5 + (int)puVar9);
      puVar16 = (undefined1 *)puVar4[1];
      if ((int)puVar16 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (undefined4 *)((int)puVar16 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = puVar9;
        puVar4[1] = (uint)puVar16 | 2;
      }
      else {
        puVar16 = (undefined1 *)((uint)puVar16 & 0xfffffffc);
        unaff_r6 = (undefined4 *)((int)puVar4 + (int)puVar16);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined1 **)((int)puVar4 + (int)puVar16) != puVar16) goto LAB_0ca56cd8;
        iVar7 = puVar4[3];
        if (iVar7 == 0) goto LAB_0ca56d04;
        iVar13 = puVar4[2];
        *(int *)(iVar7 + 8) = iVar13;
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0xc) = puVar4[3];
        }
        puVar9 = puVar9 + (int)puVar16;
        *(uint *)(param_1 + -4) = *(uint *)(param_1 + -4) & 3 | (uint)puVar9;
        *unaff_r6 = puVar9;
        puVar4 = unaff_r6;
      }
      if (*(int *)(param_1 + -4) << 0x1e < 0) {
        puVar5 = puVar5 + -*(uint *)(param_1 + -8);
        puVar16 = *(undefined1 **)(puVar5 + 4);
        unaff_r6 = (undefined4 *)((int)puVar16 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 + -8) != ((uint)puVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar7 = *(int *)(puVar5 + 0xc);
        if (iVar7 == 0) goto LAB_0ca56d0c;
        iVar13 = *(int *)(puVar5 + 8);
        *(int *)(iVar7 + 8) = iVar13;
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(puVar5 + 0xc);
        }
        *(uint *)(puVar5 + 4) =
             *(uint *)(puVar5 + 4) & 3 | (uint)(puVar9 + ((uint)puVar16 & 0xfffffffc));
        *puVar4 = puVar9 + ((uint)puVar16 & 0xfffffffc);
      }
      puVar9 = *(undefined1 **)(puVar5 + 4);
      puVar17 = (undefined1 *)((uint)puVar9 & 0xfffffffc);
      puVar16 = puVar9;
      if (puVar17 < (undefined1 *)0x10) goto LAB_0ca56cec;
      puVar16 = (undefined1 *)((int)puVar9 << 0x1f);
      if ((int)puVar16 < 0) goto LAB_0ca56cf8;
      if (puVar17 < (undefined1 *)0x400000) {
        iVar13 = (0x1f - LZCOUNT((uint)puVar9 >> 4)) * 0x10;
        iVar7 = iVar13 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar13 = 0x120;
      }
      puVar16 = (undefined1 *)(iVar13 + (int)puVar6);
      uVar23 = CONCAT44((undefined1 *)(iVar7 + (int)puVar6),puVar5);
      puVar10 = (undefined1 *)(iVar7 + (int)puVar6);
      puVar1 = *(undefined1 **)(puVar16 + 0x34);
      if (*(undefined1 **)(puVar16 + 0x34) == (undefined1 *)0x0) {
        iVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar9 = puVar1;
        puVar16 = *(undefined1 **)(puVar9 + 4);
        if ((puVar16 == (undefined1 *)0x0) ||
           (puVar16 = (undefined1 *)((uint)puVar16 & 0xfffffffc), puVar17 <= puVar16)) {
          *(undefined1 **)(puVar10 + 8) = puVar5;
          *(undefined1 **)(puVar5 + 8) = puVar9;
          *(undefined1 **)(puVar5 + 0xc) = puVar10;
          *(undefined1 **)(puVar9 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        puVar16 = *(undefined1 **)(puVar9 + 8);
        puVar10 = puVar9;
        puVar1 = puVar16;
      } while (puVar16 != (undefined1 *)0x0);
    }
    *(undefined1 **)(puVar9 + 8) = puVar5;
    *(undefined1 **)(puVar5 + 8) = puVar16;
    *(undefined1 **)(puVar5 + 0xc) = puVar9;
LAB_0ca56be2:
    while (puVar4 = (undefined4 *)FUN_0ca42720(puVar6), (int)puVar4 < 0) {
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
      iVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar13 = (int)uVar23;
      *(int *)(puVar16 + 0x34) = iVar13;
      *(int *)(iVar13 + 8) = iVar7;
      *(int *)(iVar13 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar4;
}


