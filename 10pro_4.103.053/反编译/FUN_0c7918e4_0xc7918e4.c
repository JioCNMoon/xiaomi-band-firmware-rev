// FUN_0c7918e4 @ 0xc7918e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c7918e4(undefined4 param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *puVar5;
  uint *unaff_r6;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  float fVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  uint uStack_28;
  
  if (param_2 == (int *)0x0) {
    uStack_38 = 0x2cde0fe8;
    puVar2 = (uint *)FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0);
    return puVar2;
  }
  iVar10 = *param_2;
  uVar1 = FUN_0c79f5b8(iVar10);
  *(uint *)(param_2[2] + 8) = uVar1;
  iVar6 = param_2[2];
  puVar2 = (uint *)FUN_0c782590(iVar10);
  *(uint **)(iVar6 + 0xc) = puVar2;
  iVar6 = param_2[2];
  if (*(int *)(iVar6 + 0xc) == 0) {
    uStack_38 = 0x2cde0fd0;
    iStack_34 = iVar10;
    puVar2 = (uint *)FUN_0ca4ef40(3,0,0x2cc8c68c,0x2cc946f0);
    iVar6 = param_2[2];
  }
  iVar8 = param_2[1];
  uVar7 = *(uint *)(iVar8 + 0x22e);
  if (uVar7 == 0) {
    uVar7 = *(uint *)(iVar8 + 0x228);
    if (uVar7 == 0) {
      uVar7 = (uint)*(ushort *)(iVar8 + 0x22c);
      if (uVar7 == 0) {
        uVar7 = (uint)*(ushort *)(iVar8 + 0x23c);
        if (uVar7 == 0) {
          if (*(short *)(iVar8 + 0x23e) == 0) goto LAB_0c7919b8;
          iVar10 = FUN_0c77861c(*(undefined2 *)(iVar8 + 0x54));
          if (iVar10 != 0) {
            uVar7 = (uint)*(ushort *)(iVar8 + 0x23e);
            goto LAB_0c791a5e;
          }
          uVar9 = 0xf;
          uVar7 = (uint)*(ushort *)(iVar8 + 0x23e);
        }
        else {
          if (iVar10 == 9) {
LAB_0c791a5e:
            iVar10 = FUN_0c77861c(*(undefined2 *)(iVar8 + 0x54));
            if (iVar10 == 0) {
              uVar9 = 0xd;
              uVar11 = (uint)*(ushort *)(iVar8 + 0x138);
            }
            else {
              uVar9 = 0xd;
              uVar11 = *(uint *)(iVar8 + 0x134);
            }
            goto LAB_0c7919dc;
          }
          uVar9 = 0xe;
        }
        uVar11 = *(uint *)(iVar8 + 199);
      }
      else {
        uVar9 = 0xc;
        uVar11 = (uint)*(ushort *)(iVar8 + 0x66);
      }
    }
    else {
      iVar10 = FUN_0c77861c(*(undefined2 *)(iVar8 + 0x54));
      if (iVar10 == 0) {
        uVar9 = 0xb;
        uVar11 = *(uint *)(iVar8 + 0x5e);
      }
      else {
        uVar9 = 0xb;
        uVar11 = *(uint *)(iVar8 + 0x138);
      }
    }
LAB_0c7919dc:
    fVar18 = ((float)uVar11 * 100.0) / (float)uVar7;
    iStack_34 = (uint)(0.0 < fVar18) * (int)fVar18;
  }
  else {
    uVar11 = *(uint *)(iVar8 + 0x62);
    if (uVar11 < 0x3e9) {
      uVar9 = 10;
      goto LAB_0c7919dc;
    }
    uVar19 = FUN_0ca9d318(uVar11);
    uVar19 = norflash_calib_magic_word_valid_4
                       ((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x40240000);
    FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x3fe00000);
    iVar10 = FUN_0ca9d96c();
    fVar18 = ((float)(uint)(iVar10 * 10) * 100.0) / (float)uVar7;
    iStack_34 = (uint)(0.0 < fVar18) * (int)fVar18;
    uVar9 = 10;
  }
  uStack_38 = 0x2cde0fbc;
  iStack_2c = iStack_34;
  FUN_0ca4ef40(6,0,0x2cc9557c,0x2cc946f0);
  *(uint *)(iVar6 + 0x10) = uVar11;
  *(int *)(iVar6 + 0x18) = iStack_2c;
  uVar4 = *(undefined4 *)(iVar8 + 0x5e);
  *(uint *)(iVar6 + 0x50) = uVar7;
  *(undefined4 *)(iVar6 + 0x14) = uVar4;
  *(undefined2 *)param_2[2] = uVar9;
  iVar6 = param_2[2];
  puVar2 = (uint *)FUN_0c7967cc(uVar9);
  *(uint **)(iVar6 + 4) = puVar2;
