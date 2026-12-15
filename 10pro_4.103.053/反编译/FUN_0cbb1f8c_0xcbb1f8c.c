// FUN_0cbb1f8c @ 0xcbb1f8c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb1f8c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  undefined4 unaff_r4;
  uint uVar11;
  uint *unaff_r6;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  uint *puStack_20;
  
  if ((((piRam2014fb30 == (int *)0x0) ||
       (uVar11 = (uint)(param_3 << 0x10) >> 0x18, (uVar11 & 0x18) != 0)) ||
      (iVar13 = *(int *)(*piRam2014fb30 + ((uVar11 & 0x1f) + 2) * 4), iVar13 == 0)) ||
     ((*(uint *)(iVar13 + 8) & 0xff00) != 0x300)) goto FUN_0ca56d98;
  for (piVar12 = *(int **)(iVar13 + 0x68); piVar12 != (int *)0x0; piVar12 = (int *)piVar12[-1]) {
    if (*piVar12 == 0xcbb1f8d) {
      FUN_0cb5ff10(iVar13 + 0x68,piVar12);
      FUN_0cbb5f4c(piVar12 + -1);
      break;
    }
  }
  if (uVar11 == 3) {
    bVar7 = *(byte *)(param_4 + 2);
    if (bVar7 == 10) {
      bVar7 = 4;
    }
    else if (bVar7 < 0xb) {
      if (bVar7 != 0) {
        bVar7 = 0xe;
      }
    }
    else if ((byte)(bVar7 + 0x3e) < 4) {
      bVar7 = 1;
    }
    else {
      bVar7 = 0xe;
    }
    uStack_24 = CONCAT13(bVar7,(undefined3)uStack_24);
    if (*(code **)*piRam2014fb30 != (code *)0x0) {
      (**(code **)*piRam2014fb30)(*(undefined4 *)(iVar13 + 8),10,(int)&uStack_24 + 3);
    }
    goto FUN_0ca56d98;
  }
  bVar7 = *(byte *)(iVar13 + 0xe);
  uVar8 = *(ushort *)(iVar13 + 0xc);
  uVar11 = (uint)uVar8;
  if (2 < bVar7) {
    if (*(char *)(param_4 + 2) == '\0') {
      uVar11 = uVar11 | 1;
      *(short *)(iVar13 + 0xc) = (short)uVar11;
    }
    else if ((int)(uVar11 << 0x1e) < 0) {
      FUN_0cbb3400(iVar13,0);
      uVar8 = *(ushort *)(iVar13 + 0xc);
      goto LAB_0cbb2044;
    }
    uVar8 = (ushort)uVar11;
    if (bVar7 == 3) {
      if (*(char *)(iVar13 + 0x16) == '\0') {
        FUN_0cbb1d90(iVar13);
        uVar8 = *(ushort *)(iVar13 + 0xc);
      }
    }
    else if ((bVar7 == 5) && ((int)(uVar11 << 0x1f) < 0)) {
      FUN_0cbb15a4(*(undefined4 *)*piRam2014fb30,*(undefined4 *)(iVar13 + 8),0);
      uVar8 = *(ushort *)(iVar13 + 0xc) & 0xfffc;
    }
  }
LAB_0cbb2044:
  *(ushort *)(iVar13 + 0xc) = uVar8 & 0xefff;
