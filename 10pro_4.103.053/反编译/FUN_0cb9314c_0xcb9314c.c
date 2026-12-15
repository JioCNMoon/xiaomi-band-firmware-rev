// FUN_0cb9314c @ 0xcb9314c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb9314c(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 unaff_r4;
  short *psVar10;
  undefined4 unaff_r5;
  byte bVar11;
  uint *unaff_r6;
  short *psVar12;
  char cVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  cVar20 = param_1 < 0;
  cVar19 = false;
  uStack_28 = param_4;
  if (param_1 != 0) {
    if ((*(byte *)(param_3 + 0x11) & 1) == 0) {
      cVar13 = -0x7e;
    }
    else {
      cVar13 = '\x02';
    }
    cVar20 = false;
    cVar19 = false;
    if (*(char *)(param_3 + 0x10) != '\0') {
      bVar11 = 0;
      psVar12 = (short *)(param_3 + 6);
      do {
        for (psVar10 = *(short **)(*piRam2014fa64 + 8); psVar10 != (short *)0x0;
            psVar10 = *(short **)(psVar10 + -2)) {
          if ((char)psVar10[5] == cVar13) {
            for (iVar4 = *(int *)*piRam2014fa64;
                (iVar4 != 0 && (*(short *)(iVar4 + 0x28) != *psVar10)); iVar4 = *(int *)(iVar4 + -4)
                ) {
            }
            iVar4 = FUN_0cb73394(iVar4 + 0x20,param_3 + 0x18);
            if ((iVar4 != 0) && (psVar10[6] == 0)) {
              if (*(short *)(param_3 + 2) == 0) {
                psVar10[6] = *psVar12;
              }
              else {
                FUN_0cb92f80(psVar10);
              }
              goto LAB_0cb931ce;
            }
          }
        }
        psVar10 = (short *)FUN_0cbb5f3c(4);
        psVar10[0] = 0;
        psVar10[1] = 0;
        *psVar10 = *psVar12;
        FUN_0cb79d30();
LAB_0cb931ce:
        uVar5 = (uint)*(byte *)(param_3 + 0x10);
        bVar11 = bVar11 + 1;
        uVar7 = (uint)bVar11;
        cVar19 = SBORROW4(uVar5,uVar7);
        cVar20 = (int)(uVar5 - uVar7) < 0;
        psVar12 = psVar12 + 1;
      } while (uVar7 < uVar5);
    }
  }
  puVar3 = puRam20133f48;
  uVar5 = 0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar17 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar21 >> 0x20);
    puVar14 = (uint *)uVar21;
    if (cVar20 != cVar19) goto code_r0x0ca56e66;
    puVar15 = &uStack_28;
    uVar7 = puVar14[1] & 0xfffffffc;
    uStack_28 = uVar5;
    if ((puVar14[1] & 1) == 0) {
      if (0xf < uVar7) {
        param_3 = puVar14[3];
        puVar3 = *(uint **)(param_3 + 8);
        if (puVar3 != puVar14) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar7 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar3[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar21 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar7;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar3 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar3) {
          *(uint *)(iVar4 + 0xc) = uVar7;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar3;
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar7;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar20 = SBORROW4(param_3,uVar7);
        if (uVar7 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar17 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar15;
      if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar21 >> 0x20);
      puVar14 = (uint *)uVar21;
      *(undefined4 *)((int)puVar2 + -4) = uVar17;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(uint *)((int)puVar2 + -0x14) = param_3;
      param_3 = 0;
      puVar15 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar8 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar4 + 0x18);
      uVar17 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar17);
      uVar7 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar20 = SBORROW4(uVar7,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar2 + -0x50)) {
        uVar5 = *(uint *)((int)puVar2 + -0x4c);
        uVar7 = *(uint *)((int)puVar2 + -0x48);
        uVar6 = *(uint *)((int)puVar2 + -0x44);
        *puVar14 = *(uint *)((int)puVar2 + -0x50);
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar6;
        uVar5 = *(uint *)((int)puVar2 + -0x3c);
        uVar7 = *(uint *)((int)puVar2 + -0x38);
        puVar14[4] = *(uint *)((int)puVar2 + -0x40);
        puVar14[5] = uVar5;
        puVar14[6] = uVar7;
        return puVar14;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar2 + -0x7c));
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
      uVar7 = 0;
      iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_3);
      uVar7 = *(uint *)(param_3 - 4);
      puVar2 = (uint *)(uVar7 & 1);
      if (puVar2 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar5 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar4 = FUN_0ca42720(puVar3);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_3 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar4 = param_3 - 8;
      puVar3[7] = puVar3[7] - uVar7;
      puVar14 = (uint *)(iVar4 + uVar7);
      uVar5 = puVar14[1];
      unaff_r6 = puVar2;
      if ((int)(uVar5 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar5 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar14 = uVar7;
        puVar14[1] = uVar5 | 2;
      }
      else {
        uVar5 = uVar5 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar14 + uVar5);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar14 + uVar5) != uVar5) goto LAB_0ca56cd8;
        uVar6 = puVar14[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar16 = puVar14[2];
        *(uint *)(uVar6 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar14[3];
        }
        uVar7 = uVar7 + uVar5;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar14 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar4 = iVar4 - *(uint *)(param_3 - 8);
        uVar5 = *(uint *)(iVar4 + 4);
        unaff_r6 = (uint *)(uVar5 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != (uVar5 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = *(uint *)(iVar4 + 0xc);
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar4 + 8);
        *(int *)(uVar6 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        }
        uVar7 = uVar7 + (uVar5 & 0xfffffffc);
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar7;
        *puVar14 = uVar7;
      }
      uVar7 = *(uint *)(iVar4 + 4);
      uVar6 = uVar7 & 0xfffffffc;
      uVar5 = uVar7;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar5 = uVar7 << 0x1f;
      if ((int)uVar5 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar8 = iVar9 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar9 = 0x120;
      }
      uVar5 = iVar9 + (int)puVar3;
      uVar21 = CONCAT44(iVar8 + (int)puVar3,iVar4);
      uVar16 = iVar8 + (int)puVar3;
      uVar1 = *(uint *)(uVar5 + 0x34);
      if (*(uint *)(uVar5 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar5 = *(uint *)(uVar7 + 4);
        if ((uVar5 == 0) || (uVar5 = uVar5 & 0xfffffffc, uVar6 <= uVar5)) {
          *(int *)(uVar16 + 8) = iVar4;
          *(uint *)(iVar4 + 8) = uVar7;
          *(uint *)(iVar4 + 0xc) = uVar16;
          *(int *)(uVar7 + 0xc) = iVar4;
          goto LAB_0ca56be2;
        }
        uVar5 = *(uint *)(uVar7 + 8);
        uVar16 = uVar7;
        uVar1 = uVar5;
      } while (uVar5 != 0);
    }
    *(int *)(uVar7 + 8) = iVar4;
    *(uint *)(iVar4 + 8) = uVar5;
    *(uint *)(iVar4 + 0xc) = uVar7;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar21;
      *(int *)(uVar5 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar6;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar2;
}


