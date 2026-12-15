// FUN_0cb8f218 @ 0xcb8f218  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb8f218(int param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  char *pcVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  undefined4 *puVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  if (param_1 != 0) {
    uVar5 = *(uint *)(param_3 + 0x10);
    puVar13 = puRam2014f96c;
    if (puRam2014f96c != (uint *)0x0) {
      do {
        if ((*puVar13 <= uVar5) && (uVar5 <= *puVar13 + (uint)(ushort)puVar13[3] * 0x20)) {
          if ((*(char *)(uVar5 + 0x14) != '\x03') || ((*(uint *)(uVar5 + 0x18) & 0x30) == 0)) {
            FUN_0cb5f1e4(0x2cd73f68);
            goto LAB_0cb8f24e;
          }
          puVar15 = *(undefined4 **)(param_3 + 0xc);
          *puVar15 = 0xcb8f145;
          *(char *)((int)puVar15 + 10) = (char)puVar13[4];
          cVar21 = *(char *)(puVar13[2] + ((int)(uVar5 - *puVar13) >> 5));
          *(char *)((int)puVar15 + 0xb) = cVar21;
          *(char *)(puVar15 + 3) = cVar21 + '\x01';
          iVar6 = *(int *)(param_3 + 8);
          if (iVar6 == 0) {
            sVar1 = *(short *)(puVar15 + 1);
            goto LAB_0cb8f340;
          }
          uStack_24 = uStack_24 & 0xffffff;
          iVar11 = iRam2014f97c;
          iVar12 = 0;
          if (iRam2014f97c == 0) goto LAB_0cb8f366;
          goto LAB_0cb8f2c2;
        }
        puVar13 = (uint *)puVar13[-1];
      } while (puVar13 != (uint *)0x0);
    }
    FUN_0cb5f1e4(0x2cd73fc4);
  }
  goto LAB_0cb8f24e;
LAB_0cb8f2c2:
  do {
    iVar7 = FUN_0cb88ec4(iVar6,iVar11);
    iVar16 = iVar12;
    if (iVar7 != 0) {
      if (uStack_24._3_1_ == '\0') {
        iVar8 = *(int *)(iVar11 + 0x10);
      }
      else {
        iVar8 = FUN_0cb5ff6c(iVar11 + 0x10,2,1,(int)&uStack_24 + 3);
      }
      if ((iVar8 != 0) &&
         ((iVar8 = iVar11, iVar7 == 1 || (iVar16 = iVar11, iVar8 = iVar12, iVar12 != 0))))
      goto LAB_0cb8f2f0;
    }
    iVar11 = *(int *)(iVar11 + -4);
    iVar12 = iVar16;
  } while (iVar11 != 0);
  iVar8 = iVar16;
  if (iVar16 != 0) {
LAB_0cb8f2f0:
    sVar1 = *(short *)(iVar8 + 8);
    *(short *)(puVar15 + 1) = sVar1;
    pcVar14 = *(char **)(iVar8 + 0x18);
    if (pcVar14 == (char *)0x0) {
      pcVar14 = (char *)0x0;
    }
    else {
      do {
        if ((*pcVar14 == *(char *)((int)puVar15 + 10)) && (pcVar14[1] == *(char *)(puVar15 + 3))) {
          pcVar14 = (char *)(uint)*(byte *)(*(int *)(pcVar14 + 4) + 2);
          break;
        }
        pcVar14 = *(char **)(pcVar14 + -4);
      } while (pcVar14 != (char *)0x0);
    }
    *(char *)(puVar15 + 2) = (char)pcVar14;
LAB_0cb8f340:
    if (sVar1 == 0) {
      FUN_0cb99654(puVar15);
    }
    else {
      FUN_0cb9967c();
    }
    *(undefined4 *)(param_3 + 0xc) = 0;
    goto FUN_0ca56d98;
  }
LAB_0cb8f366:
  FUN_0cb5f1e4(0x2cd73f24);
LAB_0cb8f24e:
  iVar6 = *(int *)(param_3 + 0xc);
  if (iVar6 != 0) {
    if (pcRam2014f8dc != (code *)0x0) {
      (*pcRam2014f8dc)(*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0x10),1);
      iVar6 = *(int *)(param_3 + 0xc);
    }
    FUN_0cbb5f4c(iVar6);
  }
