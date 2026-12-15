// FUN_0c353d30 @ 0xc353d30  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c353d30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  int iVar13;
  uint unaff_r4;
  undefined4 uVar14;
  uint *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  uint *puVar22;
  undefined4 *puVar23;
  uint uVar24;
  char cVar25;
  char cVar26;
  undefined8 uVar27;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint *puStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  uint *puStack_2c;
  undefined1 auStack_22 [2];
  undefined4 uStack_20;
  undefined4 *puVar18;
  
  puVar15 = puRam20101d94;
  puVar16 = &uStack_20;
  uVar20 = 0x20101c64;
  uStack_20 = param_4;
  uVar2 = FUN_0c347f3c(puRam20101d94);
  while (uVar2 != 0) {
    puVar3 = (uint *)FUN_0c347f80(uVar2);
    uVar4 = FUN_0c3595b4();
    iVar5 = FUN_0ca4ed90(uVar4,param_1,6);
    if ((iVar5 == 0) && (iVar5 = FUN_0c3595a4(puVar3), iVar5 == 1)) {
      unaff_r4 = uVar2;
      if (puVar3 != (uint *)0x0) {
        return puVar3;
      }
      break;
    }
    uVar2 = FUN_0c347f5c(puVar15,uVar2);
    unaff_r4 = uVar2;
  }
  puVar3 = (uint *)FUN_0c3594a4(param_1);
  if (puVar3 != (uint *)0x0) {
    FUN_0c347f98(puRam20101d94,puVar3);
    return puVar3;
  }
  uVar4 = 0xc353da9;
  iVar5 = FUN_0ca3dfe4(0x2cbfbb54,0xed,0);
  if (unaff_r4 == 0) {
    puStack_2c = puVar3;
    uStack_30 = 0x20101c64;
    puStack_34 = puVar16;
    puStack_38 = puVar15;
    uStack_3c = param_1;
    puVar18 = &uStack_40;
    uStack_40 = 1;
    unaff_r4 = 0x10;
    puVar16 = &uStack_58;
    if (cRam00000010 == '\0') {
      FUN_0ca4584c(0x20101dec);
      if (cRam20101e09 != '\x01') {
        FUN_0ca458a8(0x20101dec);
        unaff_r4 = 0x10;
        puVar23 = &uStack_20;
        uVar20 = uStack_40;
        uVar14 = uStack_3c;
        puVar15 = puStack_38;
        puVar17 = puStack_34;
        goto FUN_0ca56d98;
      }
      uVar20 = FUN_0c353d30(0x14);
      FUN_0c35969c(uVar20,0x20);
      FUN_0c3596f8(uVar20,uRam0000001c);
      FUN_0c359814(uVar20,(int)cRam0000001a);
      FUN_0c359670(uVar20,1);
      FUN_0ca458a8(0x20101dec);
      if (iRam20101e14 != 0) {
        uVar20 = *(undefined4 *)(iRam20101e14 + 4);
        iVar21 = iRam20101e14 + 8;
        FUN_0ca4584c(iVar21);
        for (iVar5 = FUN_0c347f3c(uVar20); iVar5 != 0; iVar5 = FUN_0c347f5c(uVar20,iVar5)) {
          piVar6 = (int *)FUN_0c347f80(iVar5);
          piVar7 = (int *)*piVar6;
          if ((int *)*piVar6 == (int *)0x0) {
            piVar7 = piVar6;
          }
          if ((piVar6[1] != 0) && (pcVar12 = *(code **)(piVar6[1] + 8), pcVar12 != (code *)0x0)) {
            (*pcVar12)(piVar7,0x14);
          }
        }
        FUN_0ca458a8(iVar21);
      }
    }
    else if (cRam00000010 == '\x01') {
      puVar15 = (uint *)0x14;
      FUN_0ca4584c(0x20101dec);
      param_1 = FUN_0c353d30(0x14);
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      FUN_0c347c04(0x14,&uStack_54);
      uVar20 = 0x1a;
      iVar5 = FUN_0c367338(6);
      if (iVar5 != 0) {
        FUN_0ca4ef40(6,0,0x2cbfbb9c,&uStack_54);
      }
      iVar5 = FUN_0c35969c(param_1,0x1a);
      goto LAB_0c353e00;
    }
  }
  else {
LAB_0c353e00:
    FUN_0c359db8(param_1,2);
    FUN_0ca458a8(0x20101dec);
    if ((iVar5 != 0) && (iRam20101e14 != 0)) {
      uVar4 = *(undefined4 *)(iRam20101e14 + 4);
      iVar21 = iRam20101e14 + 8;
      FUN_0ca4584c(iVar21);
      for (iVar5 = FUN_0c347f3c(uVar4); iVar5 != 0; iVar5 = FUN_0c347f5c(uVar4,iVar5)) {
        piVar6 = (int *)FUN_0c347f80(iVar5);
        piVar7 = (int *)*piVar6;
        if ((int *)*piVar6 == (int *)0x0) {
          piVar7 = piVar6;
        }
        if ((piVar6[1] != 0) && (pcVar12 = *(code **)(piVar6[1] + 0x30), pcVar12 != (code *)0x0)) {
          (*pcVar12)(piVar7,puVar15,uVar20);
        }
      }
      FUN_0ca458a8(iVar21);
    }
  }
  puVar18 = puVar16 + 6;
  uVar4 = puVar16[0xd];
  puVar23 = puVar16 + 0xe;
  uVar20 = *puVar18;
  uVar14 = puVar16[7];
  puVar15 = (uint *)puVar16[8];
  puVar17 = (undefined4 *)puVar16[9];
