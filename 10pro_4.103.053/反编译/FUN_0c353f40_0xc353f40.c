// FUN_0c353f40 @ 0xc353f40  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c353f40(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int unaff_r4;
  uint uVar11;
  uint *puVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  code *pcVar17;
  undefined4 uVar18;
  uint uVar19;
  char cVar20;
  char cVar21;
  undefined1 *puVar22;
  uint *puVar23;
  uint *puVar25;
  undefined8 uVar26;
  uint uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined4 uStack_44;
  uint uStack_40;
  uint *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint *puStack_2c;
  undefined1 auStack_22 [2];
  uint *puVar24;
  
  puVar12 = puRam20101de8;
  puVar13 = &stack0xffffffe0;
  iVar2 = FUN_0c347f3c(puRam20101de8);
  while (iVar2 != 0) {
    puVar3 = (uint *)FUN_0c347f80(iVar2);
    uVar4 = FUN_0c3595b4();
    iVar5 = FUN_0ca4ed90(uVar4,param_1,6);
    if ((iVar5 == 0) && (iVar5 = FUN_0c3595a4(puVar3), iVar5 == 0)) {
      unaff_r4 = iVar2;
      if (puVar3 != (uint *)0x0) {
        return puVar3;
      }
      break;
    }
    iVar2 = FUN_0c347f5c(puVar12,iVar2);
    unaff_r4 = iVar2;
  }
  puVar3 = (uint *)FUN_0c359514(param_1,param_2);
  if (puVar3 != (uint *)0x0) {
    FUN_0c347f98(puRam20101de8,puVar3);
    return puVar3;
  }
  uVar18 = 0xc353fbd;
  FUN_0ca3dfe4(0x2cbfbb54,0x171);
  uVar4 = uRam00000018;
  if (unaff_r4 == 0) {
    puStack_2c = puVar3;
    uStack_30 = 0x20101c64;
    uStack_34 = param_2;
    puStack_38 = puVar13;
    puStack_3c = puVar12;
    uStack_40 = param_1;
    puVar14 = &uStack_44;
    uStack_44 = 1;
    param_1 = 0x10;
    puVar13 = auStack_60;
    if (cRam00000016 == '\x02') {
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      FUN_0c347c04(0x10,&uStack_5c);
      iVar2 = FUN_0c367338(6);
      if (iVar2 != 0) {
        FUN_0ca4ef40(6,0,0x2cbfbbd4,&uStack_5c);
      }
      FUN_0ca4584c(0x20101dec);
      uVar16 = FUN_0c353d30(0x10);
      FUN_0c3596f8(uVar16,uVar4);
      puVar12 = puRam20101d94;
      iVar2 = FUN_0c347f3c(puRam20101d94);
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        do {
          uVar4 = FUN_0c347f80(iVar2);
          iVar9 = FUN_0c359878();
          if ((iVar9 != 0) || (iVar9 = FUN_0c359dd0(uVar4,0x20), iVar9 != 0)) {
            iVar5 = iVar5 + 1;
          }
          iVar2 = FUN_0c347f5c(puVar12,iVar2);
        } while (iVar2 != 0);
      }
      if ((int)(uint)bRam20101e12 <= iVar5) {
        iVar2 = FUN_0c367338(4);
        if (iVar2 != 0) {
          FUN_0ca4ef40(4,0,0x2cbfbc08);
        }
        FUN_0c35e87c(0,0x10);
        FUN_0ca458a8(0x20101dec);
        param_1 = 0x10;
        puVar22 = &stack0xffffffe0;
        uVar4 = uStack_44;
        uVar11 = uStack_40;
        puVar12 = puStack_3c;
        puVar15 = puStack_38;
        goto FUN_0ca56d98;
      }
      FUN_0ca458a8(0x20101dec);
      if (iRam20101e14 != 0) {
        uVar4 = *(undefined4 *)(iRam20101e14 + 4);
        iVar5 = iRam20101e14 + 8;
        FUN_0ca4584c(iVar5);
        for (iVar2 = FUN_0c347f3c(uVar4); iVar2 != 0; iVar2 = FUN_0c347f5c(uVar4,iVar2)) {
          piVar6 = (int *)FUN_0c347f80(iVar2);
          piVar7 = (int *)*piVar6;
          if ((int *)*piVar6 == (int *)0x0) {
            piVar7 = piVar6;
          }
          if ((piVar6[1] != 0) && (pcVar17 = *(code **)(piVar6[1] + 0x1c), pcVar17 != (code *)0x0))
          {
            (*pcVar17)(piVar7,0x10);
          }
        }
        FUN_0ca458a8(iVar5);
      }
    }
    else if (cRam00000016 == '\x03') {
      if (bRam00000021 < 4) {
        uVar4 = *(undefined4 *)((uint)bRam00000021 * 4 + 0x2cd9fd0c);
      }
      else {
        uVar4 = 0x2cbfbbcc;
      }
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      FUN_0c347c04(0x10,&uStack_5c);
      iVar2 = FUN_0c367338(6);
      if (iVar2 != 0) {
        uStack_64 = (uint)bRam00000022;
        uStack_68 = (uint)bRam00000020;
        uStack_70 = (uint)bRam0000001f;
        uStack_6c = uVar4;
        FUN_0ca4ef40(6,0,0x2cbfbc54,&uStack_5c);
      }
      FUN_0ca4584c(0x20101dec);
      param_4 = (uint)bRam0000001f;
      puVar12 = &uStack_70;
      if (param_4 != 1) goto code_r0x0c354016;
      uVar4 = FUN_0c353d30(0x10);
      iVar2 = FUN_0c3598e8();
      puVar12 = &uStack_70;
      if ((iVar2 == 1) && (iVar2 = FUN_0c359dd0(uVar4,3), puVar12 = &uStack_70, iVar2 == 0)) {
        iVar2 = FUN_0c367338(7);
        if (iVar2 != 0) {
          FUN_0ca4ef40(7,0,0x2cbfbcc0);
        }
        FUN_0c35e83c(0,0x10);
        FUN_0c359da0(uVar4,2);
        puVar12 = &uStack_70;
      }
      goto code_r0x0c354026;
    }
  }
  else {
    *(short *)(param_4 + 10) = (short)param_4;
    puVar12 = (uint *)puVar13;
code_r0x0c354016:
    if (param_4 == 0) {
      uVar4 = FUN_0c353f40(param_1,*(undefined1 *)(param_1 + 0xe));
code_r0x0c354026:
      FUN_0c359868(uVar4,*(undefined1 *)(param_1 + 0x11));
      if (*(char *)(param_1 + 0x11) == '\x03') {
        uVar18 = FUN_0c35e984(0,param_1,*(undefined1 *)(param_1 + 0xf));
        FUN_0c3598a8(uVar4,uVar18);
      }
      FUN_0ca458a8(0x20101dec);
      cVar20 = *(char *)(param_1 + 0x11);
      if (*(char *)(param_1 + 0xf) == '\x01') {
        if (cVar20 == '\0') {
          FUN_0c35b594(param_1);
          cVar20 = *(char *)(param_1 + 0x11);
          goto LAB_0c354046;
        }
        if (cVar20 == '\x03') {
          FUN_0c35b530(param_1);
          cVar20 = *(char *)(param_1 + 0x11);
          goto LAB_0c354046;
        }
        if (iRam20101e14 == 0) goto LAB_0c354134;
LAB_0c354076:
        uVar18 = *(undefined4 *)(iRam20101e14 + 4);
        iVar5 = iRam20101e14 + 8;
        FUN_0ca4584c(iVar5);
        for (iVar2 = FUN_0c347f3c(uVar18); iVar2 != 0; iVar2 = FUN_0c347f5c(uVar18,iVar2)) {
          piVar6 = (int *)FUN_0c347f80(iVar2);
          piVar7 = (int *)*piVar6;
          if ((int *)*piVar6 == (int *)0x0) {
            piVar7 = piVar6;
          }
          if ((piVar6[1] != 0) && (pcVar17 = *(code **)(piVar6[1] + 0x20), pcVar17 != (code *)0x0))
          {
            (*pcVar17)(piVar7,param_1,*(undefined1 *)(param_1 + 0xf),*(undefined1 *)(param_1 + 0x11)
                      );
          }
        }
        FUN_0ca458a8(iVar5);
        if (*(char *)(param_1 + 0x11) != '\0') goto LAB_0c354134;
        if (iRam20101e14 != 0) {
          uVar18 = *(undefined4 *)(iRam20101e14 + 4);
          iVar5 = iRam20101e14 + 8;
          FUN_0ca4584c(iVar5);
          for (iVar2 = FUN_0c347f3c(uVar18); iVar2 != 0; iVar2 = FUN_0c347f5c(uVar18,iVar2)) {
            piVar6 = (int *)FUN_0c347f80(iVar2);
            piVar7 = (int *)*piVar6;
            if ((int *)*piVar6 == (int *)0x0) {
              piVar7 = piVar6;
            }
            if ((piVar6[1] != 0) && (pcVar17 = *(code **)(piVar6[1] + 0x44), pcVar17 != (code *)0x0)
               ) {
              *puVar12 = (uint)*(byte *)(param_1 + 0x12);
              (*pcVar17)(piVar7,param_1,*(undefined1 *)(param_1 + 0xe),
                         *(undefined1 *)(param_1 + 0xf));
            }
          }
          FUN_0ca458a8(iVar5);
        }
      }
      else {
LAB_0c354046:
        if (cVar20 == '\0') {
          FUN_0ca4584c(0x20101dec);
          uVar18 = FUN_0c359804(uVar4);
          FUN_0ca458a8(0x20101dec);
          FUN_0c351264(param_1,*(undefined1 *)(param_1 + 0xf),uVar18,*(undefined1 *)(param_1 + 0x12)
                      );
        }
        if (iRam20101e14 != 0) goto LAB_0c354076;
        if (*(char *)(param_1 + 0x11) != '\0') goto LAB_0c354134;
      }
      puVar12 = puRam20101de8;
      if (*(char *)(param_1 + 0xf) == '\x01') {
        uVar18 = 0xe;
        puVar12 = puRam20101d94;
      }
      else {
        if (*(char *)(param_1 + 0xf) != '\0') goto LAB_0c354134;
        uVar18 = 0x17;
        FUN_0c3595fc(uVar4);
      }
      if (puVar12 != (uint *)0x0) {
        for (iVar2 = FUN_0c347f3c(puVar12); iVar2 != 0; iVar2 = FUN_0c347f5c(puVar12,iVar2)) {
          FUN_0c347f80(iVar2);
          iVar5 = FUN_0c359858();
          if (iVar5 != 0) goto LAB_0c354134;
        }
        FUN_0c359350(uRam20101c64,uVar18,0);
      }
    }
    else {
      FUN_0ca458a8(0x20101dec);
      iVar2 = FUN_0c367338(4);
      if (iVar2 != 0) {
        FUN_0ca4ef40(4,0,0x2cbfbcf8,0x2cd9ff28);
      }
    }
  }
