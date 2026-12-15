// FUN_0cb8c6a8 @ 0xcb8c6a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb8c6a8(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  FUN_0cb5ff10(0x2014f974);
  if (param_2[3] == param_1) {
    if (param_3 < 0x10) {
      puVar4 = (uint *)(uint)*(byte *)(param_3 + 0x2ce9d568);
    }
    else {
      puVar4 = (uint *)0x1;
    }
    switch(*param_2) {
    case 2:
      if (pcRam2014f908 != (code *)0x0) {
        (*pcRam2014f908)(param_1,0x14);
        uVar7 = param_2[2];
        goto FUN_0ca56d98;
      }
      break;
    case 3:
      if (pcRam2014f8ec != (code *)0x0) {
        (*pcRam2014f8ec)(param_1,0);
      }
      iVar5 = param_2[2];
      if (*(int *)(iVar5 + 0x2c) != 0) {
        FUN_0cb5feec();
        FUN_0cbb5f4c(*(int *)(iVar5 + 0x2c) + -4);
      }
      if (*(int *)(iVar5 + 0x1c) != 0) {
        FUN_0cbb5f4c(*(int *)(iVar5 + 0x1c) + -4);
      }
      while (iVar10 = FUN_0cb5fec8(iVar5 + 0x14), iVar10 != 0) {
        FUN_0cbb5f4c(iVar10 + -4);
      }
      break;
    case 4:
      iVar5 = param_2[2];
      if (pcRam2014f8f0 != (code *)0x0) {
        puStack_20 = puVar4;
        (*pcRam2014f8f0)(param_1,iVar5,*(undefined4 *)(iVar5 + 0x24),*(undefined2 *)(iVar5 + 0x20));
      }
      FUN_0cbb5f4c(*(undefined4 *)(iVar5 + 0x24));
      uVar7 = param_2[2];
      goto FUN_0ca56d98;
    case 5:
      uVar7 = param_2[2];
      if (pcRam2014f8f4 == (code *)0x0) goto FUN_0ca56d98;
      (*pcRam2014f8f4)(param_1,uVar7);
    }
  }
  uVar7 = param_2[2];
FUN_0ca56d98:
  FUN_0cbb5f4c(uVar7);
  puVar4 = puRam20133f48;
  cVar18 = SBORROW4((int)param_2,4);
  puVar3 = param_2 + -1;
  cVar17 = (int)puVar3 < 0;
  uVar13 = 0x20133f48;
  if (puVar3 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar7 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar19 >> 0x20);
    puVar6 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar14 = &uStack_28;
    puVar11 = (undefined4 *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar13;
    puStack_24 = puVar3;
    if ((puVar6[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar11) {
        puVar3 = (undefined4 *)puVar6[3];
        puVar4 = (uint *)puVar3[2];
        if (puVar4 != puVar6) goto LAB_0ca56e2e;
        puVar3 = (undefined4 *)puVar3[1];
        if (puVar11 < (undefined4 *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar3 = (undefined4 *)puVar4[2];
        if (puVar3 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar11;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(undefined4 **)(iVar5 + 0xc) = puVar11;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar11) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar11;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar3[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)puVar3[1] < 4) goto LAB_0ca56e04;
        puVar3 = (undefined4 *)(puVar3[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)puVar3,(int)puVar11);
        if (puVar11 <= puVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar7 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar14;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar19 >> 0x20);
      puVar6 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar7;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(undefined4 **)((int)puVar2 + -0x14) = puVar3;
      puVar14 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar10 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar5 + 0x18);
      uVar7 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar7);
      puVar11 = (undefined4 *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar17 = SBORROW4((int)puVar11,(int)*(undefined4 **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar11 == *(undefined4 **)((int)puVar2 + -0x50)) {
        uVar13 = *(uint *)((int)puVar2 + -0x4c);
        uVar8 = *(uint *)((int)puVar2 + -0x48);
        uVar9 = *(uint *)((int)puVar2 + -0x44);
        *puVar6 = *(uint *)((int)puVar2 + -0x50);
        puVar6[1] = uVar13;
        puVar6[2] = uVar8;
        puVar6[3] = uVar9;
        uVar13 = *(uint *)((int)puVar2 + -0x3c);
        uVar8 = *(uint *)((int)puVar2 + -0x38);
        puVar6[4] = *(uint *)((int)puVar2 + -0x40);
        puVar6[5] = uVar13;
        puVar6[6] = uVar8;
        return puVar6;
      }
      uVar16 = 0xca56ef3;
      uVar7 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      puVar3 = (undefined4 *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar7,(undefined1 *)((int)puVar2 + -0x7c));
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
    iVar5 = FUN_0ca42594(puVar4);
    if (iVar5 < 0) {
      uVar8 = 0;
      puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,puVar3);
      uVar8 = param_2[-2];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_2[-2] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar3 = param_2 + -3;
      puVar4[7] = puVar4[7] - uVar8;
      puVar2 = (uint *)((int)puVar3 + uVar8);
      uVar13 = puVar2[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar8;
        puVar2[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar9 = puVar2[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar15 = puVar2[2];
        *(uint *)(uVar9 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar2[3];
        }
        uVar8 = uVar8 + uVar13;
        param_2[-2] = param_2[-2] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar2 = unaff_r6;
      }
      if ((int)(param_2[-2] << 0x1e) < 0) {
        puVar3 = (undefined4 *)((int)puVar3 - param_2[-3]);
        uVar13 = puVar3[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_2[-3] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar3[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar5 = puVar3[2];
        *(int *)(uVar9 + 8) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0xc) = puVar3[3];
        }
        uVar8 = uVar8 + (uVar13 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar8;
        *puVar2 = uVar8;
      }
      uVar8 = puVar3[1];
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
      uVar13 = iVar10 + (int)puVar4;
      uVar19 = CONCAT44(iVar5 + (int)puVar4,puVar3);
      uVar15 = iVar5 + (int)puVar4;
      uVar1 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar1;
        uVar13 = *(uint *)(uVar8 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar9 <= uVar13)) {
          *(undefined4 **)(uVar15 + 8) = puVar3;
          puVar3[2] = uVar8;
          puVar3[3] = uVar15;
          *(undefined4 **)(uVar8 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar8 + 8);
        uVar15 = uVar8;
        uVar1 = uVar13;
      } while (uVar13 != 0);
    }
    *(undefined4 **)(uVar8 + 8) = puVar3;
    puVar3[2] = uVar13;
    puVar3[3] = uVar8;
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar19;
      *(int *)(uVar13 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar9;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


