// FUN_0cb99004 @ 0xcb99004  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb99004(uint param_1,undefined4 param_2,uint param_3,short *param_4,code *param_5,
                   code *param_6,code *param_7)

{
  uint uVar1;
  uint *puVar2;
  short *psVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined2 *puVar11;
  undefined4 unaff_r4;
  ushort *puVar12;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  if ((param_3 << 8) >> 0x18 == 2) {
    if ((param_3 - 0x70 & 0xff) < 10) {
      if (param_7 != (code *)0x0) {
        (*param_7)(param_1,param_2,(param_3 << 0x10) >> 0x18);
      }
    }
    else if (9 < (param_3 & 0xf)) {
      for (puVar12 = *(ushort **)(*piRam2014fa64 + 0x40); puVar12 != (ushort *)0x0;
          puVar12 = *(ushort **)(puVar12 + -2)) {
        if ((*puVar12 == param_1) && (psVar3 = *(short **)(puVar12 + 2), *psVar3 == *param_4)) {
          uStack_30 = (uint)(ushort)psVar3[1];
          (*param_5)(param_1,param_2,*param_4,(int)psVar3 + 7);
          FUN_0cb5ff10(*piRam2014fa64 + 0x40,puVar12);
          FUN_0cbb5f4c(*(undefined4 *)(puVar12 + 2));
          FUN_0cbb5f4c(puVar12 + -2);
          break;
        }
      }
      if (param_6 != (code *)0x0) {
        (*param_6)(param_1,param_2,(param_3 << 0x10) >> 0x18,param_4);
      }
    }
  }
  else {
    iVar5 = FUN_0cb98f0c(param_1,param_4);
    if (iVar5 != 0) {
      puVar11 = *(undefined2 **)(iVar5 + 4);
      if (*(char *)(puVar11 + 3) == '\0') {
        uStack_30 = (uint)(ushort)puVar11[1];
        (*param_5)(param_1,param_2,*puVar11,(int)puVar11 + 7);
        FUN_0cb5ff10(*piRam2014fa64 + 0x40,iVar5);
        FUN_0cbb5f4c(*(undefined4 *)(iVar5 + 4));
        FUN_0cbb5f4c(iVar5 + -4);
      }
      param_4 = (short *)0x0;
      cVar19 = (int)&stack0xffffffdc < 0;
      goto FUN_0ca56d98;
    }
    if ((char)param_4[3] == '\0') {
      uStack_30 = (uint)(ushort)param_4[1];
      (*param_5)(param_1,param_2,*param_4,(int)param_4 + 7);
      cVar19 = (int)&stack0xffffffdc < 0;
      goto FUN_0ca56d98;
    }
  }
  cVar19 = (int)&stack0xffffffdc < 0;
FUN_0ca56d98:
  puVar4 = puRam20133f48;
  cVar18 = SCARRY4((int)&uStack_28,4);
  uVar10 = 0x20133f48;
  if (param_4 == (short *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar20 >> 0x20);
    puVar13 = (uint *)uVar20;
    if (cVar19 != cVar18) goto code_r0x0ca56e66;
    puVar14 = &uStack_28;
    psVar3 = (short *)(puVar13[1] & 0xfffffffc);
    uStack_28 = uVar10;
    if ((puVar13[1] & 1) == 0) {
      if ((short *)0xf < psVar3) {
        param_4 = (short *)puVar13[3];
        puVar4 = *(uint **)(param_4 + 4);
        if (puVar4 != puVar13) goto LAB_0ca56e2e;
        param_4 = *(short **)(param_4 + 2);
        if (psVar3 < (short *)((uint)param_4 & 0xfffffffc)) goto LAB_0ca56e36;
        param_4 = (short *)puVar4[2];
        if (param_4 != (short *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)psVar3;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(short **)(iVar5 + 0xc) = psVar3;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((short *)0x7 < psVar3) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)psVar3;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_4 + 6);
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_4 + 2) < 4) goto LAB_0ca56e04;
        param_4 = (short *)(*(uint *)(param_4 + 2) & 0xfffffffc);
        cVar19 = SBORROW4((int)param_4,(int)psVar3);
        if (psVar3 <= param_4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar14;
      if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar20 >> 0x20);
      puVar13 = (uint *)uVar20;
      *(undefined4 *)((int)puVar2 + -4) = uVar16;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(short **)((int)puVar2 + -0x14) = param_4;
      param_4 = (short *)0x0;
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
      iVar8 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar5 + 0x18);
      uVar16 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar16);
      psVar3 = (short *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar19 = SBORROW4((int)psVar3,(int)*(short **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (psVar3 == *(short **)((int)puVar2 + -0x50)) {
        uVar10 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar7 = *(uint *)((int)puVar2 + -0x44);
        *puVar13 = *(uint *)((int)puVar2 + -0x50);
        puVar13[1] = uVar10;
        puVar13[2] = uVar6;
        puVar13[3] = uVar7;
        uVar10 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar13[4] = *(uint *)((int)puVar2 + -0x40);
        puVar13[5] = uVar10;
        puVar13[6] = uVar6;
        return puVar13;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar2 + -0x7c));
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
      uVar6 = 0;
      psVar3 = (short *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_4);
      uVar6 = *(uint *)(param_4 + -2);
      puVar2 = (uint *)(uVar6 & 1);
      if (puVar2 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(param_4 + -2) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      psVar3 = param_4 + -4;
      puVar4[7] = puVar4[7] - uVar6;
      puVar13 = (uint *)((int)psVar3 + uVar6);
      uVar10 = puVar13[1];
      unaff_r6 = puVar2;
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar13 = uVar6;
        puVar13[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar13 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar13 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar7 = puVar13[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar15 = puVar13[2];
        *(uint *)(uVar7 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar13[3];
        }
        uVar6 = uVar6 + uVar10;
        *(uint *)(param_4 + -2) = *(uint *)(param_4 + -2) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar13 = unaff_r6;
      }
      if (*(int *)(param_4 + -2) << 0x1e < 0) {
        psVar3 = (short *)((int)psVar3 - *(uint *)(param_4 + -4));
        uVar10 = *(uint *)(psVar3 + 2);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_4 + -4) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(psVar3 + 6);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar5 = *(int *)(psVar3 + 4);
        *(int *)(uVar7 + 8) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(psVar3 + 6);
        }
        uVar6 = uVar6 + (uVar10 & 0xfffffffc);
        *(uint *)(psVar3 + 2) = *(uint *)(psVar3 + 2) & 3 | uVar6;
        *puVar13 = uVar6;
      }
      uVar6 = *(uint *)(psVar3 + 2);
      uVar7 = uVar6 & 0xfffffffc;
      uVar10 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar6 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar5 = iVar8 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar8 = 0x120;
      }
      uVar10 = iVar8 + (int)puVar4;
      uVar20 = CONCAT44(iVar5 + (int)puVar4,psVar3);
      uVar15 = iVar5 + (int)puVar4;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar10 = *(uint *)(uVar6 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar7 <= uVar10)) {
          *(short **)(uVar15 + 8) = psVar3;
          *(uint *)(psVar3 + 4) = uVar6;
          *(uint *)(psVar3 + 6) = uVar15;
          *(short **)(uVar6 + 0xc) = psVar3;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar6 + 8);
        uVar15 = uVar6;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(short **)(uVar6 + 8) = psVar3;
    *(uint *)(psVar3 + 4) = uVar10;
    *(uint *)(psVar3 + 6) = uVar6;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar4), (int)puVar2 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar2 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar2);
      unaff_r6 = puVar2;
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
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar20;
      *(int *)(uVar10 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar7;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar2;
}