LAB_0c7919b8:
  puVar5 = puRam20133f48;
  if (uVar1 == 0) {
    return puVar2;
  }
  cVar17 = SCARRY4((int)&uStack_30,0xc);
  cVar16 = (int)&stack0xffffffdc < 0;
  uVar7 = 0x20133f48;
  if (uVar1 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar4 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar19 >> 0x20);
    puVar12 = (uint *)uVar19;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puVar13 = &uStack_28;
    uVar11 = puVar12[1] & 0xfffffffc;
    uStack_28 = uVar7;
    if ((puVar12[1] & 1) == 0) {
      if (0xf < uVar11) {
        uVar1 = puVar12[3];
        puVar5 = *(uint **)(uVar1 + 8);
        if (puVar5 != puVar12) goto LAB_0ca56e2e;
        uVar1 = *(uint *)(uVar1 + 4);
        if (uVar11 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar1 = puVar5[2];
        if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar19 >> 0x20);
        *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar11;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar2 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar2) {
          *(uint *)(iVar6 + 0xc) = uVar11;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar11) {
      puVar2 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar2;
      *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar11;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar1 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
        uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(uVar1,uVar11);
        if (uVar11 <= uVar1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar4 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar13;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar19 >> 0x20);
      puVar12 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar4;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar5;
      *(uint *)((int)puVar2 + -0x14) = uVar1;
      uVar1 = 0;
      puVar13 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar10 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar6 + 0x18);
      uVar4 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar8 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar4);
      uVar11 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar16 = SBORROW4(uVar11,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar11 == *(uint *)((int)puVar2 + -0x50)) {
        uVar1 = *(uint *)((int)puVar2 + -0x4c);
        uVar7 = *(uint *)((int)puVar2 + -0x48);
        uVar11 = *(uint *)((int)puVar2 + -0x44);
        *puVar12 = *(uint *)((int)puVar2 + -0x50);
        puVar12[1] = uVar1;
        puVar12[2] = uVar7;
        puVar12[3] = uVar11;
        uVar1 = *(uint *)((int)puVar2 + -0x3c);
        uVar7 = *(uint *)((int)puVar2 + -0x38);
        puVar12[4] = *(uint *)((int)puVar2 + -0x40);
        puVar12[5] = uVar1;
        puVar12[6] = uVar7;
        return puVar12;
      }
      uVar15 = 0xca56ef3;
      uVar4 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar4,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      uVar1 = 0;
      iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,uVar1);
      uVar11 = *(uint *)(uVar1 - 4);
      puVar2 = (uint *)(uVar11 & 1);
      if (puVar2 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar7 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar1,uStack_38,iStack_34,uStack_30,iStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      *(uint *)(uVar1 - 4) = uVar11 & 0xfffffffe;
      uVar11 = uVar11 & 0xfffffffc;
      iVar6 = uVar1 - 8;
      puVar5[7] = puVar5[7] - uVar11;
      puVar12 = (uint *)(iVar6 + uVar11);
      uVar7 = puVar12[1];
      unaff_r6 = puVar2;
      if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar7 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar12 = uVar11;
        puVar12[1] = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar12 + uVar7);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar12 + uVar7) != uVar7) goto LAB_0ca56cd8;
        uVar3 = puVar12[3];
        if (uVar3 == 0) goto LAB_0ca56d04;
        uVar14 = puVar12[2];
        *(uint *)(uVar3 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar12[3];
        }
        uVar11 = uVar11 + uVar7;
        *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar11;
        *unaff_r6 = uVar11;
        puVar12 = unaff_r6;
      }
      if (*(int *)(uVar1 - 4) << 0x1e < 0) {
        iVar6 = iVar6 - *(uint *)(uVar1 - 8);
        uVar7 = *(uint *)(iVar6 + 4);
        unaff_r6 = (uint *)(uVar7 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar1 - 8) != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar3 = *(uint *)(iVar6 + 0xc);
        if (uVar3 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(iVar6 + 8);
        *(int *)(uVar3 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
        }
        uVar11 = uVar11 + (uVar7 & 0xfffffffc);
        *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar11;
        *puVar12 = uVar11;
      }
      uVar1 = *(uint *)(iVar6 + 4);
      uVar11 = uVar1 & 0xfffffffc;
      uVar7 = uVar1;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar7 = uVar1 << 0x1f;
      if ((int)uVar7 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
        iVar10 = iVar8 + 0x2c;
      }
      else {
        iVar10 = 0x14c;
        iVar8 = 0x120;
      }
      uVar7 = iVar8 + (int)puVar5;
      uVar19 = CONCAT44(iVar10 + (int)puVar5,iVar6);
      uVar3 = iVar10 + (int)puVar5;
      uVar14 = *(uint *)(uVar7 + 0x34);
      if (*(uint *)(uVar7 + 0x34) == 0) {
        uVar3 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar1 = uVar14;
        uVar7 = *(uint *)(uVar1 + 4);
        if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar11 <= uVar7)) {
          *(int *)(uVar3 + 8) = iVar6;
          *(uint *)(iVar6 + 8) = uVar1;
          *(uint *)(iVar6 + 0xc) = uVar3;
          *(int *)(uVar1 + 0xc) = iVar6;
          goto LAB_0ca56be2;
        }
        uVar7 = *(uint *)(uVar1 + 8);
        uVar3 = uVar1;
        uVar14 = uVar7;
      } while (uVar7 != 0);
    }
    *(int *)(uVar1 + 8) = iVar6;
    *(uint *)(iVar6 + 8) = uVar7;
    *(uint *)(iVar6 + 0xc) = uVar1;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar5), (int)puVar2 < 0) {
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
      uVar3 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar19;
      *(int *)(uVar7 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar3;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


