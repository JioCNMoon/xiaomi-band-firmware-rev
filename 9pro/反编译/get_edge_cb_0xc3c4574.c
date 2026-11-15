// get_edge_cb @ 0xc3c4574  (thumb)

void get_edge_cb(void)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  undefined4 in_r3;
  undefined4 uVar8;
  int unaff_r4;
  short *unaff_r5;
  short unaff_r6;
  uint uVar9;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar10;
  short unaff_r9;
  int unaff_r11;
  
  *unaff_r7 = in_r3;
  unaff_r7[2] = unaff_r11 * unaff_r8 * 0x100 >> 0x10;
  sVar4 = (unaff_r6 + unaff_r9 + (short)unaff_r7[3]) - (short)unaff_r7[1];
  func_0x0c1c3e60(unaff_r7 + 0xc);
  func_0x0c1bac18();
  *(undefined2 *)(unaff_r7 + 0xe) = 0;
  *(undefined2 *)((int)unaff_r7 + 0x36) = 0;
  func_0x0c1bf0b8(unaff_r7 + 0x1e);
  unaff_r7[0x1f] = 0x2c6ed188;
  unaff_r7[0x20] = 6;
  unaff_r7[0x2b] = 0x60000;
  unaff_r7[0x2c] = 2;
  unaff_r7[0x23] = unaff_r7 + 0x13;
  unaff_r7[0x24] = unaff_r7 + 0xc;
  iVar10 = unaff_r7[4] + -2;
  if (iVar10 != 0) {
    iVar10 = 1;
  }
  uVar8 = *unaff_r7;
  if ((*(byte *)(unaff_r4 + 0x88) & 7) == 2) {
    unaff_r7[3] = uVar8;
    iVar6 = func_0x0c1c96b0();
    iVar6 = (uint)*(ushort *)(unaff_r4 + 0x84) * iVar6;
    iVar1 = iVar6 >> 8;
    sVar7 = (short)((unaff_r7[2] + iVar1) / (int)(uint)*(ushort *)(unaff_r4 + 0x82));
    unaff_r7[1] = (int)(short)(sVar4 + (short)((sVar7 - iVar1) / 2));
    unaff_r7[2] = (int)(short)(((short)((uint)(unaff_r11 * unaff_r8) >> 8) +
                               (short)((uint)iVar6 >> 8)) - sVar7);
    uVar8 = unaff_r7[3];
  }
  else {
    unaff_r7[1] = (int)sVar4;
  }
  uVar9 = 0;
  *(short *)((int)unaff_r7 + 0x22) = (short)uVar8;
  unaff_r7[3] = ((ushort)unaff_r5[3] & 0x7fff) * (((ushort)unaff_r5[4] & 0x7fff) - 1);
  do {
    uVar3 = ((ushort)unaff_r5[3] & 0x7fff) * (uVar9 / ((ushort)unaff_r5[3] & 0x7fff));
    sVar4 = (short)((uVar9 * (unaff_r7[2] - (int)*(short *)(unaff_r7 + 0xd))) / (uint)unaff_r7[3]) +
            (short)unaff_r7[1];
    *(short *)(unaff_r7 + 8) = sVar4;
    *(short *)(unaff_r7 + 7) = sVar4;
    if (unaff_r7[4] == 2) {
      if (uVar9 == uVar3) {
        sVar4 = *unaff_r5;
      }
      else {
        sVar4 = unaff_r5[1];
      }
    }
    else {
      if (uVar9 == uVar3) {
        sVar4 = *unaff_r5;
      }
      else {
        sVar4 = unaff_r5[1];
      }
      sVar4 = -sVar4;
    }
    *(short *)((int)unaff_r7 + 0x1e) = *(short *)((int)unaff_r7 + 0x22) + sVar4;
    unaff_r7[0x27] = unaff_r7 + 8;
    unaff_r7[0x28] = unaff_r7 + 7;
    uVar8 = func_0x0c1d8286(uVar9,0,unaff_r7[3],(int)*(short *)(unaff_r4 + iVar10 * 2 + 0x74));
    unaff_r7[0x2e] = uVar8;
    if ((uVar9 == uVar3) && (*(char *)((int)unaff_r5 + 9) < '\0')) {
      func_0x0c068350(unaff_r7 + 0xf,0x10,0x2c683dc1,uVar8);
      unaff_r7[0x23] = unaff_r7 + 0x13;
      unaff_r7[0x29] = unaff_r7 + 0xf;
      func_0x0c1c0ad4();
      func_0x0c1d9f40(unaff_r7 + 9,unaff_r7[0x29],unaff_r7[0x14],
                      (int)*(short *)((int)unaff_r7 + 0x6a));
      sVar7 = (short)((uint)(((int)*(short *)(unaff_r7 + 9) -
                             ((int)*(short *)(unaff_r7 + 9) >> 0x1f)) * 0x8000) >> 0x10);
      sVar4 = *(short *)(unaff_r7 + 7) - sVar7;
      *(short *)(unaff_r7 + 0xb) = *(short *)(unaff_r7 + 7) + sVar7;
      *(short *)(unaff_r7 + 10) = sVar4;
      if (unaff_r7[4] == 2) {
        sVar5 = *(short *)(unaff_r7 + 5) + *(short *)((int)unaff_r7 + 0x1e);
        *(short *)((int)unaff_r7 + 0x2a) = sVar5;
        *(short *)((int)unaff_r7 + 0x2e) = sVar5 + *(short *)((int)unaff_r7 + 0x26);
      }
      else {
        sVar5 = *(short *)((int)unaff_r7 + 0x1e) - *(short *)(unaff_r7 + 5);
        *(short *)((int)unaff_r7 + 0x2e) = sVar5;
        *(short *)((int)unaff_r7 + 0x2a) = sVar5 - *(short *)((int)unaff_r7 + 0x26);
      }
      sVar5 = *(short *)(unaff_r4 + 0x14);
      if (sVar4 < sVar5) {
        sVar7 = sVar5 + sVar7 * 2;
      }
      if (sVar4 < sVar5) {
        *(short *)(unaff_r7 + 0xb) = sVar7;
      }
      sVar7 = *(short *)(unaff_r7 + 0xb);
      sVar2 = *(short *)(unaff_r4 + 0x18);
      if (sVar4 < sVar5) {
        *(short *)(unaff_r7 + 10) = sVar5;
      }
      if (sVar2 < sVar7) {
        *(short *)(unaff_r7 + 0xb) = sVar2;
        *(short *)(unaff_r7 + 10) = (*(short *)(unaff_r7 + 10) - sVar7) + sVar2;
      }
      if ((sVar5 <= *(short *)(unaff_r7 + 0xb)) && (*(short *)(unaff_r7 + 10) <= sVar2)) {
        func_0x0c1c5d14();
      }
    }
    else {
      unaff_r7[0x23] = 0;
      unaff_r7[0x29] = 0;
      func_0x0c1c0ad4();
    }
    if (((int)*(short *)(unaff_r4 + 0x14) <=
         (int)*(short *)(unaff_r7 + 8) + (int)*(short *)(unaff_r7 + 0xd) / 2) &&
       ((int)*(short *)(unaff_r7 + 7) - (int)*(short *)(unaff_r7 + 0xd) / 2 <=
        (int)*(short *)(unaff_r4 + 0x18))) {
      func_0x0c1c1904();
    }
    func_0x0c1c0ad4();
    uVar9 = uVar9 + 1;
  } while (uVar9 <= (uint)unaff_r7[3]);
  return;
}


