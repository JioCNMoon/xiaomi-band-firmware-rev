// FUN_0cbb1c7c @ 0xcbb1c7c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb1c7c(undefined4 param_1,undefined4 param_2,int param_3,short *param_4)

{
  uint uVar1;
  byte bVar2;
  uint *puVar3;
  short *psVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  int *piVar13;
  uint *unaff_r6;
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
  short *psStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  
  if ((piRam2014fb30 == (int *)0x0) ||
     (uVar9 = (uint)(param_3 << 0x10) >> 0x18, (uVar9 & 0x18) != 0)) goto FUN_0ca56d98;
  puVar12 = (uint *)((int *)*piRam2014fb30)[(uVar9 & 0x1f) + 2];
  if ((puVar12 == (uint *)0x0) ||
     (((puVar12[2] & 0xff00) != 0x300 || (*(int *)*piRam2014fb30 == 0)))) goto FUN_0ca56d98;
  uVar9 = (uint)*(ushort *)((int)puVar12 + 0x26);
  puVar6 = puVar12 + 10;
  puVar3 = (uint *)(uVar9 * 8);
  if (puVar6 < puVar6 + uVar9 * 2) {
    do {
      if (*param_4 == *(short *)((int)puVar12 + 0x2a)) break;
    } while ((short)puVar12[0xb] != *param_4);
  }
  piVar13 = (int *)puVar12[0x1a];
  if (uVar9 == 0) {
    if (piVar13 == (int *)0x0) goto FUN_0ca56d98;
LAB_0cbb1cfe:
    do {
      if (*piVar13 == 0xcbb1c7d) {
        puStack_1c = puVar12;
        FUN_0cb5ff10(puVar12 + 0x1a,piVar13);
        FUN_0cbb5f4c(piVar13 + -1);
        puVar12 = puStack_1c;
        break;
      }
      piVar13 = (int *)piVar13[-1];
    } while (piVar13 != (int *)0x0);
    if (puVar3 == (uint *)0x0) goto FUN_0ca56d98;
  }
  else {
    puVar3 = puVar6;
    if (piVar13 != (int *)0x0) goto LAB_0cbb1cfe;
  }
  bVar2 = *(byte *)(param_4 + 1);
  if (bVar2 == 10) {
    bVar2 = 4;
  }
  else if (bVar2 < 0xb) {
    if (bVar2 != 0) {
      bVar2 = 0xe;
    }
  }
  else if ((byte)(bVar2 + 0x3e) < 4) {
    bVar2 = 1;
  }
  else {
    bVar2 = 0xe;
  }
  *(byte *)(param_4 + 1) = bVar2;
  (**(code **)*piRam2014fb30)(puVar12[2],8,param_4 + 1);
FUN_0ca56d98:
  puVar12 = puRam20133f48;
  cVar19 = SCARRY4((int)&puStack_20,8);
  cVar18 = (int)&stack0xffffffe8 < 0;
  uVar9 = 0x20133f48;
  if (param_4 == (short *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar20 >> 0x20);
    puVar6 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar12;
    puVar14 = &uStack_28;
    psVar4 = (short *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar9;
    psStack_24 = param_4;
    puStack_1c = unaff_r6;
    if ((puVar6[1] & 1) == 0) {
      if ((short *)0xf < psVar4) {
        param_4 = (short *)puVar6[3];
        puVar12 = *(uint **)(param_4 + 4);
        if (puVar12 != puVar6) goto LAB_0ca56e2e;
        param_4 = *(short **)(param_4 + 2);
        if (psVar4 < (short *)((uint)param_4 & 0xfffffffc)) goto LAB_0ca56e36;
        param_4 = (short *)puVar12[2];
        if (param_4 != (short *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)psVar4;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar12 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar12) {
          *(short **)(iVar5 + 0xc) = psVar4;
        }
        return puVar12;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((short *)0x7 < psVar4) {
      puVar12 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar12;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)psVar4;
      return puVar12;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_4 + 6);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar12);
      if (unaff_r6 == puVar12) {
        if (*(uint *)(param_4 + 2) < 4) goto LAB_0ca56e04;
        param_4 = (short *)(*(uint *)(param_4 + 2) & 0xfffffffc);
        cVar18 = SBORROW4((int)param_4,(int)psVar4);
        if (psVar4 <= param_4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar14;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar20 >> 0x20);
      puVar6 = (uint *)uVar20;
      *(undefined4 *)((int)puVar3 + -4) = uVar16;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar12;
      *(short **)((int)puVar3 + -0x14) = param_4;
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
      iVar11 = *(int *)(iVar5 + 0x18);
      uVar16 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar16);
      psVar4 = (short *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar18 = SBORROW4((int)psVar4,(int)*(short **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (psVar4 == *(short **)((int)puVar3 + -0x50)) {
        uVar9 = *(uint *)((int)puVar3 + -0x4c);
        uVar7 = *(uint *)((int)puVar3 + -0x48);
        uVar8 = *(uint *)((int)puVar3 + -0x44);
        *puVar6 = *(uint *)((int)puVar3 + -0x50);
        puVar6[1] = uVar9;
        puVar6[2] = uVar7;
        puVar6[3] = uVar8;
        uVar9 = *(uint *)((int)puVar3 + -0x3c);
        uVar7 = *(uint *)((int)puVar3 + -0x38);
        puVar6[4] = *(uint *)((int)puVar3 + -0x40);
        puVar6[5] = uVar9;
        puVar6[6] = uVar7;
        return puVar6;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar12 = (uint *)0x0;
      param_4 = (short *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar12 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar12;
      }
    } while( true );
  }
  if ((puVar12[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar5 = FUN_0ca42594(puVar12);
    if (iVar5 < 0) {
      uVar7 = 0;
      psVar4 = (short *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar12,param_4);
      uVar7 = *(uint *)(param_4 + -2);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,psStack_24,puStack_20,puStack_1c);
        iVar5 = FUN_0ca42720(puVar12);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar12 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar12;
      }
      *(uint *)(param_4 + -2) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      psVar4 = param_4 + -4;
      puVar12[7] = puVar12[7] - uVar7;
      puVar3 = (uint *)((int)psVar4 + uVar7);
      uVar9 = puVar3[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar7;
        puVar3[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar8 = puVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar15 = puVar3[2];
        *(uint *)(uVar8 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar3[3];
        }
        uVar7 = uVar7 + uVar9;
        *(uint *)(param_4 + -2) = *(uint *)(param_4 + -2) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar3 = unaff_r6;
      }
      if (*(int *)(param_4 + -2) << 0x1e < 0) {
        psVar4 = (short *)((int)psVar4 - *(uint *)(param_4 + -4));
        uVar9 = *(uint *)(psVar4 + 2);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_4 + -4) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(psVar4 + 6);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar5 = *(int *)(psVar4 + 4);
        *(int *)(uVar8 + 8) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(psVar4 + 6);
        }
        uVar7 = uVar7 + (uVar9 & 0xfffffffc);
        *(uint *)(psVar4 + 2) = *(uint *)(psVar4 + 2) & 3 | uVar7;
        *puVar3 = uVar7;
      }
      uVar7 = *(uint *)(psVar4 + 2);
      uVar8 = uVar7 & 0xfffffffc;
      uVar9 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar7 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar5 = iVar10 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar10 = 0x120;
      }
      uVar9 = iVar10 + (int)puVar12;
      uVar20 = CONCAT44(iVar5 + (int)puVar12,psVar4);
      uVar15 = iVar5 + (int)puVar12;
      uVar1 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar9 = *(uint *)(uVar7 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar8 <= uVar9)) {
          *(short **)(uVar15 + 8) = psVar4;
          *(uint *)(psVar4 + 4) = uVar7;
          *(uint *)(psVar4 + 6) = uVar15;
          *(short **)(uVar7 + 0xc) = psVar4;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar7 + 8);
        uVar15 = uVar7;
        uVar1 = uVar9;
      } while (uVar9 != 0);
    }
    *(short **)(uVar7 + 8) = psVar4;
    *(uint *)(psVar4 + 4) = uVar9;
    *(uint *)(psVar4 + 6) = uVar7;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar12), (int)puVar3 < 0) {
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
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar20;
      *(int *)(uVar9 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar8;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar3;
}


