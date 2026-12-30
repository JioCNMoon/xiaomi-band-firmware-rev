// FUN_0c580ef8 @ 0xc580ef8  (thumb)

/* WARNING: Instruction at (ram,0x0c64114a) overlaps instruction at (ram,0x0c641148)
    */

void FUN_0c580ef8(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,
                 undefined4 param_9,int param_10,int param_11,undefined4 param_12,
                 undefined1 param_13)

{
  short sVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined2 uVar6;
  short *psVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint unaff_r7;
  int unaff_r8;
  undefined4 uVar16;
  char cVar17;
  uint unaff_r9;
  char cVar18;
  uint unaff_r10;
  int iVar19;
  char *unaff_r11;
  short *psVar20;
  bool bVar21;
  longlong lVar22;
  uint in_stack_00000034;
  uint in_stack_00000038;
  uint in_stack_0000003c;
  uint in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  undefined4 in_stack_ffffffd0;
  undefined1 uVar23;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uVar23 = (undefined1)((uint)in_stack_ffffffd0 >> 0x18);
  FUN_0c130d20(6,0x2cbdf398,0x2cbde740,0x2cd3b1dc);
  puRam2011d64c = (undefined4 *)func_0x0c4c7a40(0x18);
  iVar15 = 0x2011d64c;
  if (puRam2011d64c == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb9997c,0x2cbdf3c0,0x2cd3b1dc);
    return;
  }
  func_0x0c4c9520(puRam2011d64c,0,0x18);
  uRam2011d648 = param_3;
  *puRam2011d64c = param_1;
  if ((int)param_3 < 2) {
    if ((int)param_3 < 0) {
      FUN_0c57a6ac();
      iVar15 = FUN_0c31ae94(0x2cb87660,0);
      if (iVar15 != 0) {
        iVar15 = 1;
      }
      FUN_0c130d20(6,0x2cbdf3d4,0x2cbde740,0x2cd3b1a8,iVar15);
      goto LAB_0c580f5c;
    }
LAB_0c580fd4:
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0c580e48(param_3,&uStack_2c,&uStack_28,&uStack_24);
    puVar3 = puRam2011d64c;
    uVar8 = FUN_0c40a6c4(param_2,uStack_2c,1,0,0);
    puVar4 = puRam2011d64c;
    puVar3[1] = uVar8;
    FUN_0c40a9c8(puVar4[1]);
    uVar9 = FUN_0c9a7244(param_2);
    func_0x0c4c89c0(uVar9,0,0);
    func_0x0c4c7c60(uVar9,0,0);
    func_0x0c4c80a0(uVar9,0,0);
    func_0x0c4c93c0(uVar9,0,0);
    func_0x0c4c83f8(uVar9,0,0);
    func_0x0c4c8770(uVar9,0,0);
    func_0x0c4c8628(uVar9,0x150,0x1a8);
    func_0x0c4c9188(uVar9,2,0,0x38);
    func_0x0c4c93c0(uVar9,0x20,0);
    puVar3 = puRam2011d64c;
    uVar8 = FUN_0c408514(uVar9);
    puVar4 = puRam2011d64c;
    puVar3[3] = uVar8;
    *(uint *)(puVar4[3] + 0x18) = param_3;
    FUN_0c408560(puVar4[3],0,uStack_24,0,0,0,1);
    func_0x0c4c9188(puRam2011d64c[3],2,0,0);
    uVar8 = FUN_0c408c60(puRam2011d64c[3]);
    func_0x0c4c83f0(uVar8,&UNK_0c6412ad,7,param_2);
    FUN_0c408ce0(puRam2011d64c[3],0);
    puVar3 = puRam2011d64c;
    uVar8 = func_0x0c4c8f30(uVar9);
    puVar4 = puRam2011d64c;
    puVar3[2] = uVar8;
    uVar16 = puVar4[2];
    uVar8 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar16,uVar8,0);
    func_0x0c4c8a70(puRam2011d64c[2],CONCAT22((short)(CONCAT13(uVar23,0x990000) >> 0x10),0x9999),0);
    func_0x0c4c8420(puRam2011d64c[2],0x130);
    func_0x0c4c9490(puRam2011d64c[2],uStack_28);
    func_0x0c4c8ef0(puRam2011d64c[2],puRam2011d64c[3],0xe,0,8);
  }
  else {
    uVar9 = unaff_r9;
    if (param_3 - 3 < 2) goto LAB_0c580fd4;
  }
  uVar8 = FUN_0c57a6ac();
  psVar7 = (short *)FUN_0c31ae94(0x2cb87660,0);
  psVar20 = psVar7;
  if (psVar7 != (short *)0x0) {
    psVar20 = (short *)0x1;
  }
  pcVar11 = (char *)0x2cbde740;
  lVar22 = FUN_0c130d20(6,0x2cbdf3d4,0x2cbde740,0x2cd3b1a8,psVar20);
  bVar21 = 3 < param_3;
  uVar13 = 0xc580fc0;
  uVar12 = unaff_r7;
  switch(param_3) {
  case 0:
    goto FUN_0c641150;
  case 1:
    bVar21 = ((uint)pcVar11 & 0x10000000) != 0;
    lVar22 = CONCAT44((int)((ulonglong)lVar22 >> 0x20),(int)pcVar11 << 4);
    break;
  case 2:
    *(undefined2 *)lVar22 = (short)lVar22;
    FUN_0c130d20();
    uVar12 = (uint)*(byte *)((int)psVar7 + 1);
    if (uVar12 == 2) {
      FUN_0c130d20(6,0x2cc1050c,0x2cb9da58,0x2cd493f0,uVar8);
      uVar12 = (uint)*(byte *)((int)psVar7 + 1);
    }
    if (uVar12 - 0x47 < 5) {
      FUN_0c130d20(6,0x2cc10544,0x2cb9da58,0x2cd493f0,uVar12);
    }
    if (*psVar7 == 0x1f01) {
      uVar16 = *(undefined4 *)(psVar7 + 8);
      FUN_0c130d20(6,0x2cc10568,0x2cb9da58,0x2cd493c4,uVar16);
      FUN_0c31af80(0x2cb87a38,uVar16);
    }
    iVar15 = FUN_0c652b54(psVar7);
    if (iVar15 == 0) {
      param_13 = 1;
      uVar6 = FUN_0c7100f4((char)*psVar7,*(char *)((int)psVar7 + 1),&param_13,&stack0x00000034,0x20)
      ;
      FUN_0c718698(uVar8,&stack0x00000034,uVar6,0,0);
      return;
    }
    if ((-1 < iVar15 << 0x1c) || ((char)*psVar7 != '\x02')) goto code_r0x0c640d8c;
    bVar2 = *(byte *)((int)psVar7 + 1);
    if (bVar2 == 8) {
code_r0x0c640de0:
      FUN_0c64898c(10,*(undefined4 *)(param_3 + 4),*(undefined2 *)(param_3 + 8),uVar8);
      goto code_r0x0c640d8c;
    }
    if (8 < bVar2) {
      if (bVar2 == 0x43) {
        FUN_0c64addc((char)psVar7[8]);
      }
      else if (bVar2 == 0x5c) {
        cVar5 = (char)psVar7[8];
        FUN_0c130d20(6,0x2cbd8574,0x2cb9da58,0x2cd49398,cVar5);
        iVar19 = FUN_0c31af80(0x2cbbeacc,cVar5);
        if (iVar19 == 0) {
          CURLOPT_SSLKEY();
          if (cVar5 != '\0') {
            cVar5 = '\x01';
          }
          FUN_0c6516c8(cVar5);
        }
        else {
          FUN_0c130d20(3,0x2cbce2b4,0x2cb9da58,0x2cd49398,0x2cbbeacc);
        }
      }
      goto code_r0x0c640d8c;
    }
    if (bVar2 != 3) {
      if (bVar2 != 7) goto code_r0x0c640d8c;
      goto code_r0x0c640de0;
    }
    if (psVar7[1] != 100) {
      iVar19 = FUN_0c141fe0(0,&stack0xfffffff0);
      if (iVar19 < 0) {
        FUN_0c130d20(3,0x2cc10588,0x2cb9da58,0x2cd493b0,iVar19);
      }
      param_5 = 0;
      param_6 = 0;
      param_7 = 0;
      param_8 = 0;
      param_9 = 0;
      param_10 = 0;
      param_11 = 0;
      param_12 = 0;
      func_0x0c4c8980(&stack0x00000034,0,0x2c);
      uStack_2c = (uint)*(byte *)(psVar7 + 0xb);
      if (uStack_2c == 0) {
        uStack_28 = 0;
      }
      else {
        uStack_28 = (uint)*(byte *)((int)psVar7 + 0x17);
      }
      uStack_24 = (uint)*(byte *)(psVar7 + 0xc);
      if (uStack_24 == 0) {
        sVar1 = 0;
      }
      else {
        sVar1 = psVar7[0xd];
      }
      if ((char)psVar7[0xe] == '\0') {
        uVar16 = 0x2cb31d9c;
        unaff_r8 = 0;
      }
      else {
        uVar16 = *(undefined4 *)(psVar7 + 0x12);
        if (*(char *)((int)psVar7 + 0x21) == '\0') {
          unaff_r8 = 0;
        }
        else {
          unaff_r8 = (int)(char)psVar7[0x11];
        }
      }
      unaff_r9 = (uint)*(byte *)(psVar7 + 0x16);
      if (unaff_r9 == 0) {
        unaff_r10 = 0;
      }
      else {
        unaff_r10 = (uint)*(byte *)((int)psVar7 + 0x2d);
      }
      FUN_0c130d20(6,0x2cc105ac,0x2cb9da58,0x2cd493b0,psVar7[8],uVar16,(char)psVar7[0xe],sVar1,
                   uStack_24);
      in_stack_00000048 = (ushort)psVar7[8] - 0x76c;
      in_stack_00000044 = *(byte *)(psVar7 + 9) - 1;
      in_stack_00000040 = (uint)*(byte *)((int)psVar7 + 0x13);
      in_stack_0000003c = (uint)*(byte *)(psVar7 + 10);
      in_stack_00000038 = (uint)*(byte *)((int)psVar7 + 0x15);
      if ((char)psVar7[0xb] != '\0') {
        in_stack_00000034 = (uint)*(byte *)((int)psVar7 + 0x17);
      }
      lVar22 = FUN_0c134b3c(&stack0x00000034);
      if ((char)psVar7[0xc] != '\0') {
        param_11 = (uint)(ushort)psVar7[0xd] * 1000000;
      }
      unaff_r7 = (uint)*(byte *)(psVar7 + 0xe);
      if (unaff_r7 != 0) {
        uVar13 = (uint)*(byte *)(psVar7 + 0x10);
        if (*(char *)((int)psVar7 + 0x21) != '\0') {
          uVar9 = (uint)*(byte *)(psVar7 + 0x11);
        }
        goto FUN_0c64112c;
      }
      pcVar11 = (char *)0x200defd8;
      uVar9 = unaff_r7;
      goto code_r0x0c641198;
    }
    goto code_r0x0c64122e;
  case 3:
    break;
  case 4:
FUN_0c64112c:
    cRam201259e0 = (char)uVar13 + (char)uVar9;
    unaff_r11 = (char *)0x201259e0;
    uVar13 = cRam201259e0 * 900;
    bVar21 = uVar13 <= (uint)lVar22;
    lVar22 = CONCAT44((int)((ulonglong)lVar22 >> 0x20),(uint)lVar22 + cRam201259e0 * -900);
    break;
  default:
LAB_0c580f5c:
    isArray(puRam2011d64c[3],0);
    FUN_0c409234(puRam2011d64c[3]);
    uRam2011d644 = FUN_0c981450(0xc0003,&UNK_0c641221,0,param_3);
    return;
  }
  param_9 = (undefined4)lVar22;
  pcVar11 = (char *)0x200defd8;
  param_10 = ((int)((ulonglong)lVar22 >> 0x20) - ((int)uVar13 >> 0x1f)) - (uint)!bVar21;
  uVar9 = (uint)bRam200defd8;
  uVar12 = unaff_r7;
