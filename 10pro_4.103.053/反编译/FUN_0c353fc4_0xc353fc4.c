// FUN_0c353fc4 @ 0xc353fc4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c353fc4(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 unaff_r4;
  undefined4 uVar14;
  undefined4 unaff_r5;
  uint *unaff_r6;
  int iVar15;
  code *pcVar16;
  uint *puVar17;
  uint uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  if (*(char *)(param_1 + 6) == '\x02') {
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uVar14 = *(undefined4 *)(param_1 + 8);
    uStack_2c = (uint)uStack_2c._2_2_ << 0x10;
    FUN_0c347c04(param_1,&uStack_3c);
    iVar2 = FUN_0c367338(6);
    if (iVar2 != 0) {
      FUN_0ca4ef40(6,0,0x2cbfbbd4,&uStack_3c);
    }
    FUN_0ca4584c(0x20101dec);
    uVar3 = FUN_0c353d30(param_1);
    FUN_0c3596f8(uVar3,uVar14);
    iVar2 = iRam20101d94;
    iVar15 = FUN_0c347f3c(iRam20101d94);
    if (iVar15 == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = 0;
      do {
        uVar14 = FUN_0c347f80(iVar15);
        iVar6 = FUN_0c359878();
        if ((iVar6 != 0) || (iVar6 = FUN_0c359dd0(uVar14,0x20), iVar6 != 0)) {
          iVar12 = iVar12 + 1;
        }
        iVar15 = FUN_0c347f5c(iVar2,iVar15);
      } while (iVar15 != 0);
    }
    if (iVar12 < (int)(uint)bRam20101e12) {
      FUN_0ca458a8(0x20101dec);
      if (iRam20101e14 != 0) {
        uVar14 = *(undefined4 *)(iRam20101e14 + 4);
        iVar15 = iRam20101e14 + 8;
        FUN_0ca4584c(iVar15);
        for (iVar2 = FUN_0c347f3c(uVar14); iVar2 != 0; iVar2 = FUN_0c347f5c(uVar14,iVar2)) {
          piVar4 = (int *)FUN_0c347f80(iVar2);
          piVar5 = (int *)*piVar4;
          if ((int *)*piVar4 == (int *)0x0) {
            piVar5 = piVar4;
          }
          if ((piVar4[1] != 0) && (pcVar16 = *(code **)(piVar4[1] + 0x1c), pcVar16 != (code *)0x0))
          {
            (*pcVar16)(piVar5,param_1);
          }
        }
        FUN_0ca458a8(iVar15);
      }
    }
    else {
      iVar2 = FUN_0c367338(4);
      if (iVar2 != 0) {
        FUN_0ca4ef40(4,0,0x2cbfbc08);
      }
      FUN_0c35e87c(0,param_1);
      FUN_0ca458a8(0x20101dec);
    }
    goto FUN_0ca56d98;
  }
  if (*(char *)(param_1 + 6) != '\x03') goto FUN_0ca56d98;
  if (*(byte *)(param_1 + 0x11) < 4) {
    uVar14 = *(undefined4 *)((uint)*(byte *)(param_1 + 0x11) * 4 + 0x2cd9fd0c);
  }
  else {
    uVar14 = 0x2cbfbbcc;
  }
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = (uint)uStack_2c._2_2_ << 0x10;
  FUN_0c347c04(param_1,&uStack_3c);
  iVar2 = FUN_0c367338(6);
  if (iVar2 != 0) {
    FUN_0ca4ef40(6,0,0x2cbfbc54,&uStack_3c,*(undefined1 *)(param_1 + 0xf),uVar14,
                 *(undefined1 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x12));
  }
  FUN_0ca4584c(0x20101dec);
  if (*(char *)(param_1 + 0xf) == '\x01') {
    uVar14 = FUN_0c353d30(param_1);
    iVar2 = FUN_0c3598e8();
    if ((iVar2 == 1) && (iVar2 = FUN_0c359dd0(uVar14,3), iVar2 == 0)) {
      iVar2 = FUN_0c367338(7);
      if (iVar2 != 0) {
        FUN_0ca4ef40(7,0,0x2cbfbcc0);
      }
      FUN_0c35e83c(0,param_1);
      FUN_0c359da0(uVar14,2);
    }
  }
  else {
    if (*(char *)(param_1 + 0xf) != '\0') {
      FUN_0ca458a8(0x20101dec);
      iVar2 = FUN_0c367338(4);
      if (iVar2 != 0) {
        FUN_0ca4ef40(4,0,0x2cbfbcf8,0x2cd9ff28);
      }
      goto FUN_0ca56d98;
    }
    uVar14 = FUN_0c353f40(param_1,*(undefined1 *)(param_1 + 0xe));
  }
  FUN_0c359868(uVar14,*(undefined1 *)(param_1 + 0x11));
  if (*(char *)(param_1 + 0x11) == '\x03') {
    uVar3 = FUN_0c35e984(0,param_1,*(undefined1 *)(param_1 + 0xf));
    FUN_0c3598a8(uVar14,uVar3);
  }
  FUN_0ca458a8(0x20101dec);
  cVar19 = *(char *)(param_1 + 0x11);
  if (*(char *)(param_1 + 0xf) == '\x01') {
    if (cVar19 == '\0') {
      FUN_0c35b594(param_1);
      cVar19 = *(char *)(param_1 + 0x11);
      goto LAB_0c354046;
    }
    if (cVar19 == '\x03') {
      FUN_0c35b530(param_1);
      cVar19 = *(char *)(param_1 + 0x11);
      goto LAB_0c354046;
    }
    if (iRam20101e14 == 0) goto FUN_0ca56d98;
LAB_0c354076:
    uVar3 = *(undefined4 *)(iRam20101e14 + 4);
    iVar15 = iRam20101e14 + 8;
    FUN_0ca4584c(iVar15);
    for (iVar2 = FUN_0c347f3c(uVar3); iVar2 != 0; iVar2 = FUN_0c347f5c(uVar3,iVar2)) {
      piVar4 = (int *)FUN_0c347f80(iVar2);
      piVar5 = (int *)*piVar4;
      if ((int *)*piVar4 == (int *)0x0) {
        piVar5 = piVar4;
      }
      if ((piVar4[1] != 0) && (pcVar16 = *(code **)(piVar4[1] + 0x20), pcVar16 != (code *)0x0)) {
        (*pcVar16)(piVar5,param_1,*(undefined1 *)(param_1 + 0xf),*(undefined1 *)(param_1 + 0x11));
      }
    }
    FUN_0ca458a8(iVar15);
    if (*(char *)(param_1 + 0x11) != '\0') goto FUN_0ca56d98;
    if (iRam20101e14 != 0) {
      uVar3 = *(undefined4 *)(iRam20101e14 + 4);
      iVar15 = iRam20101e14 + 8;
      FUN_0ca4584c(iVar15);
      for (iVar2 = FUN_0c347f3c(uVar3); iVar2 != 0; iVar2 = FUN_0c347f5c(uVar3,iVar2)) {
        piVar4 = (int *)FUN_0c347f80(iVar2);
        piVar5 = (int *)*piVar4;
        if ((int *)*piVar4 == (int *)0x0) {
          piVar5 = piVar4;
        }
        if ((piVar4[1] != 0) && (pcVar16 = *(code **)(piVar4[1] + 0x44), pcVar16 != (code *)0x0)) {
          (*pcVar16)(piVar5,param_1,*(undefined1 *)(param_1 + 0xe),*(undefined1 *)(param_1 + 0xf),
                     *(undefined1 *)(param_1 + 0x12));
        }
      }
      FUN_0ca458a8(iVar15);
    }
  }
  else {
LAB_0c354046:
    if (cVar19 == '\0') {
      FUN_0ca4584c(0x20101dec);
      uVar3 = FUN_0c359804(uVar14);
      FUN_0ca458a8(0x20101dec);
      FUN_0c351264(param_1,*(undefined1 *)(param_1 + 0xf),uVar3,*(undefined1 *)(param_1 + 0x12));
    }
    if (iRam20101e14 != 0) goto LAB_0c354076;
    if (*(char *)(param_1 + 0x11) != '\0') goto FUN_0ca56d98;
  }
  iVar2 = iRam20101de8;
  if (*(char *)(param_1 + 0xf) == '\x01') {
    uVar3 = 0xe;
    iVar2 = iRam20101d94;
  }
  else {
    if (*(char *)(param_1 + 0xf) != '\0') goto FUN_0ca56d98;
    uVar3 = 0x17;
    FUN_0c3595fc(uVar14);
  }
  if (iVar2 != 0) {
    for (iVar15 = FUN_0c347f3c(iVar2); iVar15 != 0; iVar15 = FUN_0c347f5c(iVar2,iVar15)) {
      FUN_0c347f80(iVar15);
      iVar12 = FUN_0c359858();
      if (iVar12 != 0) goto FUN_0ca56d98;
    }
    FUN_0c359350(uRam20101c64,uVar3,0);
  }