FUN_0ca56d98:
  puVar3 = puRam20133f48;
  cVar26 = SCARRY4((int)puVar16,0x18);
  cVar25 = (int)puVar18 < 0;
  puVar23[-1] = puVar17;
  uVar2 = 0x20133f48;
  uVar19 = puVar23[-1];
  if (unaff_r4 == 0) {
    return puRam20133f48;
  }
  puVar23[-1] = uVar4;
  puVar23[-2] = uVar19;
  puVar16 = puVar23 + -3;
  *puVar16 = uVar14;
  puVar8 = puVar23 + -4;
  *puVar8 = uVar20;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar20 = 0xca56dc5;
    uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar27 >> 0x20);
    puVar9 = (uint *)uVar27;
    if (cVar25 != cVar26) {
      *(char *)((int)puVar23 + -2) = (char)uVar27;
      goto code_r0x0ca56e66;
    }
    puVar23[-5] = uVar20;
    puVar23[-6] = puVar8;
    puVar23[-7] = puVar15;
    puVar23[-8] = puVar3;
    puVar23[-9] = unaff_r4;
    puVar22 = puVar23 + -10;
    *puVar22 = uVar2;
    uVar2 = puVar9[1] & 0xfffffffc;
    if ((puVar9[1] & 1) == 0) {
      if (0xf < uVar2) {
        unaff_r4 = puVar9[3];
        puVar3 = *(uint **)(unaff_r4 + 8);
        if (puVar3 != puVar9) goto LAB_0ca56e2e;
        unaff_r4 = *(uint *)(unaff_r4 + 4);
        if (uVar2 < (unaff_r4 & 0xfffffffc)) goto LAB_0ca56e36;
        unaff_r4 = puVar3[2];
        if (unaff_r4 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar27 >> 0x20);
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar2;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar15 = *(uint **)((int)uVar27 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar15) {
          *(uint *)(iVar5 + 0xc) = uVar2;
        }
        return puVar15;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar2) {
      puVar15 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar15;
      *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar2;
      return puVar15;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar15 = *(uint **)(unaff_r4 + 0xc);
      cVar25 = SBORROW4((int)puVar15,(int)puVar3);
      if (puVar15 == puVar3) {
        if (*(uint *)(unaff_r4 + 4) < 4) goto LAB_0ca56e04;
        unaff_r4 = *(uint *)(unaff_r4 + 4) & 0xfffffffc;
        cVar25 = SBORROW4(unaff_r4,uVar2);
        if (uVar2 <= unaff_r4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar26 = '\0';
      uVar20 = 0xca56e63;
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar8 = puVar22;
      if (cVar26 != cVar25) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar27 >> 0x20);
      puVar9 = (uint *)uVar27;
      puVar8[-1] = uVar20;
      puVar8[-2] = (uint)puVar8;
      puVar8[-3] = (uint)puVar15;
      puVar8[-4] = (uint)puVar3;
      puVar8[-5] = unaff_r4;
      unaff_r4 = 0;
      puVar22 = puVar8 + -0x14;
      puVar8[-0x13] = 0;
      puVar8[-0x12] = 0;
      puVar8[-0x11] = 0;
      puVar8[-0x10] = 0;
      puVar8[-0xf] = 0;
      puVar8[-0xe] = 0;
      puVar8[-0x14] = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,puVar8 + -0x14);
      iVar21 = *(int *)(iVar5 + 0x14);
      puVar8[-0x10] = puVar8[-0x10] + 0x170;
      iVar13 = *(int *)(iVar5 + 0x18);
      uVar20 = *(undefined4 *)(iVar5 + 0x164);
      puVar8[-0x14] = iVar21 + 0x170;
      puVar8[-0xe] = iVar13 + 0x170;
      FUN_0ca56148(puVar8 + -0xd,uVar20);
      uVar2 = puVar8[-0x10] + puVar8[-0xf];
      cVar25 = SBORROW4(uVar2,puVar8[-0x14]);
      puVar8[-0x10] = puVar8[-0x10] - puVar8[-8];
      puVar8[-0xf] = puVar8[-8] + puVar8[-0xf];
      if (uVar2 == puVar8[-0x14]) {
        uVar2 = puVar8[-0x13];
        uVar10 = puVar8[-0x12];
        uVar11 = puVar8[-0x11];
        *puVar9 = puVar8[-0x14];
        puVar9[1] = uVar2;
        puVar9[2] = uVar10;
        puVar9[3] = uVar11;
        uVar2 = puVar8[-0xf];
        uVar10 = puVar8[-0xe];
        puVar9[4] = puVar8[-0x10];
        puVar9[5] = uVar2;
        puVar9[6] = uVar10;
        return puVar9;
      }
      uVar4 = 0xca56ef3;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar25 == '\0') {
        puVar8[-0x15] = uVar4;
        puVar8[-0x16] = (uint)(puVar8 + -0x14);
        puVar8[-0x17] = 0;
        FUN_0ca5553c(uVar20,puVar8 + -0x1f);
        puVar8[-0x22] = puVar8[-0x1b];
        puVar8[-0x23] = puVar8[-0x1e];
        puVar8[-0x24] = puVar8[-0x1d];
        puVar8[-0x25] = puVar8[-0x1f];
        puVar8[-0x26] = puVar8[-0x1c];
        puVar15 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar15;
      }
    } while( true );
  }
  uVar20 = *puVar8;
  uVar4 = *puVar16;
  puVar23[-1] = puVar23[-1];
  puVar23[-2] = puVar23[-2];
  *puVar16 = puVar15;
  puVar23[-4] = uVar4;
  puVar23[-5] = uVar20;
  puVar16 = puVar23 + -0xe;
  if ((puVar3[0x59] == 0) || (puVar8 = (uint *)FUN_0ca55ee0(), (int)puVar8 < 0)) {
    iVar5 = FUN_0ca42594(puVar3);
    if (iVar5 < 0) {
      uVar10 = 0;
      iVar5 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,unaff_r4);
      uVar10 = *(uint *)(unaff_r4 - 4);
      puVar15 = (uint *)(uVar10 & 1);
      if (puVar15 == (uint *)0x0) {
        func_0x0cbbb510(puVar16,0,0x20);
        FUN_0c9e8620(0,puVar16,8,0);
        puVar23[-0x18] = unaff_r4;
        puVar23[-0x10] = puVar23[-7];
        puVar23[-0x11] = puVar23[-8];
        uVar2 = 0x2ce28000;
        puVar23[-0x12] = puVar23[-9];
        puVar23[-0x13] = puVar23[-10];
        puVar23[-0x14] = puVar23[-0xb];
        puVar23[-0x15] = puVar23[-0xc];
        puVar23[-0x16] = puVar23[-0xd];
        puVar23[-0x17] = *puVar16;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar5 = FUN_0ca42720(puVar3);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar15 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar15;
      }
      *(uint *)(unaff_r4 - 4) = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      iVar5 = unaff_r4 - 8;
      puVar3[7] = puVar3[7] - uVar10;
      puVar8 = (uint *)(iVar5 + uVar10);
      uVar2 = puVar8[1];
      if ((int)(uVar2 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar15 = (uint *)(uVar2 << 0x1f);
      if ((int)puVar15 < 0) {
        *puVar8 = uVar10;
        puVar8[1] = uVar2 | 2;
      }
      else {
        uVar2 = uVar2 & 0xfffffffc;
        puVar15 = (uint *)((int)puVar8 + uVar2);
        if (-1 < (int)(puVar15[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar8 + uVar2) != uVar2) goto LAB_0ca56cd8;
        uVar11 = puVar8[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar24 = puVar8[2];
        *(uint *)(uVar11 + 8) = uVar24;
        if (uVar24 != 0) {
          *(uint *)(uVar24 + 0xc) = puVar8[3];
        }
        uVar10 = uVar10 + uVar2;
        *(uint *)(unaff_r4 - 4) = *(uint *)(unaff_r4 - 4) & 3 | uVar10;
        *puVar15 = uVar10;
        puVar8 = puVar15;
      }
      if (*(int *)(unaff_r4 - 4) << 0x1e < 0) {
        iVar5 = iVar5 - *(uint *)(unaff_r4 - 8);
        uVar2 = *(uint *)(iVar5 + 4);
        puVar15 = (uint *)(uVar2 << 0x1f);
        if ((int)puVar15 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(unaff_r4 - 8) != (uVar2 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = *(uint *)(iVar5 + 0xc);
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar21 = *(int *)(iVar5 + 8);
        *(int *)(uVar11 + 8) = iVar21;
        if (iVar21 != 0) {
          *(undefined4 *)(iVar21 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        }
        uVar10 = uVar10 + (uVar2 & 0xfffffffc);
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar10;
        *puVar8 = uVar10;
      }
      uVar10 = *(uint *)(iVar5 + 4);
      uVar11 = uVar10 & 0xfffffffc;
      uVar2 = uVar10;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar2 = uVar10 << 0x1f;
      if ((int)uVar2 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar13 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar21 = iVar13 + 0x2c;
      }
      else {
        iVar21 = 0x14c;
        iVar13 = 0x120;
      }
      uVar2 = iVar13 + (int)puVar3;
      uVar27 = CONCAT44(iVar21 + (int)puVar3,iVar5);
      uVar24 = iVar21 + (int)puVar3;
      uVar1 = *(uint *)(uVar2 + 0x34);
      if (*(uint *)(uVar2 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar1;
        uVar2 = *(uint *)(uVar10 + 4);
        if ((uVar2 == 0) || (uVar2 = uVar2 & 0xfffffffc, uVar11 <= uVar2)) {
          *(int *)(uVar24 + 8) = iVar5;
          *(uint *)(iVar5 + 8) = uVar10;
          *(uint *)(iVar5 + 0xc) = uVar24;
          *(int *)(uVar10 + 0xc) = iVar5;
          goto LAB_0ca56be2;
        }
        uVar2 = *(uint *)(uVar10 + 8);
        uVar24 = uVar10;
        uVar1 = uVar2;
      } while (uVar2 != 0);
    }
    *(int *)(uVar10 + 8) = iVar5;
    *(uint *)(iVar5 + 8) = uVar2;
    *(uint *)(iVar5 + 0xc) = uVar10;
LAB_0ca56be2:
    while (puVar8 = (uint *)FUN_0ca42720(puVar3), (int)puVar8 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar15);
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
      uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar27;
      *(int *)(uVar2 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar11;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar27 >> 0x20);
    }
  }
  return puVar8;
}