LAB_0c354134:
  puVar14 = (undefined4 *)(puVar13 + 0x1c);
  uVar18 = *(undefined4 *)(puVar13 + 0x3c);
  puVar22 = puVar13 + 0x40;
  uVar4 = *puVar14;
  uVar11 = *(uint *)(puVar13 + 0x20);
  puVar12 = *(uint **)(puVar13 + 0x24);
  puVar15 = *(undefined1 **)(puVar13 + 0x28);
FUN_0ca56d98:
  puVar3 = puRam20133f48;
  cVar21 = SCARRY4((int)puVar13,0x1c);
  cVar20 = (int)puVar14 < 0;
  *(undefined1 **)(puVar22 + -4) = puVar15;
  uVar10 = 0x20133f48;
  uVar16 = *(undefined4 *)(puVar22 + -4);
  if (param_1 == 0) {
    return puRam20133f48;
  }
  *(undefined4 *)(puVar22 + -4) = uVar18;
  *(undefined4 *)(puVar22 + -8) = uVar16;
  puVar23 = (uint *)(puVar22 + -0xc);
  *puVar23 = uVar11;
  puVar24 = (uint *)(puVar22 + -0x10);
  *puVar24 = uVar4;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar4 = 0xca56dc5;
    uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar26 >> 0x20);
    puVar23 = (uint *)uVar26;
    if (cVar20 != cVar21) {
      puVar22[-2] = (char)uVar26;
      goto code_r0x0ca56e66;
    }
    *(undefined4 *)(puVar22 + -0x14) = uVar4;
    *(uint **)(puVar22 + -0x18) = puVar24;
    *(uint **)(puVar22 + -0x1c) = puVar12;
    *(uint **)(puVar22 + -0x20) = puVar3;
    *(uint *)(puVar22 + -0x24) = param_1;
    puVar25 = (uint *)(puVar22 + -0x28);
    *puVar25 = uVar10;
    uVar11 = puVar23[1] & 0xfffffffc;
    if ((puVar23[1] & 1) == 0) {
      if (0xf < uVar11) {
        param_1 = puVar23[3];
        puVar3 = *(uint **)(param_1 + 8);
        if (puVar3 != puVar23) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar11 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar3[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar26 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar11;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar12 = *(uint **)((int)uVar26 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar12) {
          *(uint *)(iVar2 + 0xc) = uVar11;
        }
        return puVar12;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar11) {
      puVar12 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar12;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar11;
      return puVar12;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar12 = *(uint **)(param_1 + 0xc);
      cVar20 = SBORROW4((int)puVar12,(int)puVar3);
      if (puVar12 == puVar3) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar20 = SBORROW4(param_1,uVar11);
        if (uVar11 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar4 = 0xca56e63;
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar24 = puVar25;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar26 >> 0x20);
      puVar23 = (uint *)uVar26;
      puVar24[-1] = uVar4;
      puVar24[-2] = (uint)puVar24;
      puVar24[-3] = (uint)puVar12;
      puVar24[-4] = (uint)puVar3;
      puVar24[-5] = param_1;
      param_1 = 0;
      puVar25 = puVar24 + -0x14;
      puVar24[-0x13] = 0;
      puVar24[-0x12] = 0;
      puVar24[-0x11] = 0;
      puVar24[-0x10] = 0;
      puVar24[-0xf] = 0;
      puVar24[-0xe] = 0;
      puVar24[-0x14] = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,puVar24 + -0x14);
      iVar5 = *(int *)(iVar2 + 0x14);
      puVar24[-0x10] = puVar24[-0x10] + 0x170;
      iVar9 = *(int *)(iVar2 + 0x18);
      uVar4 = *(undefined4 *)(iVar2 + 0x164);
      puVar24[-0x14] = iVar5 + 0x170;
      puVar24[-0xe] = iVar9 + 0x170;
      FUN_0ca56148(puVar24 + -0xd,uVar4);
      uVar11 = puVar24[-0x10] + puVar24[-0xf];
      cVar20 = SBORROW4(uVar11,puVar24[-0x14]);
      puVar24[-0x10] = puVar24[-0x10] - puVar24[-8];
      puVar24[-0xf] = puVar24[-8] + puVar24[-0xf];
      if (uVar11 == puVar24[-0x14]) {
        uVar11 = puVar24[-0x13];
        uVar10 = puVar24[-0x12];
        uVar8 = puVar24[-0x11];
        *puVar23 = puVar24[-0x14];
        puVar23[1] = uVar11;
        puVar23[2] = uVar10;
        puVar23[3] = uVar8;
        uVar11 = puVar24[-0xf];
        uVar10 = puVar24[-0xe];
        puVar23[4] = puVar24[-0x10];
        puVar23[5] = uVar11;
        puVar23[6] = uVar10;
        return puVar23;
      }
      uVar18 = 0xca56ef3;
      uVar4 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar20 == '\0') {
        puVar24[-0x15] = uVar18;
        puVar24[-0x16] = (uint)(puVar24 + -0x14);
        puVar24[-0x17] = 0;
        FUN_0ca5553c(uVar4,puVar24 + -0x1f);
        puVar24[-0x22] = puVar24[-0x1b];
        puVar24[-0x23] = puVar24[-0x1e];
        puVar24[-0x24] = puVar24[-0x1d];
        puVar24[-0x25] = puVar24[-0x1f];
        puVar24[-0x26] = puVar24[-0x1c];
        puVar12 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar12;
      }
    } while( true );
  }
  uVar4 = *puVar24;
  uVar11 = *puVar23;
  *(undefined4 *)(puVar22 + -4) = *(undefined4 *)(puVar22 + -4);
  *(undefined4 *)(puVar22 + -8) = *(undefined4 *)(puVar22 + -8);
  *puVar23 = (uint)puVar12;
  *(uint *)(puVar22 + -0x10) = uVar11;
  *(undefined4 *)(puVar22 + -0x14) = uVar4;
  puVar14 = (undefined4 *)(puVar22 + -0x38);
  if ((puVar3[0x59] == 0) || (puVar24 = (uint *)FUN_0ca55ee0(), (int)puVar24 < 0)) {
    iVar2 = FUN_0ca42594(puVar3);
    if (iVar2 < 0) {
      uVar11 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_1);
      uVar11 = *(uint *)(param_1 - 4);
      puVar12 = (uint *)(uVar11 & 1);
      if (puVar12 == (uint *)0x0) {
        func_0x0cbbb510(puVar14,0,0x20);
        FUN_0c9e8620(0,puVar14,8,0);
        *(uint *)(puVar22 + -0x60) = param_1;
        *(undefined4 *)(puVar22 + -0x40) = *(undefined4 *)(puVar22 + -0x1c);
        *(undefined4 *)(puVar22 + -0x44) = *(undefined4 *)(puVar22 + -0x20);
        uVar10 = 0x2ce28000;
        *(undefined4 *)(puVar22 + -0x48) = *(undefined4 *)(puVar22 + -0x24);
        *(undefined4 *)(puVar22 + -0x4c) = *(undefined4 *)(puVar22 + -0x28);
        *(undefined4 *)(puVar22 + -0x50) = *(undefined4 *)(puVar22 + -0x2c);
        *(undefined4 *)(puVar22 + -0x54) = *(undefined4 *)(puVar22 + -0x30);
        *(undefined4 *)(puVar22 + -0x58) = *(undefined4 *)(puVar22 + -0x34);
        *(undefined4 *)(puVar22 + -0x5c) = *puVar14;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar2 = FUN_0ca42720(puVar3);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar12 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar12;
      }
      *(uint *)(param_1 - 4) = uVar11 & 0xfffffffe;
      uVar11 = uVar11 & 0xfffffffc;
      iVar2 = param_1 - 8;
      puVar3[7] = puVar3[7] - uVar11;
      puVar24 = (uint *)(iVar2 + uVar11);
      uVar10 = puVar24[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar12 = (uint *)(uVar10 << 0x1f);
      if ((int)puVar12 < 0) {
        *puVar24 = uVar11;
        puVar24[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        puVar12 = (uint *)((int)puVar24 + uVar10);
        if (-1 < (int)(puVar12[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar24 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar8 = puVar24[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar19 = puVar24[2];
        *(uint *)(uVar8 + 8) = uVar19;
        if (uVar19 != 0) {
          *(uint *)(uVar19 + 0xc) = puVar24[3];
        }
        uVar11 = uVar11 + uVar10;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar11;
        *puVar12 = uVar11;
        puVar24 = puVar12;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(param_1 - 8);
        uVar10 = *(uint *)(iVar2 + 4);
        puVar12 = (uint *)(uVar10 << 0x1f);
        if ((int)puVar12 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar2 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar5 = *(int *)(iVar2 + 8);
        *(int *)(uVar8 + 8) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar11 = uVar11 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar11;
        *puVar24 = uVar11;
      }
      uVar11 = *(uint *)(iVar2 + 4);
      uVar8 = uVar11 & 0xfffffffc;
      uVar10 = uVar11;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar11 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar11 >> 4)) * 0x10;
        iVar5 = iVar9 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar9 = 0x120;
      }
      uVar10 = iVar9 + (int)puVar3;
      uVar26 = CONCAT44(iVar5 + (int)puVar3,iVar2);
      uVar19 = iVar5 + (int)puVar3;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar11 = uVar1;
        uVar10 = *(uint *)(uVar11 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar8 <= uVar10)) {
          *(int *)(uVar19 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar11;
          *(uint *)(iVar2 + 0xc) = uVar19;
          *(int *)(uVar11 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar11 + 8);
        uVar19 = uVar11;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar11 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = uVar10;
    *(uint *)(iVar2 + 0xc) = uVar11;
LAB_0ca56be2:
    while (puVar24 = (uint *)FUN_0ca42720(puVar3), (int)puVar24 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar12);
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
      uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar26;
      *(int *)(uVar10 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar8;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar26 >> 0x20);
    }
  }
  return puVar24;
}