FUN_0ca56d98:
  puVar8 = puRam20133f48;
  cVar20 = SCARRY4((int)auStack_40,0x1c);
  cVar19 = (int)&stack0xffffffdc < 0;
  uVar13 = 0x20133f48;
  if (param_1 == 0) {
    return puRam20133f48;
  }
  puVar7 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar14 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar21 >> 0x20);
    puVar9 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puVar17 = &uStack_28;
    uVar10 = puVar9[1] & 0xfffffffc;
    uStack_28 = uVar13;
    if ((puVar9[1] & 1) == 0) {
      if (0xf < uVar10) {
        param_1 = puVar9[3];
        puVar8 = *(uint **)(param_1 + 8);
        if (puVar8 != puVar9) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar10 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar8[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar21 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar10;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar8 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar8) {
          *(uint *)(iVar2 + 0xc) = uVar10;
        }
        return puVar8;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar10) {
      puVar8 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar8;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar10;
      return puVar8;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 0xc);
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar8);
      if (unaff_r6 == puVar8) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar19 = SBORROW4(param_1,uVar10);
        if (uVar10 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar14 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar7 = puVar17;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar21 >> 0x20);
      puVar9 = (uint *)uVar21;
      *(undefined4 *)((int)puVar7 + -4) = uVar14;
      *(uint **)((int)puVar7 + -8) = puVar7;
      *(uint **)((int)puVar7 + -0xc) = unaff_r6;
      *(uint **)((int)puVar7 + -0x10) = puVar8;
      *(uint *)((int)puVar7 + -0x14) = param_1;
      param_1 = 0;
      puVar17 = (uint *)((int)puVar7 + -0x50);
      *(undefined4 *)((int)puVar7 + -0x4c) = 0;
      *(undefined4 *)((int)puVar7 + -0x48) = 0;
      *(undefined4 *)((int)puVar7 + -0x44) = 0;
      *(undefined4 *)((int)puVar7 + -0x40) = 0;
      *(undefined4 *)((int)puVar7 + -0x3c) = 0;
      *(undefined4 *)((int)puVar7 + -0x38) = 0;
      *(undefined4 *)((int)puVar7 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
      iVar15 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar2 + 0x18);
      uVar14 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar7 + -0x50) = iVar15 + 0x170;
      *(int *)((int)puVar7 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar14);
      uVar10 = *(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c);
      cVar19 = SBORROW4(uVar10,*(uint *)((int)puVar7 + -0x50));
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
      *(int *)((int)puVar7 + -0x3c) = *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
      if (uVar10 == *(uint *)((int)puVar7 + -0x50)) {
        uVar13 = *(uint *)((int)puVar7 + -0x4c);
        uVar10 = *(uint *)((int)puVar7 + -0x48);
        uVar11 = *(uint *)((int)puVar7 + -0x44);
        *puVar9 = *(uint *)((int)puVar7 + -0x50);
        puVar9[1] = uVar13;
        puVar9[2] = uVar10;
        puVar9[3] = uVar11;
        uVar13 = *(uint *)((int)puVar7 + -0x3c);
        uVar10 = *(uint *)((int)puVar7 + -0x38);
        puVar9[4] = *(uint *)((int)puVar7 + -0x40);
        puVar9[5] = uVar13;
        puVar9[6] = uVar10;
        return puVar9;
      }
      uVar3 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (uint *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar7 + -0x54) = uVar3;
        *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
        *(undefined4 *)((int)puVar7 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar7 + -0x7c));
        *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
        *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
        *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
        *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
        *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
        puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar8;
      }
    } while( true );
  }
  if ((puVar8[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
    iVar2 = FUN_0ca42594(puVar8);
    if (iVar2 < 0) {
      uVar10 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar8,param_1);
      uVar10 = *(uint *)(param_1 - 4);
      unaff_r6 = (uint *)(uVar10 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5);
        iVar2 = FUN_0ca42720(puVar8);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar8;
      }
      *(uint *)(param_1 - 4) = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      iVar2 = param_1 - 8;
      puVar8[7] = puVar8[7] - uVar10;
      puVar7 = (uint *)(iVar2 + uVar10);
      uVar13 = puVar7[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar7 = uVar10;
        puVar7[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar7 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar7 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar11 = puVar7[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar18 = puVar7[2];
        *(uint *)(uVar11 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar7[3];
        }
        uVar10 = uVar10 + uVar13;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar7 = unaff_r6;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(param_1 - 8);
        uVar13 = *(uint *)(iVar2 + 4);
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = *(uint *)(iVar2 + 0xc);
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar15 = *(int *)(iVar2 + 8);
        *(int *)(uVar11 + 8) = iVar15;
        if (iVar15 != 0) {
          *(undefined4 *)(iVar15 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar10 = uVar10 + (uVar13 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar10;
        *puVar7 = uVar10;
      }
      uVar10 = *(uint *)(iVar2 + 4);
      uVar11 = uVar10 & 0xfffffffc;
      uVar13 = uVar10;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar10 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar15 = iVar12 + 0x2c;
      }
      else {
        iVar15 = 0x14c;
        iVar12 = 0x120;
      }
      uVar13 = iVar12 + (int)puVar8;
      uVar21 = CONCAT44(iVar15 + (int)puVar8,iVar2);
      uVar18 = iVar15 + (int)puVar8;
      uVar1 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar1;
        uVar13 = *(uint *)(uVar10 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar11 <= uVar13)) {
          *(int *)(uVar18 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar10;
          *(uint *)(iVar2 + 0xc) = uVar18;
          *(int *)(uVar10 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar10 + 8);
        uVar18 = uVar10;
        uVar1 = uVar13;
      } while (uVar13 != 0);
    }
    *(int *)(uVar10 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = uVar13;
    *(uint *)(iVar2 + 0xc) = uVar10;
LAB_0ca56be2:
    while (puVar7 = (uint *)FUN_0ca42720(puVar8), (int)puVar7 < 0) {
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
      uVar11 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar21;
      *(int *)(uVar13 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar11;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar7;
}