FUN_0ca56d98:
  puVar3 = puRam20133f48;
  cVar19 = SCARRY4((int)&uStack_28,0xc);
  cVar18 = (int)&stack0xffffffe4 < 0;
  uVar11 = 0x20133f48;
  if (param_4 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar13 = FUN_0ca57a5c();
  if (iVar13 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar13 = (int)((ulonglong)uVar20 >> 0x20);
    puVar4 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar14 = &uStack_28;
    uVar5 = puVar4[1] & 0xfffffffc;
    uStack_28 = uVar11;
    uStack_24 = param_4;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar5) {
        param_4 = puVar4[3];
        puVar3 = *(uint **)(param_4 + 8);
        if (puVar3 != puVar4) goto LAB_0ca56e2e;
        param_4 = *(uint *)(param_4 + 4);
        if (uVar5 < (param_4 & 0xfffffffc)) goto LAB_0ca56e36;
        param_4 = puVar3[2];
        if (param_4 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar13 = (int)((ulonglong)uVar20 >> 0x20);
        *(uint *)(iVar13 + 0x14) = *(int *)(iVar13 + 0x14) + uVar5;
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        puVar3 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar13 + 0xc) < puVar3) {
          *(uint *)(iVar13 + 0xc) = uVar5;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar5) {
      puVar3 = (uint *)(*(int *)(iVar13 + 8) + 1);
      *(uint **)(iVar13 + 8) = puVar3;
      *(uint *)(iVar13 + 0x10) = *(int *)(iVar13 + 0x10) + uVar5;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_4 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(param_4 + 4) < 4) goto LAB_0ca56e04;
        param_4 = *(uint *)(param_4 + 4) & 0xfffffffc;
        cVar18 = SBORROW4(param_4,uVar5);
        if (uVar5 <= param_4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar14;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar13 = (int)((ulonglong)uVar20 >> 0x20);
      puVar4 = (uint *)uVar20;
      *(undefined4 *)((int)puVar2 + -4) = uVar16;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(uint *)((int)puVar2 + -0x14) = param_4;
      puVar14 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar13);
      FUN_0ca572b0(iVar13,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar9 = *(int *)(iVar13 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar13 + 0x18);
      uVar16 = *(undefined4 *)(iVar13 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar16);
      uVar5 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar18 = SBORROW4(uVar5,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar5 == *(uint *)((int)puVar2 + -0x50)) {
        uVar11 = *(uint *)((int)puVar2 + -0x4c);
        uVar5 = *(uint *)((int)puVar2 + -0x48);
        uVar6 = *(uint *)((int)puVar2 + -0x44);
        *puVar4 = *(uint *)((int)puVar2 + -0x50);
        puVar4[1] = uVar11;
        puVar4[2] = uVar5;
        puVar4[3] = uVar6;
        uVar11 = *(uint *)((int)puVar2 + -0x3c);
        uVar5 = *(uint *)((int)puVar2 + -0x38);
        puVar4[4] = *(uint *)((int)puVar2 + -0x40);
        puVar4[5] = uVar11;
        puVar4[6] = uVar5;
        return puVar4;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      param_4 = 0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar2 + -0x7c));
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
    iVar13 = FUN_0ca42594(puVar3);
    if (iVar13 < 0) {
      uVar5 = 0;
      iVar13 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_4);
      uVar5 = *(uint *)(param_4 - 4);
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,unaff_r4);
        iVar13 = FUN_0ca42720(puVar3);
        if (iVar13 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_4 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar13 = param_4 - 8;
      puVar3[7] = puVar3[7] - uVar5;
      puVar2 = (uint *)(iVar13 + uVar5);
      uVar11 = puVar2[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar5;
        puVar2[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar6 = puVar2[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar15 = puVar2[2];
        *(uint *)(uVar6 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar2[3];
        }
        uVar5 = uVar5 + uVar11;
        *(uint *)(param_4 - 4) = *(uint *)(param_4 - 4) & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_4 - 4) << 0x1e < 0) {
        iVar13 = iVar13 - *(uint *)(param_4 - 8);
        uVar11 = *(uint *)(iVar13 + 4);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_4 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = *(uint *)(iVar13 + 0xc);
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar13 + 8);
        *(int *)(uVar6 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar13 + 0xc);
        }
        uVar5 = uVar5 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar13 + 4) = *(uint *)(iVar13 + 4) & 3 | uVar5;
        *puVar2 = uVar5;
      }
      uVar5 = *(uint *)(iVar13 + 4);
      uVar6 = uVar5 & 0xfffffffc;
      uVar11 = uVar5;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar5 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar9 = iVar10 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar10 = 0x120;
      }
      uVar11 = iVar10 + (int)puVar3;
      uVar20 = CONCAT44(iVar9 + (int)puVar3,iVar13);
      uVar15 = iVar9 + (int)puVar3;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        uVar11 = *(uint *)(uVar5 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar6 <= uVar11)) {
          *(int *)(uVar15 + 8) = iVar13;
          *(uint *)(iVar13 + 8) = uVar5;
          *(uint *)(iVar13 + 0xc) = uVar15;
          *(int *)(uVar5 + 0xc) = iVar13;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar5 + 8);
        uVar15 = uVar5;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar5 + 8) = iVar13;
    *(uint *)(iVar13 + 8) = uVar11;
    *(uint *)(iVar13 + 0xc) = uVar5;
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
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar13 = (int)uVar20;
      *(int *)(uVar11 + 0x34) = iVar13;
      *(uint *)(iVar13 + 8) = uVar6;
      *(int *)(iVar13 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar2;
}


