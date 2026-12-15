// FUN_0c15ce54 @ 0xc15ce54  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c15ce54(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  int iVar8;
  int iVar9;
  int unaff_r8;
  int *unaff_r9;
  float *unaff_r11;
  float fVar10;
  undefined4 uVar11;
  
  iVar8 = *(int *)(unaff_r4 + 0xc);
  iVar9 = *(int *)(unaff_r4 + 0x10);
  uVar1 = FUN_0c161518();
  FUN_0c162628((float)(longlong)*unaff_r9,(float)(longlong)unaff_r9[1],
               (float)(longlong)((unaff_r9[2] - *unaff_r9) + 1),
               (float)(longlong)((unaff_r9[3] - unaff_r9[1]) + 1),0);
  FUN_0c162230(uVar1);
  FUN_0c161648(uVar1);
  *(int *)(iVar9 + -0xd) = unaff_r5 + 0x40;
  uVar2 = *(undefined4 *)(iVar8 + -200);
  uVar3 = *(undefined4 *)(iVar8 + -0xc4);
  uVar6 = *(undefined4 *)(iVar8 + -0xc0);
  *(undefined4 *)(iVar9 + 0x9f) = *(undefined4 *)(iVar8 + -0xcc);
  *(undefined4 *)(iVar9 + 0xa3) = uVar2;
  *(undefined4 *)(iVar9 + 0xa7) = uVar3;
  *(undefined4 *)(iVar9 + 0xab) = uVar6;
  uVar2 = *(undefined4 *)(iVar8 + -0xb8);
  uVar3 = *(undefined4 *)(iVar8 + -0xb4);
  uVar6 = *(undefined4 *)(iVar8 + -0xb0);
  *(undefined4 *)(iVar9 + 0xaf) = *(undefined4 *)(iVar8 + -0xbc);
  *(undefined4 *)(iVar9 + 0xb3) = uVar2;
  *(undefined4 *)(iVar9 + 0xb7) = uVar3;
  *(undefined4 *)(iVar9 + 0xbb) = uVar6;
  uVar2 = *(undefined4 *)(iVar8 + -0xa8);
  uVar3 = *(undefined4 *)(iVar8 + -0xa4);
  iVar7 = *(int *)(iVar8 + -0xa0);
  *(undefined4 *)(iVar9 + 0xbf) = *(undefined4 *)(iVar8 + -0xac);
  *(undefined4 *)(iVar9 + 0xc3) = uVar2;
  *(undefined4 *)(iVar9 + 199) = uVar3;
  *(int *)(iVar9 + 0xcb) = iVar7;
  uVar1 = FUN_0c161620(uVar1);
  fVar10 = *unaff_r11;
  *(undefined4 *)(iVar9 + -0x11) = uVar1;
  if (((((fVar10 == 1.0) || (fVar10 == -1.0)) && (unaff_r11[1] == 0.0)) && (unaff_r11[3] == 0.0)) &&
     (((unaff_r11[4] == 1.0 || (unaff_r11[4] == -1.0)) &&
      ((unaff_r11[6] == 0.0 && ((unaff_r11[7] == 0.0 && (unaff_r11[8] == 1.0)))))))) {
    fVar10 = unaff_r11[2] - (float)(longlong)(int)unaff_r11[2];
    if ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0) {
      fVar10 = fVar10 + 1.0;
    }
    if ((fVar10 == 0.4 || fVar10 < 0.4 != NAN(fVar10)) || (-1 < (int)((uint)(fVar10 < 0.6) << 0x1f))
       ) {
      fVar10 = unaff_r11[5] - (float)(longlong)(int)unaff_r11[5];
      if ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0) {
        fVar10 = fVar10 + 1.0;
      }
      if (fVar10 == 0.4 || fVar10 < 0.4 != NAN(fVar10)) {
        *(undefined4 *)(iVar9 + -0x15) = 0;
      }
      else {
        iVar8 = (uint)(fVar10 < 0.6) << 0x1f;
        if (iVar8 < 0) {
          iVar7 = 1;
        }
        if (-1 < iVar8) {
          iVar7 = 0;
        }
        *(int *)(iVar9 + -0x15) = iVar7 << 0xd;
      }
      goto LAB_0c15cffe;
    }
  }
  *(undefined4 *)(iVar9 + -0x15) = 0x2000;