FUN_0ca56d98:
  puVar13 = puRam20133f48;
  cVar22 = SCARRY4((int)&uStack_28,8);
  cVar21 = (int)&stack0xffffffe0 < 0;
  uVar5 = 0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar19 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar23 >> 0x20);
    puVar4 = (uint *)uVar23;
    if (cVar21 != cVar22) goto code_r0x0ca56e66;
    puVar17 = &uStack_28;
    uVar9 = puVar4[1] & 0xfffffffc;
    uStack_28 = uVar5;
    uStack_24 = param_3;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar9) {
        param_3 = puVar4[3];
        puVar13 = *(uint **)(param_3 + 8);
        if (puVar13 != puVar4) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar9 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar13[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar23 >> 0x20);
        *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar9;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar13 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar13) {
          *(uint *)(iVar6 + 0xc) = uVar9;
        }
        return puVar13;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar9) {
      puVar13 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar13;
      *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar9;
      return puVar13;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar21 = SBORROW4((int)unaff_r6,(int)puVar13);
      if (unaff_r6 == puVar13) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar21 = SBORROW4(param_3,uVar9);
        if (uVar9 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      uVar19 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar17;
      if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar23 >> 0x20);
      puVar4 = (uint *)uVar23;
      *(undefined4 *)((int)puVar3 + -4) = uVar19;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar13;
      *(uint *)((int)puVar3 + -0x14) = param_3;
      puVar17 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar11 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar6 + 0x18);
      uVar19 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar19);
      uVar9 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
      cVar21 = SBORROW4(uVar9,*(uint *)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (uVar9 == *(uint *)((int)puVar3 + -0x50)) {
        uVar5 = *(uint *)((int)puVar3 + -0x4c);
        uVar9 = *(uint *)((int)puVar3 + -0x48);
        uVar10 = *(uint *)((int)puVar3 + -0x44);
        *puVar4 = *(uint *)((int)puVar3 + -0x50);
        puVar4[1] = uVar5;
        puVar4[2] = uVar9;
        puVar4[3] = uVar10;
        uVar5 = *(uint *)((int)puVar3 + -0x3c);
        uVar9 = *(uint *)((int)puVar3 + -0x38);
        puVar4[4] = *(uint *)((int)puVar3 + -0x40);
        puVar4[5] = uVar5;
        puVar4[6] = uVar9;
        return puVar4;
      }
      uVar20 = 0xca56ef3;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar13 = (uint *)0x0;
      param_3 = 0;
      if (cVar21 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar20;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar19,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar13 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar13;
      }
    } while( true );
  }
  if ((puVar13[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar6 = FUN_0ca42594(puVar13);
    if (iVar6 < 0) {
      uVar9 = 0;
      iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar13,param_3);
      uVar9 = *(uint *)(param_3 - 4);
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar5 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,unaff_r4,unaff_r5);
        iVar6 = FUN_0ca42720(puVar13);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar13 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar13;
      }
      *(uint *)(param_3 - 4) = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      iVar6 = param_3 - 8;
      puVar13[7] = puVar13[7] - uVar9;
      puVar3 = (uint *)(iVar6 + uVar9);
      uVar5 = puVar3[1];
      if ((int)(uVar5 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar5 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar9;
        puVar3[1] = uVar5 | 2;
      }
      else {
        uVar5 = uVar5 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar5);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar5) != uVar5) goto LAB_0ca56cd8;
        uVar10 = puVar3[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar18 = puVar3[2];
        *(uint *)(uVar10 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar3[3];
        }
        uVar9 = uVar9 + uVar5;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar3 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar6 = iVar6 - *(uint *)(param_3 - 8);
        uVar5 = *(uint *)(iVar6 + 4);
        unaff_r6 = (uint *)(uVar5 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != (uVar5 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = *(uint *)(iVar6 + 0xc);
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar11 = *(int *)(iVar6 + 8);
        *(int *)(uVar10 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
        }
        uVar9 = uVar9 + (uVar5 & 0xfffffffc);
        *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar9;
        *puVar3 = uVar9;
      }
      uVar9 = *(uint *)(iVar6 + 4);
      uVar10 = uVar9 & 0xfffffffc;
      uVar5 = uVar9;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar5 = uVar9 << 0x1f;
      if ((int)uVar5 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar11 = iVar12 + 0x2c;
      }
      else {
        iVar11 = 0x14c;
        iVar12 = 0x120;
      }
      uVar5 = iVar12 + (int)puVar13;
      uVar23 = CONCAT44(iVar11 + (int)puVar13,iVar6);
      uVar18 = iVar11 + (int)puVar13;
      uVar2 = *(uint *)(uVar5 + 0x34);
      if (*(uint *)(uVar5 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar2;
        uVar5 = *(uint *)(uVar9 + 4);
        if ((uVar5 == 0) || (uVar5 = uVar5 & 0xfffffffc, uVar10 <= uVar5)) {
          *(int *)(uVar18 + 8) = iVar6;
          *(uint *)(iVar6 + 8) = uVar9;
          *(uint *)(iVar6 + 0xc) = uVar18;
          *(int *)(uVar9 + 0xc) = iVar6;
          goto LAB_0ca56be2;
        }
        uVar5 = *(uint *)(uVar9 + 8);
        uVar18 = uVar9;
        uVar2 = uVar5;
      } while (uVar5 != 0);
    }
    *(int *)(uVar9 + 8) = iVar6;
    *(uint *)(iVar6 + 8) = uVar5;
    *(uint *)(iVar6 + 0xc) = uVar9;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar13), (int)puVar3 < 0) {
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar23;
      *(int *)(uVar5 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar10;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar3;
}


