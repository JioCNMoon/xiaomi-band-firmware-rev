// FUN_0cb8dacc @ 0xcb8dacc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb8dacc(int param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *puVar12;
  uint *unaff_r6;
  undefined4 *puVar13;
  ushort *puVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined1 auStack_40 [4];
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  puVar12 = *(uint **)(param_3 + 0xc);
  if ((param_1 != 0) && (puVar4 = puRam2014f974, puRam2014f974 != (uint *)0x0)) {
    do {
      if ((*puVar4 < 2) && (puVar4[1] == *puVar12)) {
        puVar13 = (undefined4 *)puVar4[2];
        if (7 < (byte)puVar12[1]) {
          uVar11 = 0xe;
          goto LAB_0cb8db08;
        }
        uVar11 = (uint)*(byte *)((byte)puVar12[1] + 0x2ce9d588);
        if (*puVar4 == 0) {
          if (uVar11 != 0) goto LAB_0cb8db08;
          uVar2 = *(ushort *)((int)puVar12 + 6);
          if ((uVar2 != 0) && (*(ushort *)((int)puVar13 + 6) < uVar2)) {
            *(ushort *)((int)puVar12 + 6) = uVar2 - *(ushort *)((int)puVar13 + 6);
            uVar17 = FUN_0cbb5f3c();
            *puVar13 = uVar17;
            *(undefined2 *)(puVar13 + 1) = *(undefined2 *)((int)puVar12 + 6);
            func_0x0cbbb388(uVar17,(int)puVar12 + *(ushort *)((int)puVar13 + 6) + 8);
          }
          uVar17 = 0xf1;
        }
        else {
          if (uVar11 != 0) goto LAB_0cb8db08;
          uVar17 = 0xf2;
        }
        if ((((*(char *)(puVar4[4] + 0x14) == '\x04') &&
             (iVar5 = FUN_0ca4ed90(puVar4[4] + 4,0x2ce9d6ec,0xc), iVar5 == 0)) &&
            (iVar5 = FUN_0ca4ed90(puVar4[4] + 0x12,0x2ce9d6fa,2), iVar5 == 0)) &&
           (*(short *)(puVar4[4] + 0x10) == 0x2902)) {
          uVar2 = *(ushort *)((int)puVar13 + 0xe);
          uStack_2c = CONCAT22((short)puVar4[5],(undefined2)uStack_2c);
          iVar5 = iRam2014f97c;
          goto joined_r0x0cb8dbf4;
        }
        FUN_0cb5ff10(0x2014f974,puVar4);
        sVar1 = *(short *)(puVar13 + 2);
        uVar11 = 0;
        goto joined_r0x0cb8db6e;
      }
      puVar4 = (uint *)puVar4[-1];
    } while (puVar4 != (uint *)0x0);
  }
  goto FUN_0ca56d98;
joined_r0x0cb8dbf4:
  if (iVar5 == 0) goto LAB_0cb8dc66;
  uVar11 = FUN_0cb5ff6c(iVar5 + 0x10,0,2,(int)&uStack_2c + 2);
  if (uVar11 != 0) {
    puVar14 = *(ushort **)(iVar5 + 0x18);
    uStack_38 = ((uint)uVar2 << 0x10) >> 0x18;
    uStack_34 = (uint)(byte)uVar2;
    uStack_3c = uVar11;
    FUN_0cb5f1e4(0x2cd73ad4);
    goto joined_r0x0cb8dc40;
  }
  iVar5 = *(int *)(iVar5 + -4);
  goto joined_r0x0cb8dbf4;
joined_r0x0cb8dc40:
  if (puVar14 == (ushort *)0x0) goto LAB_0cb8dc96;
  if (((byte)*puVar14 == uStack_34) && (*(byte *)((int)puVar14 + 1) == uStack_38)) {
    uVar11 = uStack_3c;
    if (*(uint *)(puVar14 + 2) != uStack_3c) goto LAB_0cb8dc62;
    goto LAB_0cb8dc66;
  }
  puVar14 = *(ushort **)(puVar14 + -2);
  goto joined_r0x0cb8dc40;
LAB_0cb8dc96:
  uStack_34 = uStack_3c;
  puVar14 = (ushort *)FUN_0cb5fdb4(8);
  *puVar14 = uVar2;
  FUN_0cb5fdd0(iVar5 + 0x18,puVar14);
  uVar11 = uStack_34;
LAB_0cb8dc62:
  *(uint *)(puVar14 + 2) = uVar11;
LAB_0cb8dc66:
  iVar5 = *(int *)(*(int *)puVar4[3] +
                   (uint)*(byte *)(((int *)puVar4[3])[1] + (uint)*(byte *)((int)puVar13 + 0xf) + -2)
                   * 0x20 + 0x18);
  uVar11 = (uint)(iVar5 << 0x1b) >> 0x1f;
  if (iVar5 << 0x1a < 0) {
    uVar11 = uVar11 | 2;
  }
  uVar11 = FUN_0cb996a4(puVar13,uVar17,*(undefined2 *)((int)puVar4 + 0x16),uVar11);
