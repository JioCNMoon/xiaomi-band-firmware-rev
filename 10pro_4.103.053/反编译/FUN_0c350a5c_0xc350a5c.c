// FUN_0c350a5c @ 0xc350a5c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c350a5c(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  uint *unaff_r6;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  puStack_18 = param_4;
  switch(*param_4) {
  case 0xf5:
    puVar2 = (undefined4 *)FUN_0ca58054(0x2b8);
    puVar2[2] = param_3;
    uVar14 = param_4[0x10];
    *puVar2 = param_4[0xf];
    puVar2[1] = uVar14;
    puVar5 = (uint *)FUN_0c35ccd8(puVar2,0x200d3418);
    param_4[3] = puVar5;
    param_4[4] = 0;
    cVar20 = (int)puVar5 < 0;
    if (puVar5 != (uint *)0x0) {
      return puVar5;
    }
    break;
  case 0xf6:
    puVar2 = (undefined4 *)FUN_0ca58054(0x2b8);
    puVar2[2] = param_3;
    uVar14 = param_4[0x10];
    *puVar2 = param_4[0xf];
    puVar2[1] = uVar14;
    puVar5 = (uint *)FUN_0c35cdac(puVar2,param_4 + 0x11,0x200d3418);
    param_4[3] = puVar5;
    param_4[4] = 0;
    cVar20 = (int)puVar5 < 0;
    if (puVar5 != (uint *)0x0) {
      return puVar5;
    }
    break;
  case 0xf7:
    puVar2 = (undefined4 *)FUN_0ca58054(0x2b8);
    puVar2[2] = param_3;
    uVar14 = param_4[0x10];
    *puVar2 = param_4[0xf];
    puVar2[1] = uVar14;
    puVar5 = (uint *)FUN_0c35cd20(puVar2,param_4 + 0x11,param_4 + 0x13,0x200d3418);
    param_4[3] = puVar5;
    param_4[4] = 0;
    cVar20 = (int)puVar5 < 0;
    if (puVar5 != (uint *)0x0) {
      return puVar5;
    }
    break;
  case 0xf8:
    uVar3 = param_4[0xf];
    puVar5 = (uint *)FUN_0c356794();
    if ((puVar5 == (uint *)0x0) || (puVar5 = (uint *)FUN_0ca57fd4(0xc), puVar5 == (uint *)0x0)) {
      return puVar5;
    }
    *puVar5 = uVar3;
    puStack_20 = param_4;
    piVar4 = (int *)FUN_0c27b8c0();
    iVar15 = *piVar4;
    piVar4 = (int *)FUN_0ca57fd4(0x10);
    if (piVar4 == (int *)0x0) {
      FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar4[2] = (int)&UNK_0c35cbf5;
    piVar4[3] = (int)puVar5;
    FUN_0c2799f4(iVar15 + 0x8c);
    iVar10 = *(int *)(iVar15 + 0xd0);
    *piVar4 = iVar15 + 0xcc;
    piVar4[1] = iVar10;
    **(int **)(iVar15 + 0xd0) = (int)piVar4;
    *(int **)(iVar15 + 0xd0) = piVar4;
    FUN_0c279a10(iVar15 + 0x8c);
    puStack_18 = puStack_20;
    piVar4 = (int *)(iVar15 + 0x84);
    if (*piVar4 != 0) {
      return (uint *)0x0;
    }
    piVar13 = (int *)(iVar15 + 0x5c);
    *piVar13 = *piVar13 + 1;
    iVar10 = *piVar4;
    *piVar4 = 1;
    if (iVar10 == 0) {
      uVar14 = *(undefined4 *)(*(int *)(iVar15 + 0x48) + 0x144);
      do {
        iVar15 = FUN_0ca2a76c(uVar14,0x2ccef414,1);
        if (iVar15 != -1) {
          if (iVar15 != 1) goto LAB_0c27ea96;
          goto LAB_0c27ea5e;
        }
        piVar4 = (int *)FUN_0ca40254();
      } while (*piVar4 == 4);
      while ((piVar4 = (int *)FUN_0ca40254(), *piVar4 != 0xb &&
             (piVar4 = (int *)FUN_0ca40254(), *piVar4 != 0xb))) {
LAB_0c27ea96:
        FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
      }
    }
LAB_0c27ea5e:
    *piVar13 = *piVar13 + -1;
    return (uint *)0x0;
  case 0xf9:
    param_1 = (uint *)FUN_0c35ce30();
    *(char *)(param_4 + 3) = (char)param_1;
  default:
    return param_1;
  }
  puVar5 = puRam20133f48;
  cVar19 = '\0';
  uVar3 = 0x20133f48;
  if (puVar2 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar6 = (uint *)&stack0xfffffff0;
  iVar15 = FUN_0ca57a5c();
  if (iVar15 == 0) {
    uVar14 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar15 = (int)((ulonglong)uVar21 >> 0x20);
    puVar8 = (uint *)uVar21;
    if (cVar20 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar16 = &uStack_28;
    puVar7 = (undefined4 *)(puVar8[1] & 0xfffffffc);
    uStack_28 = uVar3;
    puStack_24 = puVar2;
    puStack_18 = puVar6;
    if ((puVar8[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar7) {
        puVar2 = (undefined4 *)puVar8[3];
        puVar5 = (uint *)puVar2[2];
        if (puVar5 != puVar8) goto LAB_0ca56e2e;
        puVar2 = (undefined4 *)puVar2[1];
        if (puVar7 < (undefined4 *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar2 = (undefined4 *)puVar5[2];
        if (puVar2 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar15 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar15 + 0x14) = *(int *)(iVar15 + 0x14) + (int)puVar7;
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
        puVar5 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar15 + 0xc) < puVar5) {
          *(undefined4 **)(iVar15 + 0xc) = puVar7;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar7) {
      puVar5 = (uint *)(*(int *)(iVar15 + 8) + 1);
      *(uint **)(iVar15 + 8) = puVar5;
      *(int *)(iVar15 + 0x10) = *(int *)(iVar15 + 0x10) + (int)puVar7;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar2[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)puVar2[1] < 4) goto LAB_0ca56e04;
        puVar2 = (undefined4 *)(puVar2[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)puVar2,(int)puVar7);
        if (puVar7 <= puVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar14 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar6 = puVar16;
      if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar15 = (int)((ulonglong)uVar21 >> 0x20);
      puVar8 = (uint *)uVar21;
      puVar6[-1] = uVar14;
      puVar6[-2] = (uint)puVar6;
      puVar6[-3] = (uint)unaff_r6;
      puVar6[-4] = (uint)puVar5;
      puVar6[-5] = (uint)puVar2;
      puVar16 = puVar6 + -0x14;
      puVar6[-0x13] = 0;
      puVar6[-0x12] = 0;
      puVar6[-0x11] = 0;
      puVar6[-0x10] = 0;
      puVar6[-0xf] = 0;
      puVar6[-0xe] = 0;
      puVar6[-0x14] = 0;
      FUN_0ca56f38(iVar15);
      FUN_0ca572b0(iVar15,0xca56dc9,puVar6 + -0x14);
      iVar10 = *(int *)(iVar15 + 0x14);
      puVar6[-0x10] = puVar6[-0x10] + 0x170;
      iVar12 = *(int *)(iVar15 + 0x18);
      uVar14 = *(undefined4 *)(iVar15 + 0x164);
      puVar6[-0x14] = iVar10 + 0x170;
      puVar6[-0xe] = iVar12 + 0x170;
      FUN_0ca56148(puVar6 + -0xd,uVar14);
      puVar7 = (undefined4 *)(puVar6[-0x10] + puVar6[-0xf]);
      cVar20 = SBORROW4((int)puVar7,(int)puVar6[-0x14]);
      puVar6[-0x10] = puVar6[-0x10] - puVar6[-8];
      puVar6[-0xf] = puVar6[-8] + puVar6[-0xf];
      if (puVar7 == (undefined4 *)puVar6[-0x14]) {
        uVar3 = puVar6[-0x13];
        uVar9 = puVar6[-0x12];
        uVar11 = puVar6[-0x11];
        *puVar8 = puVar6[-0x14];
        puVar8[1] = uVar3;
        puVar8[2] = uVar9;
        puVar8[3] = uVar11;
        uVar3 = puVar6[-0xf];
        uVar9 = puVar6[-0xe];
        puVar8[4] = puVar6[-0x10];
        puVar8[5] = uVar3;
        puVar8[6] = uVar9;
        return puVar8;
      }
      uVar18 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      puVar2 = (undefined4 *)0x0;
      if (cVar20 == '\0') {
        puVar6[-0x15] = uVar18;
        puVar6[-0x16] = (uint)(puVar6 + -0x14);
        puVar6[-0x17] = 0;
        FUN_0ca5553c(uVar14,puVar6 + -0x1f);
        puVar6[-0x22] = puVar6[-0x1b];
        puVar6[-0x23] = puVar6[-0x1e];
        puVar6[-0x24] = puVar6[-0x1d];
        puVar6[-0x25] = puVar6[-0x1f];
        puVar6[-0x26] = puVar6[-0x1c];
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar15 = FUN_0ca42594(puVar5);
    if (iVar15 < 0) {
      uVar9 = 0;
      puVar7 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,puVar2);
      uVar9 = puVar2[-1];
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar3 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar15 = FUN_0ca42720(puVar5);
        if (iVar15 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      puVar2[-1] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      puVar7 = puVar2 + -2;
      puVar5[7] = puVar5[7] - uVar9;
      puVar6 = (uint *)((int)puVar7 + uVar9);
      uVar3 = puVar6[1];
      if ((int)(uVar3 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar3 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar6 = uVar9;
        puVar6[1] = uVar3 | 2;
      }
      else {
        uVar3 = uVar3 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar6 + uVar3);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar6 + uVar3) != uVar3) goto LAB_0ca56cd8;
        uVar11 = puVar6[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar17 = puVar6[2];
        *(uint *)(uVar11 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar6[3];
        }
        uVar9 = uVar9 + uVar3;
        puVar2[-1] = puVar2[-1] & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar6 = unaff_r6;
      }
      if ((int)(puVar2[-1] << 0x1e) < 0) {
        puVar7 = (undefined4 *)((int)puVar7 - puVar2[-2]);
        uVar3 = puVar7[1];
        unaff_r6 = (uint *)(uVar3 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar2[-2] != (uVar3 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = puVar7[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar15 = puVar7[2];
        *(int *)(uVar11 + 8) = iVar15;
        if (iVar15 != 0) {
          *(undefined4 *)(iVar15 + 0xc) = puVar7[3];
        }
        uVar9 = uVar9 + (uVar3 & 0xfffffffc);
        puVar7[1] = puVar7[1] & 3 | uVar9;
        *puVar6 = uVar9;
      }
      uVar9 = puVar7[1];
      uVar11 = uVar9 & 0xfffffffc;
      uVar3 = uVar9;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar3 = uVar9 << 0x1f;
      if ((int)uVar3 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar15 = iVar10 + 0x2c;
      }
      else {
        iVar15 = 0x14c;
        iVar10 = 0x120;
      }
      uVar3 = iVar10 + (int)puVar5;
      uVar21 = CONCAT44(iVar15 + (int)puVar5,puVar7);
      uVar17 = iVar15 + (int)puVar5;
      uVar1 = *(uint *)(uVar3 + 0x34);
      if (*(uint *)(uVar3 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar1;
        uVar3 = *(uint *)(uVar9 + 4);
        if ((uVar3 == 0) || (uVar3 = uVar3 & 0xfffffffc, uVar11 <= uVar3)) {
          *(undefined4 **)(uVar17 + 8) = puVar7;
          puVar7[2] = uVar9;
          puVar7[3] = uVar17;
          *(undefined4 **)(uVar9 + 0xc) = puVar7;
          goto LAB_0ca56be2;
        }
        uVar3 = *(uint *)(uVar9 + 8);
        uVar17 = uVar9;
        uVar1 = uVar3;
      } while (uVar3 != 0);
    }
    *(undefined4 **)(uVar9 + 8) = puVar7;
    puVar7[2] = uVar3;
    puVar7[3] = uVar9;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar5), (int)puVar6 < 0) {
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
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar15 = (int)uVar21;
      *(int *)(uVar3 + 0x34) = iVar15;
      *(uint *)(iVar15 + 8) = uVar11;
      *(int *)(iVar15 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar6;
}


