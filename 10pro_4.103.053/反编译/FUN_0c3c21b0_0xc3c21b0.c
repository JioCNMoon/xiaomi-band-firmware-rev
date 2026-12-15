// FUN_0c3c21b0 @ 0xc3c21b0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3c21b0(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  undefined4 unaff_r4;
  uint *puVar15;
  undefined1 *puVar16;
  int unaff_r5;
  uint *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  uint *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  uint uStack_28;
  
  puVar4 = (uint *)FUN_0c3c1f94();
  if ((param_1 == 0) || (param_3 == 0)) {
    uStack_38 = 0x2cc111bc;
    puVar4 = (uint *)FUN_0c3c2048(3,0x2cc1117c,0x2cc111bc,0xfc);
    return puVar4;
  }
  if (0x2d < param_4) {
    iStack_2c = (param_4 / 0x2e) * 0x2e + param_3;
    do {
      while( true ) {
        uVar22 = FUN_0ca9d35c(*(undefined4 *)(param_3 + 10));
        uVar22 = FUN_0ca9d40c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0x54442d18,0x400921fb);
        uVar22 = norflash_calib_magic_word_valid_4
                           ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40668000);
        uVar18 = (undefined4)((ulonglong)uVar22 >> 0x20);
        iVar5 = FUN_0ca9d92c((int)uVar22,uVar18,0x54442d18,0x400921fb);
        if (iVar5 != 0) {
          uVar22 = FUN_0ca9d09c((int)uVar22,uVar18,0x54442d18,0x401921fb);
        }
        *(undefined8 *)puVar4 = uVar22;
        uVar22 = FUN_0ca9d318(*(undefined1 *)(param_3 + 9));
        *(undefined8 *)(puVar4 + 2) = uVar22;
        iVar5 = FUN_0c3a0bd0(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x84),puVar4)
        ;
        if (iVar5 != 0) break;
        FUN_0c3c2048(3,0x2cc11118,0x2cc111bc,0x109);
        param_3 = param_3 + 0x2e;
        if (iStack_2c == param_3) goto code_r0x0c3a067c;
      }
      param_3 = param_3 + 0x2e;
    } while (iStack_2c != param_3);
  }