LAB_0cb8db08:
  FUN_0cb5ff10(0x2014f974,puVar4);
  sVar1 = *(short *)(puVar13 + 2);
joined_r0x0cb8db6e:
  if (sVar1 == 0) {
    FUN_0cbb5f4c(*puVar13);
    FUN_0cbb5f4c(puVar13);
  }
  else {
    if (*puVar4 == 0) {
      uVar17 = 0xf1;
    }
    else {
      uVar17 = 0xf2;
    }
    FUN_0cb99118(puVar13,uVar17,uVar11);
  }
  FUN_0cbb5f4c(puVar4 + -1);
  puVar12 = *(uint **)(param_3 + 0xc);
FUN_0ca56d98:
  FUN_0cbb5f4c(puVar12);
  puVar12 = puRam20133f48;
  cVar20 = SCARRY4((int)auStack_40,0x1c);
  cVar19 = (int)&stack0xffffffdc < 0;
  uVar11 = 0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar17 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar21 >> 0x20);
    puVar6 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puVar15 = &uStack_28;
    uVar7 = puVar6[1] & 0xfffffffc;
    uStack_28 = uVar11;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar7) {
        param_3 = puVar6[3];
        puVar12 = *(uint **)(param_3 + 8);
        if (puVar12 != puVar6) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar7 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar12[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar21 >> 0x20);
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar7;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar12 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar12) {
          *(uint *)(iVar5 + 0xc) = uVar7;
        }
        return puVar12;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar12 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar12;
      *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar7;
      return puVar12;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar12);
      if (unaff_r6 == puVar12) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar19 = SBORROW4(param_3,uVar7);
        if (uVar7 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar17 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar15;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar21 >> 0x20);
      puVar6 = (uint *)uVar21;
      *(undefined4 *)((int)puVar4 + -4) = uVar17;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar12;
      *(uint *)((int)puVar4 + -0x14) = param_3;
      param_3 = 0;
      puVar15 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar9 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar5 + 0x18);
      uVar17 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar17);
      uVar7 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
      cVar19 = SBORROW4(uVar7,*(uint *)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar4 + -0x50)) {
        uVar11 = *(uint *)((int)puVar4 + -0x4c);
        uVar7 = *(uint *)((int)puVar4 + -0x48);
        uVar8 = *(uint *)((int)puVar4 + -0x44);
        *puVar6 = *(uint *)((int)puVar4 + -0x50);
        puVar6[1] = uVar11;
        puVar6[2] = uVar7;
        puVar6[3] = uVar8;
        uVar11 = *(uint *)((int)puVar4 + -0x3c);
        uVar7 = *(uint *)((int)puVar4 + -0x38);
        puVar6[4] = *(uint *)((int)puVar4 + -0x40);
        puVar6[5] = uVar11;
        puVar6[6] = uVar7;
        return puVar6;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar12 = (uint *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar12 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar12;
      }
    } while( true );
  }
  if ((puVar12[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar5 = FUN_0ca42594(puVar12);
    if (iVar5 < 0) {
      uVar7 = 0;
      iVar5 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar12,param_3);
      uVar7 = *(uint *)(param_3 - 4);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5);
        iVar5 = FUN_0ca42720(puVar12);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar12 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar12;
      }
      *(uint *)(param_3 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar5 = param_3 - 8;
      puVar12[7] = puVar12[7] - uVar7;
      puVar4 = (uint *)(iVar5 + uVar7);
      uVar11 = puVar4[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar7;
        puVar4[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar8 = puVar4[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar16 = puVar4[2];
        *(uint *)(uVar8 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar4[3];
        }
        uVar7 = uVar7 + uVar11;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar4 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar5 = iVar5 - *(uint *)(param_3 - 8);
        uVar11 = *(uint *)(iVar5 + 4);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar5 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar5 + 8);
        *(int *)(uVar8 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        }
        uVar7 = uVar7 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar7;
        *puVar4 = uVar7;
      }
      uVar7 = *(uint *)(iVar5 + 4);
      uVar8 = uVar7 & 0xfffffffc;
      uVar11 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar7 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar9 = iVar10 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar10 = 0x120;
      }
      uVar11 = iVar10 + (int)puVar12;
      uVar21 = CONCAT44(iVar9 + (int)puVar12,iVar5);
      uVar16 = iVar9 + (int)puVar12;
      uVar3 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar3;
        uVar11 = *(uint *)(uVar7 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(int *)(uVar16 + 8) = iVar5;
          *(uint *)(iVar5 + 8) = uVar7;
          *(uint *)(iVar5 + 0xc) = uVar16;
          *(int *)(uVar7 + 0xc) = iVar5;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar7 + 8);
        uVar16 = uVar7;
        uVar3 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar7 + 8) = iVar5;
    *(uint *)(iVar5 + 8) = uVar11;
    *(uint *)(iVar5 + 0xc) = uVar7;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar12), (int)puVar4 < 0) {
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
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar21;
      *(int *)(uVar11 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar8;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar4;
}