LAB_0c15cffe:
  iVar7 = FUN_0c165cd0();
  if (iVar7 != 0) {
    FUN_0c175ce8(4,0x2cbdb4c0,0x11f,0x2cd81828,_FUN_0c15d390);
    FUN_0c164b08(*(undefined4 *)(iVar9 + -0xd));
    FUN_0c1648c8(*(undefined4 *)(iVar9 + -0x11));
    FUN_0c175ce8(4,0x2cbdb4c0,0x12f,0x2cd81828,_FUN_0c15d380,0x1900);
    FUN_0c164bd4(iVar9 + 0x9f);
    FUN_0c164b08(iVar9 + 0xcf);
    FUN_0c164bd4();
    FUN_0c175ce8(4,0x2cbdb4c0,0x133,0x2cd81828,_FUN_0c15d384,1);
    FUN_0c175ce8(4,0x2cbdb4c0,0x134,0x2cd81828,_FUN_0c15d388,0x1d00);
    FUN_0c164c40(0);
    FUN_0c164c40(*(undefined4 *)(iVar9 + -9));
    FUN_0c175ce8(4,0x2cbdb4c0,0x137,0x2cd81828,_FUN_0c15d38c,*(undefined4 *)(iVar9 + -0x15));
  }
  uVar1 = *(undefined4 *)(iVar9 + -0x15);
  uVar2 = *(undefined4 *)(iVar9 + -9);
  uVar6 = 0x1d00;
  uVar11 = 0;
  uVar3 = 1;
  iVar7 = func_0x0c19617c(*(undefined4 *)(iVar9 + -0xd),*(undefined4 *)(iVar9 + -0x11),0x1900,
                          iVar9 + 0x9f,iVar9 + 0xcf);
  if (iVar7 != 0) {
    FUN_0c175ce8(3,0x2cbdb4c0,0x11f,0x2cd81828,_FUN_0c15d374,iVar7,uVar3,uVar6,uVar11,uVar2,uVar1);
    FUN_0c164264(iVar7);
    FUN_0c164b08(*(undefined4 *)(iVar9 + -0xd));
    FUN_0c1648c8(*(undefined4 *)(iVar9 + -0x11));
    FUN_0c175ce8(4,0x2cbdb4c0,0x12f,0x2cd81828,_FUN_0c15d380,0x1900);
    FUN_0c164bd4(iVar9 + 0x9f);
    FUN_0c164b08(iVar9 + 0xcf);
    FUN_0c164bd4();
    FUN_0c175ce8(4,0x2cbdb4c0,0x133,0x2cd81828,_FUN_0c15d384,1);
    FUN_0c175ce8(4,0x2cbdb4c0,0x134,0x2cd81828,_FUN_0c15d388,0x1d00);
    FUN_0c164c40(0);
    FUN_0c164c40(*(undefined4 *)(iVar9 + -9));
    FUN_0c175ce8(4,0x2cbdb4c0,0x137,0x2cd81828,_FUN_0c15d38c,*(undefined4 *)(iVar9 + -0x15));
  }
  FUN_0c161594();
  if (*(int *)(*(int *)(unaff_r4 + 0x24) + 0x14) != 0) {
    FUN_0c171dec();
    FUN_0c1635cc(*(undefined4 *)(unaff_r5 + 0x38),*(undefined4 *)(unaff_r4 + 0x24));
  }
  if ((*(int *)(iVar9 + -5) != 0) && (unaff_r8 != 0)) {
    FUN_0c15bcfc();
  }
  sVar4 = *(short *)(unaff_r5 + 0x3e) + 1;
  *(short *)(unaff_r5 + 0x3e) = sVar4;
  if (sVar4 != 0) {
    uVar1 = *(undefined4 *)(iVar9 + 0x19b);
    uVar2 = *(undefined4 *)(iVar9 + 0x19f);
    uVar3 = *(undefined4 *)(iVar9 + 0x1a7);
    uVar6 = *(undefined4 *)(iVar9 + 0x1bb);
    *(undefined2 *)(unaff_r5 + 0x3e) = 0;
    uVar5 = *(short *)(unaff_r5 + 0x3c) + 1;
    *(ushort *)(unaff_r5 + 0x3c) = uVar5;
    if (7 < uVar5) {
      *(undefined4 *)(iVar9 + 0x1bb) = uVar6;
      *(undefined4 *)(iVar9 + 0x1b7) = uVar3;
      *(undefined4 *)(iVar9 + 0x1b3) = uVar2;
      *(undefined4 *)(iVar9 + 0x1af) = uVar1;
      if (cRam20101305 == '\0') {
        iVar7 = func_0x0c195ed4();
      }
      else {
        *(undefined4 *)(iVar9 + 0x1a7) = 0x2cbddaac;
        FUN_0c175ce8(4,0x2cbdd238,0x542,0x2cd82168);
        iVar7 = func_0x0c195ed4();
      }
      if (iVar7 != 0) {
        *(undefined4 *)(iVar9 + 0x1a7) = 0x2cbddad0;
        *(int *)(iVar9 + 0x1ab) = iVar7;
        FUN_0c175ce8(3,0x2cbdd238,0x542,0x2cd82168);
        FUN_0c164264(iVar7);
      }
      FUN_0c160b0c(*(undefined4 *)(unaff_r5 + 0x28));
      FUN_0c163638();
      FUN_0c163638(*(undefined4 *)(unaff_r5 + 0x24));
      FUN_0c163638(*(undefined4 *)(unaff_r5 + 0x34));
      FUN_0c163638(*(undefined4 *)(unaff_r5 + 0x38));
      *(undefined2 *)(unaff_r5 + 0x3c) = 0;
      return;
    }
    return;
  }
  return;
}