code_r0x0c3a067c:
  if (puVar4 == (uint *)0x0) {
    return puVar4;
  }
  puVar15 = puVar4 + -1;
  iVar5 = unaff_r5;
  do {
    puVar6 = (uint *)*puVar15;
    ExclusiveAccess(puVar15);
    puVar3 = (uint *)*puVar15;
    if (puVar3 == puVar6) {
      bVar1 = (bool)hasExclusiveAccess(puVar15);
      iVar5 = 1;
      if (bVar1) {
        iVar5 = 0;
        *puVar15 = (int)puVar6 - 1U;
      }
    }
  } while (puVar3 != puVar6 || iVar5 != 0);
  if ((int)puVar6 - 1U != 0) {
    return puVar3;
  }
  cVar20 = (char)puVar4[-2];
  puVar15 = puVar4 + -2;
  uVar18 = unaff_r4;
  if (cVar20 != '\x01') {
    if (cVar20 != '\0') {
      if (cVar20 != '\x02') {
        puVar4 = (uint *)FUN_0ca4ef74(3,0x2cc0ae74);
        return puVar4;
      }
      FUN_0c3a8cac(puVar4);
    }
    goto FUN_0ca56d98;
  }
  puVar16 = (undefined1 *)puVar4[-3];
  puVar15 = puVar4 + -3;
  if (((uint)puVar16 & 3) != 0) {
    if (puVar16 == (undefined1 *)0x42) {
      (**(code **)(*puVar4 + 0xc))(puVar4);
      FUN_0c3a067c(puVar4);
      goto FUN_0ca56d98;
    }
    goto code_r0x0c3a071c;
  }
  switch(*puVar16) {
  case 6:
    unaff_r9 = FUN_0c39fb98(*(undefined4 *)(puVar16 + 8));
    if (0 < unaff_r9) {
      unaff_r8 = 0;
      do {
        iVar5 = *(int *)(puVar16 + 8) + unaff_r8 * 0x10;
        pbVar7 = *(byte **)(iVar5 + 4);
        uVar14 = (uint)pbVar7 & 3;
        if (uVar14 == 0) {
          uVar14 = (uint)*pbVar7;
          if (uVar14 == 9) {
            pbVar7 = *(byte **)(pbVar7 + 8);
            uVar14 = (uint)pbVar7 & 3;
            if (uVar14 != 0) goto code_r0x0c3a07f4;
            uVar14 = (uint)*pbVar7;
            if (uVar14 == 9) {
              uVar14 = (uint)*(byte **)(pbVar7 + 8) & 3;
              if (uVar14 != 0) goto code_r0x0c3a07f4;
              uVar14 = (uint)**(byte **)(pbVar7 + 8);
            }
          }
          uVar14 = uVar14 & 3;
        }
code_r0x0c3a07f4:
        if (uVar14 == 2) {
code_r0x0c3a081e:
          FUN_0c3a067c(*(undefined4 *)((int)puVar4 + *(int *)(iVar5 + 8)));
        }
        unaff_r8 = unaff_r8 + 1;
      } while (unaff_r9 != unaff_r8);
      goto FUN_0ca56d98;
    }
    break;
  default:
    FUN_0c3a0318(3,0x2cc0ae4c,0x2cc0ad18,0x207);
    goto FUN_0ca56d98;
  case 9:
    FUN_0c3a0318(3,0x2cc0ad2c,0x2cc0ad18,0x1e4);
    uStack_28 = 0x2cd054b0;
    uStack_30 = 0x2cc0adac;
    iStack_2c = 0x2cc0ad8c;
    FUN_0c3a0318(3,0x2cc0a8e4,0x2cc0ad18,0x1e5);
    uVar18 = 0x2cc0ad78;
    goto FUN_0ca56d98;
  case 0xd:
  case 0x17:
    break;
  case 0x12:
    pbVar7 = *(byte **)(puVar16 + 8);
    uVar14 = (uint)pbVar7 & 3;
    if (uVar14 == 0) {
      uVar14 = (uint)*pbVar7;
      if (uVar14 == 9) {
        uVar14 = (uint)*(byte **)(pbVar7 + 8) & 3;
        if (uVar14 != 0) goto code_r0x0c3a0762;
        uVar14 = (uint)**(byte **)(pbVar7 + 8);
      }
      uVar14 = uVar14 & 3;
    }
code_r0x0c3a0762:
    uVar8 = puVar4[2];
    if ((uVar14 == 2) && (uVar14 = *puVar4, 0 < (int)uVar14)) {
      iVar5 = 0;
      do {
        while (uVar8 + iVar5 * 4 != 0) {
          FUN_0c3a067c(*(undefined4 *)(uVar8 + iVar5 * 4));
          uVar14 = *puVar4;
          iVar5 = iVar5 + 1;
          uVar8 = puVar4[2];
          if ((int)uVar14 <= iVar5) goto code_r0x0c3a0768;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)uVar14);
    }
code_r0x0c3a0768:
    if (uVar8 != 0) {
      FUN_0ca57f88();
      goto FUN_0ca56d98;
    }
    break;
  case 0x1e:
    FUN_0c3a0318(3,0x2cc0adec,0x2cc0ad18,0x202);
    iVar5 = 0;
    FUN_0ca3dfe4(0x2cc0ae10,0x203);
    goto code_r0x0c3a081e;
  }
