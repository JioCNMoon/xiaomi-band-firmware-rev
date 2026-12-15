// FUN_0c15ebe0 @ 0xc15ebe0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c15ebe0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r7;
  undefined2 uVar9;
  float *pfVar10;
  int unaff_r10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  software_hlt(0x10);
  iVar8 = param_4 + unaff_r4;
  if (param_1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar4 = FUN_0c165348();
  if (iVar4 == 0) goto LAB_0c15e170;
  pfVar10 = (float *)(unaff_r7 + 0x9c);
  *pfVar10 = *(float *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0xb8) = *(undefined4 *)(unaff_r7 + 0x58);
  cVar1 = *(char *)(iVar8 + 7);
  *(undefined4 *)(unaff_r7 + 0xbc) = *(undefined4 *)(unaff_r7 + 0x5c);
  *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r7 + 0xc4) = *(undefined4 *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r7 + 200) = *(undefined4 *)(unaff_r7 + 0x68);
  if (cVar1 == '\0') {
    func_0x0c195fac(pfVar10);
  }
  uVar5 = *(undefined4 *)(iVar8 + 0xf0);
  uVar6 = *(undefined4 *)(iVar8 + 0xf4);
  uVar7 = *(undefined4 *)(iVar8 + 0xf8);
  *(undefined4 *)(unaff_r7 + 0xcc) = *(undefined4 *)(iVar8 + 0xec);
  *(undefined4 *)(unaff_r7 + 0xd0) = uVar5;
  *(undefined4 *)(unaff_r7 + 0xd4) = uVar6;
  *(undefined4 *)(unaff_r7 + 0xd8) = uVar7;
  uVar5 = *(undefined4 *)(iVar8 + 0x100);
  uVar6 = *(undefined4 *)(iVar8 + 0x104);
  uVar7 = *(undefined4 *)(iVar8 + 0x108);
  *(undefined4 *)(unaff_r7 + 0xdc) = *(undefined4 *)(iVar8 + 0xfc);
  *(undefined4 *)(unaff_r7 + 0xe0) = uVar5;
  *(undefined4 *)(unaff_r7 + 0xe4) = uVar6;
  *(undefined4 *)(unaff_r7 + 0xe8) = uVar7;
  uVar5 = *(undefined4 *)(iVar8 + 0x10c);
  *(undefined4 *)(unaff_r7 + 0xec) = uVar5;
  FUN_0c165654(pfVar10,unaff_r7 + 0xcc,uVar6,uVar5,param_3,param_4);
  if (*(int *)(unaff_r7 + 0x20) != 0xff) {
    func_0x0c196304(unaff_r7 + 0x148,iVar8 + 8,0x70);
    *(char *)(unaff_r7 + 0x194) =
         (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x194) *
                       (int)(short)*(undefined4 *)(unaff_r7 + 0x20) * 0x8081) >> 0x17);
  }
  uVar5 = FUN_0c1651f4();
  *(undefined4 *)(unaff_r7 + 8) = uVar5;
  if (*(int *)(iVar8 + 0x58) != 0) {
    FUN_0c165b78();
  }
  iVar4 = unaff_r10 + 0x40;
  *(int *)(unaff_r7 + 4) = iVar4;
  if (((((*pfVar10 == 1.0) || (*pfVar10 == -1.0)) && (*(float *)(unaff_r7 + 0xa0) == 0.0)) &&
      (*(float *)(unaff_r7 + 0xa8) == 0.0)) &&
     (((*(float *)(unaff_r7 + 0xac) == 1.0 || (*(float *)(unaff_r7 + 0xac) == -1.0)) &&
      ((*(float *)(unaff_r7 + 0xb4) == 0.0 &&
       ((*(float *)(unaff_r7 + 0xb8) == 0.0 && (*(float *)(unaff_r7 + 0xbc) == 1.0)))))))) {
    fVar11 = *(float *)(unaff_r7 + 0xa4) - (float)(longlong)(int)*(float *)(unaff_r7 + 0xa4);
    if ((int)((uint)(fVar11 < 0.0) << 0x1f) < 0) {
      fVar11 = fVar11 + 1.0;
    }
    if ((fVar11 != 0.4 && fVar11 < 0.4 == NAN(fVar11)) && ((int)((uint)(fVar11 < 0.6) << 0x1f) < 0))
    goto LAB_0c15ee90;
    fVar11 = *(float *)(unaff_r7 + 0xb0) - (float)(longlong)(int)*(float *)(unaff_r7 + 0xb0);
    if ((int)((uint)(fVar11 < 0.0) << 0x1f) < 0) {
      fVar11 = fVar11 + 1.0;
    }
    if (fVar11 == 0.4 || fVar11 < 0.4 != NAN(fVar11)) {
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
    }
    else {
      iVar2 = (uint)(fVar11 < 0.6) << 0x1f;
      if (iVar2 < 0) {
        iVar4 = 1;
      }
      if (-1 < iVar2) {
        iVar4 = 0;
      }
      *(int *)(unaff_r7 + 0x10) = iVar4 << 0xd;
    }
  }
  else {
LAB_0c15ee90:
    *(undefined4 *)(unaff_r7 + 0x10) = 0x2000;
  }
  iVar4 = FUN_0c165cd0();
  if (iVar4 != 0) {
    FUN_0c175ce8(4,0x2cbdb4c0,0x11f,0x2cd818f4,_FUN_0c15f0d4);
    FUN_0c164b08(*(undefined4 *)(unaff_r7 + 4));
    FUN_0c1648c8(*(undefined4 *)(unaff_r7 + 0x18));
    FUN_0c175ce8(4,0x2cbdb4c0,0x12f,0x2cd818f4,_FUN_0c15f0bc,*(undefined4 *)(unaff_r7 + 0xc));
    FUN_0c164bd4(unaff_r7 + 0x3c);
    FUN_0c164b08();
    FUN_0c164bd4(pfVar10);
    FUN_0c175ce8(4,0x2cbdb4c0,0x133,0x2cd818f4,_FUN_0c15f0c0,*(undefined4 *)(unaff_r7 + 0x1c));
    FUN_0c175ce8(4,0x2cbdb4c0,0x134,0x2cd818f4,_FUN_0c15f0cc,0x1d00);
    FUN_0c164c40(0);
    FUN_0c164c40(*(undefined4 *)(unaff_r7 + 8));
    FUN_0c175ce8(4,0x2cbdb4c0,0x137,0x2cd818f4,_FUN_0c15f0d0,*(undefined4 *)(unaff_r7 + 0x10));
  }
  uVar5 = *(undefined4 *)(unaff_r7 + 0x10);
  uVar6 = *(undefined4 *)(unaff_r7 + 8);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x1c);
  uVar12 = 0x1d00;
  uVar13 = 0;
  iVar4 = func_0x0c19617c(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 0x18),
                          *(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x3c);
  if (iVar4 != 0) {
    FUN_0c175ce8(3,0x2cbdb4c0,0x11f,0x2cd818f4,_FUN_0c15f0c4,iVar4,uVar7,uVar12,uVar13,uVar6,uVar5);
    FUN_0c164264(iVar4);
    FUN_0c164b08(*(undefined4 *)(unaff_r7 + 4));
    FUN_0c1648c8(*(undefined4 *)(unaff_r7 + 0x18));
    FUN_0c175ce8(4,0x2cbdb4c0,0x12f,0x2cd818f4,_FUN_0c15f0bc,*(undefined4 *)(unaff_r7 + 0xc));
    FUN_0c164bd4(unaff_r7 + 0x3c);
    FUN_0c164b08();
    FUN_0c164bd4(pfVar10);
    FUN_0c175ce8(4,0x2cbdb4c0,0x133,0x2cd818f4,_FUN_0c15f0c0,*(undefined4 *)(unaff_r7 + 0x1c));
    FUN_0c175ce8(4,0x2cbdb4c0,0x134,0x2cd818f4,_FUN_0c15f0cc,0x1d00);
    FUN_0c164c40(0);
    FUN_0c164c40(*(undefined4 *)(unaff_r7 + 8));
    FUN_0c175ce8(4,0x2cbdb4c0,0x137,0x2cd818f4,_FUN_0c15f0d0,*(undefined4 *)(unaff_r7 + 0x10));
  }
  if (*(int *)(iVar8 + 0x58) != 0) {
    FUN_0c165b78(0);
  }
  FUN_0c1635cc(*(undefined4 *)(unaff_r10 + 0x24));
