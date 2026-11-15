// get_focus_cb @ 0xc3c450c  (thumb)

void get_focus_cb(void)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  int unaff_r4;
  short *unaff_r5;
  short unaff_r6;
  uint uVar8;
  int *unaff_r7;
  int unaff_r8;
  short unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  func_0x0c1baae4();
  unaff_r7[3] = (int)*(short *)(unaff_r4 + 0x14);
  iVar4 = func_0x0c1c076c();
  unaff_r7[1] = iVar4;
  if (unaff_r7[4] == 2) {
    if (*(char *)((int)unaff_r5 + 9) < '\0') {
      iVar4 = func_0x0c1ba19a();
      unaff_r7[5] = iVar4;
    }
    else {
      unaff_r7[5] = 0;
    }
    iVar4 = (int)*(short *)(unaff_r4 + 0x1a);
    if (*(short *)(*(int *)(unaff_r10 + 0xc) + 6) < iVar4) {
      return;
    }
    if ((int)*(short *)(unaff_r7[0x14] + 8) + iVar4 + unaff_r7[5] + (int)*unaff_r5 <
        (int)*(short *)(*(int *)(unaff_r10 + 0xc) + 2)) {
      return;
    }
  }
  else {
    if (*(char *)((int)unaff_r5 + 9) < '\0') {
      iVar4 = func_0x0c1ba18c();
      unaff_r7[5] = iVar4;
    }
    else {
      unaff_r7[5] = 0;
    }
    iVar4 = (int)*(short *)(unaff_r4 + 0x16);
  }
  *unaff_r7 = iVar4;
  unaff_r7[2] = unaff_r11 * unaff_r8 * 0x100 >> 0x10;
  sVar2 = (unaff_r6 + unaff_r9 + (short)unaff_r7[3]) - (short)unaff_r7[1];
  func_0x0c1c3e60(unaff_r7 + 0xc);
  func_0x0c1bac18();
  *(undefined2 *)(unaff_r7 + 0xe) = 0;
  *(undefined2 *)((int)unaff_r7 + 0x36) = 0;
  func_0x0c1bf0b8(unaff_r7 + 0x1e);
  unaff_r7[0x1f] = 0x2c6ed188;
  unaff_r7[0x20] = 6;
  unaff_r7[0x2b] = 0x60000;
  unaff_r7[0x2c] = 2;
  unaff_r7[0x23] = (int)(unaff_r7 + 0x13);
  unaff_r7[0x24] = (int)(unaff_r7 + 0xc);
  iVar4 = unaff_r7[4] + -2;
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  iVar7 = *unaff_r7;
  if ((*(byte *)(unaff_r4 + 0x88) & 7) == 2) {
    unaff_r7[3] = iVar7;
    iVar5 = func_0x0c1c96b0();
    iVar5 = (uint)*(ushort *)(unaff_r4 + 0x84) * iVar5;
    iVar7 = iVar5 >> 8;
    sVar6 = (short)((unaff_r7[2] + iVar7) / (int)(uint)*(ushort *)(unaff_r4 + 0x82));
    unaff_r7[1] = (int)(short)(sVar2 + (short)((sVar6 - iVar7) / 2));
    unaff_r7[2] = (int)(short)(((short)((uint)(unaff_r11 * unaff_r8) >> 8) +
                               (short)((uint)iVar5 >> 8)) - sVar6);
    iVar7 = unaff_r7[3];
  }
  else {
    unaff_r7[1] = (int)sVar2;
  }
  uVar8 = 0;
  *(short *)((int)unaff_r7 + 0x22) = (short)iVar7;
  unaff_r7[3] = ((ushort)unaff_r5[3] & 0x7fff) * (((ushort)unaff_r5[4] & 0x7fff) - 1);
  do {
    uVar1 = ((ushort)unaff_r5[3] & 0x7fff) * (uVar8 / ((ushort)unaff_r5[3] & 0x7fff));
    sVar2 = (short)((uVar8 * (unaff_r7[2] - (int)(short)unaff_r7[0xd])) / (uint)unaff_r7[3]) +
            (short)unaff_r7[1];
    *(short *)(unaff_r7 + 8) = sVar2;
    *(short *)(unaff_r7 + 7) = sVar2;
    if (unaff_r7[4] == 2) {
      if (uVar8 == uVar1) {
        sVar2 = *unaff_r5;
      }
      else {
        sVar2 = unaff_r5[1];
      }
    }
    else {
      if (uVar8 == uVar1) {
        sVar2 = *unaff_r5;
      }
      else {
        sVar2 = unaff_r5[1];
      }
      sVar2 = -sVar2;
    }
    *(short *)((int)unaff_r7 + 0x1e) = *(short *)((int)unaff_r7 + 0x22) + sVar2;
    unaff_r7[0x27] = (int)(unaff_r7 + 8);
    unaff_r7[0x28] = (int)(unaff_r7 + 7);
    iVar7 = func_0x0c1d8286(uVar8,0,unaff_r7[3],(int)*(short *)(unaff_r4 + iVar4 * 2 + 0x74));
    unaff_r7[0x2e] = iVar7;
    if ((uVar8 == uVar1) && (*(char *)((int)unaff_r5 + 9) < '\0')) {
      func_0x0c068350(unaff_r7 + 0xf,0x10,0x2c683dc1,iVar7);
      unaff_r7[0x23] = (int)(unaff_r7 + 0x13);
      unaff_r7[0x29] = (int)(unaff_r7 + 0xf);
      func_0x0c1c0ad4();
      func_0x0c1d9f40(unaff_r7 + 9,unaff_r7[0x29],unaff_r7[0x14],
                      (int)*(short *)((int)unaff_r7 + 0x6a));
      sVar6 = (short)((uint)(((int)(short)unaff_r7[9] - ((int)(short)unaff_r7[9] >> 0x1f)) * 0x8000)
                     >> 0x10);
      sVar2 = (short)unaff_r7[7] - sVar6;
      *(short *)(unaff_r7 + 0xb) = (short)unaff_r7[7] + sVar6;
      *(short *)(unaff_r7 + 10) = sVar2;
      if (unaff_r7[4] == 2) {
        sVar3 = (short)unaff_r7[5] + *(short *)((int)unaff_r7 + 0x1e);
        *(short *)((int)unaff_r7 + 0x2a) = sVar3;
        *(short *)((int)unaff_r7 + 0x2e) = sVar3 + *(short *)((int)unaff_r7 + 0x26);
      }
      else {
        sVar3 = *(short *)((int)unaff_r7 + 0x1e) - (short)unaff_r7[5];
        *(short *)((int)unaff_r7 + 0x2e) = sVar3;
        *(short *)((int)unaff_r7 + 0x2a) = sVar3 - *(short *)((int)unaff_r7 + 0x26);
      }
      sVar3 = *(short *)(unaff_r4 + 0x14);
      if (sVar2 < sVar3) {
        sVar6 = sVar3 + sVar6 * 2;
      }
      if (sVar2 < sVar3) {
        *(short *)(unaff_r7 + 0xb) = sVar6;
      }
      iVar7 = unaff_r7[0xb];
      sVar6 = *(short *)(unaff_r4 + 0x18);
      if (sVar2 < sVar3) {
        *(short *)(unaff_r7 + 10) = sVar3;
      }
      if (sVar6 < (short)iVar7) {
        *(short *)(unaff_r7 + 0xb) = sVar6;
        *(short *)(unaff_r7 + 10) = ((short)unaff_r7[10] - (short)iVar7) + sVar6;
      }
      if ((sVar3 <= (short)unaff_r7[0xb]) && ((short)unaff_r7[10] <= sVar6)) {
        func_0x0c1c5d14();
      }
    }
    else {
      unaff_r7[0x23] = 0;
      unaff_r7[0x29] = 0;
      func_0x0c1c0ad4();
    }
    iVar7 = (int)(short)unaff_r7[0xd] / 2;
    if (((int)*(short *)(unaff_r4 + 0x14) <= (short)unaff_r7[8] + iVar7) &&
       ((short)unaff_r7[7] - iVar7 <= (int)*(short *)(unaff_r4 + 0x18))) {
      func_0x0c1c1904();
    }
    func_0x0c1c0ad4();
    uVar8 = uVar8 + 1;
  } while (uVar8 <= (uint)unaff_r7[3]);
  return;
}