code_r0x0c3a071c:
FUN_0ca56d98:
  puVar4 = puRam20133f48;
  cVar21 = SCARRY4((int)&stack0xffffffe0,4);
  cVar20 = (int)&stack0xffffffe4 < 0;
  uVar14 = 0x20133f48;
  if (puVar15 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar22 >> 0x20);
    puVar6 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puVar17 = &uStack_28;
    puVar12 = (uint *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar14;
    if ((puVar6[1] & 1) == 0) {
      if ((uint *)0xf < puVar12) {
        puVar15 = (uint *)puVar6[3];
        puVar4 = (uint *)puVar15[2];
        if (puVar4 != puVar6) goto LAB_0ca56e2e;
        puVar15 = (uint *)puVar15[1];
        if (puVar12 < (uint *)((uint)puVar15 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar15 = (uint *)puVar4[2];
        if (puVar15 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar12;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(uint **)(iVar5 + 0xc) = puVar12;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar12) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar12;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar15[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (puVar15[1] < 4) goto LAB_0ca56e04;
        puVar15 = (uint *)(puVar15[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)puVar15,(int)puVar12);
        if (puVar12 <= puVar15) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar17;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar22 >> 0x20);
      puVar6 = (uint *)uVar22;
      *(undefined4 *)((int)puVar3 + -4) = uVar18;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint **)((int)puVar3 + -0x14) = puVar15;
      puVar15 = (uint *)0x0;
      puVar17 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar11 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar5 + 0x18);
      uVar18 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar18);
      puVar12 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar20 = SBORROW4((int)puVar12,(int)*(uint **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar12 == *(uint **)((int)puVar3 + -0x50)) {
        uVar14 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar9 = *(uint *)((int)puVar3 + -0x44);
        *puVar6 = *(uint *)((int)puVar3 + -0x50);
        puVar6[1] = uVar14;
        puVar6[2] = uVar8;
        puVar6[3] = uVar9;
        uVar14 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar6[4] = *(uint *)((int)puVar3 + -0x40);
        puVar6[5] = uVar14;
        puVar6[6] = uVar8;
        return puVar6;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar5 = FUN_0ca42594(puVar4);
    if (iVar5 < 0) {
      uVar8 = 0;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,puVar15);
      uVar8 = puVar15[-1];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar14 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar15,uStack_38,uStack_34,uStack_30,iStack_2c,
                     uStack_28,uVar18,unaff_r5,unaff_r4);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      puVar15[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar3 = puVar15 + -2;
      puVar4[7] = puVar4[7] - uVar8;
      puVar6 = (uint *)((int)puVar3 + uVar8);
      uVar14 = puVar6[1];
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar6 = uVar8;
        puVar6[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar6 + uVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar6 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar9 = puVar6[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar10 = puVar6[2];
        *(uint *)(uVar9 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar6[3];
        }
        uVar8 = uVar8 + uVar14;
        puVar15[-1] = puVar15[-1] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar6 = unaff_r6;
      }
      if ((int)(puVar15[-1] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - puVar15[-2]);
        uVar14 = puVar3[1];
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar15[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar3[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        uVar10 = puVar3[2];
        *(uint *)(uVar9 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar3[3];
        }
        uVar8 = uVar8 + (uVar14 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar8;
        *puVar6 = uVar8;
      }
      uVar8 = puVar3[1];
      uVar9 = uVar8 & 0xfffffffc;
      uVar14 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar14 = uVar8 << 0x1f;
      if ((int)uVar14 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar5 = iVar11 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar11 = 0x120;
      }
      uVar14 = iVar11 + (int)puVar4;
      uVar22 = CONCAT44(iVar5 + (int)puVar4,puVar3);
      uVar10 = iVar5 + (int)puVar4;
      uVar2 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar2;
        uVar14 = *(uint *)(uVar8 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar9 <= uVar14)) {
          *(uint **)(uVar10 + 8) = puVar3;
          puVar3[2] = uVar8;
          puVar3[3] = uVar10;
          *(uint **)(uVar8 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar8 + 8);
        uVar10 = uVar8;
        uVar2 = uVar14;
      } while (uVar14 != 0);
    }
    *(uint **)(uVar8 + 8) = puVar3;
    puVar3[2] = uVar14;
    puVar3[3] = uVar8;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar22;
      *(int *)(uVar14 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar9;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar3;
}