FUN_0c641150:
  iVar19 = *(int *)(psVar7 + 0x12);
  unaff_r7 = uVar12;
  if ((uVar9 == 0) &&
     ((uVar9 = 0, iVar19 == 0 || (iVar10 = func_0x0c4c9518(iVar19,0x20125888), iVar10 == 0)))) {
code_r0x0c641172:
    if (*unaff_r11 != cRam20125886) goto code_r0x0c641184;
    unaff_r7 = 0;
code_r0x0c641282:
    if (_param_9 != CONCAT44(unaff_r9,unaff_r8)) {
      iVar19 = unaff_r10 - param_11;
      if (iVar19 < 0) {
        iVar19 = -iVar19;
      }
      if (iVar19 < 0xf4241) goto code_r0x0c6412fe;
code_r0x0c6412a4:
      iVar19 = FUN_0c141fe0(0,&param_5);
      if (iVar19 == 0) {
        param_11 = param_11 + (param_7 - unaff_r10);
        FUN_0c130d20(6,0x2cc1062c,0x2cb9da58,0x2cd493b0,(param_7 - unaff_r10) / 1000);
      }
      goto code_r0x0c6411a0;
    }
code_r0x0c6412fe:
    if (uVar9 != 0) goto code_r0x0c6412a4;
    cVar17 = '\0';
    if ((char)psVar7[0x16] == '\0') {
      if (*pcVar11 == '\0') {
        cVar18 = cRam20125885;
        if (cRam20125885 == '\0') goto code_r0x0c6413f6;
        uVar16 = 0x2cb96a90;
        cVar18 = '\0';
        cVar5 = '\0';
      }
      else {
        uVar16 = 0x2cb96a90;
        cVar18 = '\0';
        cVar5 = cVar17;
      }
      goto code_r0x0c6411fc;
    }
    cVar18 = *(char *)((int)psVar7 + 0x2d);
    if (cRam20125885 != cVar18) goto code_r0x0c6412f0;
code_r0x0c6413f6:
    if (unaff_r7 != 0) {
      cVar5 = '\0';
      goto code_r0x0c64120e;
    }
  }
  else {
    FUN_0c130d20(6,0x2cc10600,0x2cb9da58,0x2cd493b0,iVar19);
    FUN_0c130ab8(0x20125888,*(undefined4 *)(psVar7 + 0x12),0x40);
    uVar9 = uVar12;
    if (*pcVar11 == '\0') goto code_r0x0c641172;
    iVar19 = FUN_0c31adb0(0x2cb719a0,&param_13,0);
    if (0 < iVar19) {
      iVar19 = FUN_0c12bcd8(&param_13);
      unaff_r7 = *unaff_r11 - iVar19;
      if (*unaff_r11 - iVar19 != 0) {
        unaff_r7 = 1;
      }
    }
code_r0x0c641184:
    cRam20125886 = *unaff_r11;
    FUN_0c130d20(6,0x2cc10614,0x2cb9da58,0x2cd493b0,(int)cRam20125886);
    lVar22 = CONCAT44(param_10,param_9);
    uVar9 = uVar12;
code_r0x0c641198:
    _param_9 = lVar22;
    if (*pcVar11 == '\0') goto code_r0x0c641282;
code_r0x0c6411a0:
    iVar10 = FUN_0c141e54(0,&param_9);
    iVar14 = (int)cRam201259e0;
    iVar19 = param_11;
    FUN_0c130d20(6,0x2cc10640,0x2cb9da58,0x2cd493b0,param_9,param_11,iVar14);
    if (iVar10 < 0) {
      FUN_0c130d20(3,0x2cc10674,0x2cb9da58,0x2cd493b0,iVar10,iVar19,iVar14);
    }
    cVar5 = (char)psVar7[0x16];
    cVar17 = *pcVar11;
    if (cVar5 == '\0') {
      if (cVar17 == '\0') {
        cVar18 = '\0';
        if (cRam20125885 == '\0') {
          cVar5 = '\x01';
          goto code_r0x0c64120e;
        }
        uVar16 = 0x2cb96a90;
        cVar5 = cRam20125885;
      }
      else {
        uVar16 = 0x2cb96a90;
        cVar18 = '\0';
        cVar5 = cVar17;
      }
code_r0x0c6411fc:
      cRam20125885 = cVar18;
      FUN_0c130d20(6,0x2cc1069c,0x2cb9da58,0x2cd493b0,uVar16);
    }
    else {
      cVar18 = *(char *)((int)psVar7 + 0x2d);
      if ((cVar17 != '\0') || (cVar17 = cVar5, cRam20125885 != cVar18)) {
code_r0x0c6412f0:
        uVar16 = 0x2cb96a90;
        cVar5 = cVar17;
        if (cVar18 != '\0') {
          uVar16 = 0x2cbab0a0;
        }
        goto code_r0x0c6411fc;
      }
    }
code_r0x0c64120e:
    uVar9 = (uint)*(byte *)(psVar7 + 0xe);
    if (uVar9 != 0) {
      uVar9 = *(uint *)(psVar7 + 0x12);
    }
    FUN_0c64958c(cVar18,cVar5,unaff_r7,(int)cRam201259e0,uVar9);
  }
  if (*pcVar11 != '\0') {
    *pcVar11 = '\0';
  }
code_r0x0c64122e:
  uVar16 = FUN_0c131664(0);
  FUN_0c31af80(0x2cbc8444,uVar16);
code_r0x0c640d8c:
  if (iVar15 << 0x1f < 0) {
    if (*psVar7 == 0x202) {
      FUN_0c130d20(6,0x2cc106b8,0x2cb9da58,0x2cd493f0,uVar8);
    }
    FUN_0c64898c(10,*(undefined4 *)(param_3 + 4),*(undefined2 *)(param_3 + 8),uVar8);
  }
  if (iVar15 << 0x1e < 0) {
    FUN_0c6489bc(10,*(undefined4 *)(param_3 + 4),*(undefined2 *)(param_3 + 8),uVar8);
  }
  if (iVar15 << 0x1d < 0) {
    FUN_0c6489ec(10,*(undefined4 *)(param_3 + 4),*(undefined2 *)(param_3 + 8),uVar8);
  }
  return;
}