LAB_0c15e170:
  if (*(char *)(iVar8 + 0x115) != '\0') {
    iVar4 = FUN_0c161620(*(undefined4 *)(unaff_r7 + 0x24));
    iVar2 = FUN_0c163e64();
    if (iVar2 == 0) {
      FUN_0c175ce8(3,0x2cbdb958,0xdd,0x2cd818e8,0x2cbdbaa8);
    }
    else {
      FUN_0c1616e8(iVar2,*(undefined1 *)(iVar4 + 0x10));
      uVar5 = FUN_0c161620(iVar2);
      uVar3 = *(byte *)(iVar8 + 0x1f0) - 1 & 0xff;
      if (uVar3 < 10) {
        uVar9 = *(undefined2 *)(uVar3 * 2 + 0x2cd818d4);
      }
      else {
        uVar9 = 1;
      }
      cVar1 = *(char *)(iVar8 + 0x110);
      if (cVar1 == '\0') {
        iVar2 = unaff_r10 + 0x40;
        iVar4 = (int)((uint)*(byte *)(iVar8 + 0x114) *
                     ((uint)((int)(short)(ushort)*(byte *)(iVar8 + 0x115) *
                             (int)(short)*(undefined4 *)(unaff_r7 + 0x20) * 0x8081) >> 0x17)) >> 8;
        uVar3 = iVar4 << 0x18 | iVar4 * (uint)*(byte *)(iVar8 + 0x113) * 0x8081 >> 0x17 |
                (iVar4 * (uint)*(byte *)(iVar8 + 0x111) * 0x8081 >> 0x17) << 0x10 |
                (iVar4 * (uint)*(byte *)(iVar8 + 0x112) * 0x8081 >> 0x17) << 8;
        iVar8 = FUN_0c165cd0();
        if (iVar8 != 0) {
          FUN_0c175ce8(4,0x2cbdb4c0,0xf9,0x2cd8190c,0x2cbdb694);
          FUN_0c164b08(iVar2);
          FUN_0c1648c8(uVar5);
          FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd8190c,_FUN_0c15ebe0,0x1901);
          FUN_0c164bd4(unaff_r7 + 0x3c);
          FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd8190c,_FUN_0c15ebe4,uVar9);
          FUN_0c164c40(uVar3);
        }
        iVar8 = func_0x0c19640c(iVar2,uVar5,0x1901,unaff_r7 + 0x3c,uVar9,uVar3);
        if (iVar8 != 0) {
          FUN_0c175ce8(3,0x2cbdb4c0,0xf9,0x2cd8190c,0x2cbdb6e4,iVar8);
          FUN_0c164264(iVar8);
          FUN_0c164b08(iVar2);
          FUN_0c1648c8(uVar5);
          uVar5 = _FUN_0c15ebe4;
          FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd8190c,_FUN_0c15ebe0,0x1901);
          FUN_0c164bd4(unaff_r7 + 0x3c);
          FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd8190c,uVar5,uVar9);
          FUN_0c164c40(uVar3);
        }
      }
      else if (cVar1 == '\x02') {
        *(undefined4 *)(unaff_r7 + 0x148) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(unaff_r7 + 0x14c) = *(undefined4 *)(unaff_r7 + 0x40);
        *(undefined4 *)(unaff_r7 + 0x150) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(unaff_r7 + 0x154) = *(undefined4 *)(unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r7 + 0x158) = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(unaff_r7 + 0x15c) = *(undefined4 *)(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x54);
        *(undefined4 *)(unaff_r7 + 0x164) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r7 + 0x168) = *(undefined4 *)(unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0x16c) = *(undefined4 *)(unaff_r7 + 0x60);
        *(undefined4 *)(unaff_r7 + 0x170) = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(unaff_r7 + 0x174) = *(undefined4 *)(unaff_r7 + 0x68);
        uVar6 = *(undefined4 *)(iVar8 + 0x1ac);
        uVar7 = *(undefined4 *)(iVar8 + 0x1b0);
        uVar12 = *(undefined4 *)(iVar8 + 0x1b4);
        *(undefined4 *)(unaff_r7 + 0x1b8) = *(undefined4 *)(iVar8 + 0x1a8);
        *(undefined4 *)(unaff_r7 + 0x1bc) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x1c0) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x1c4) = uVar12;
        uVar6 = *(undefined4 *)(iVar8 + 0x1bc);
        uVar7 = *(undefined4 *)(iVar8 + 0x1c0);
        uVar12 = *(undefined4 *)(iVar8 + 0x1c4);
        *(undefined4 *)(unaff_r7 + 0x1c8) = *(undefined4 *)(iVar8 + 0x1b8);
        *(undefined4 *)(unaff_r7 + 0x1cc) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x1d0) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x1d4) = uVar12;
        *(undefined4 *)(unaff_r7 + 0x1d8) = *(undefined4 *)(iVar8 + 0x1c8);
        FUN_0c165654(unaff_r7 + 0x148,unaff_r7 + 0x1b8);
        FUN_0c160b2c(*(undefined4 *)(unaff_r10 + 0x28),unaff_r10 + 0x40,uVar5,iVar8 + 0x134,
                     unaff_r7 + 0x148,unaff_r7 + 0x3c,0x1901,uVar9);
      }
      else {
        FUN_0c175ce8(2,0x2cbdb958,0x123,0x2cd818e8,0x2cbdba90,cVar1);
      }
      FUN_0c163f40();
    }
  }
  FUN_0c161594();
  FUN_0c165a54();
  return;
}


