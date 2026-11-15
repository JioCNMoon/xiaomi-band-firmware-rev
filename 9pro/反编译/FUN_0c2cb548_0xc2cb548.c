//  @ 0xc2cb548  (thumb)

void FUN_0c2cb548(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int unaff_r4;
  char cVar10;
  uint unaff_r5;
  uint uVar11;
  uint *unaff_r7;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 uStack00000004;
  
  uStack00000004 = 0x40;
  if (in_ZR || in_NG != in_OV) {
    func_0x0c459558(*(undefined4 *)(unaff_r4 + 0x1c));
    func_0x0c06b0e8(3,0x2c6db833,0x2c6e44b8,0x2c6dc8d4);
  }
  else {
    func_0x0c459558(*(undefined4 *)(unaff_r4 + 0x1c));
    func_0x0c1c1158(*(undefined4 *)(unaff_r4 + 0x1c),&UNK_0c344fad,0x1c);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x1c);
    unaff_r7[2] = unaff_r7[5];
    uVar11 = func_0x0c3c0f74(uVar3,0xffff2750);
    bVar1 = *(byte *)(uVar11 + 0xe);
    unaff_r7[1] = uVar11;
    *(byte *)(uVar11 + 0xe) = bVar1 | 1;
    func_0x0c3be500(uVar3);
    uVar14 = 0xff;
    uVar6 = unaff_r7[1];
    uVar11 = unaff_r5;
    uVar4 = unaff_r5;
    do {
      iVar13 = unaff_r7[2] + unaff_r5 * 0x14;
      uVar7 = unaff_r5 & 0xffff;
      if (*(char *)(iVar13 + 9) != '\0') {
        uVar2 = *(undefined1 *)(iVar13 + 10);
        *unaff_r7 = uVar7;
        unaff_r7[1] = uVar6;
        func_0x0c3be688(uVar3,uVar6,uVar7,uVar2);
        uVar7 = *unaff_r7;
        uVar6 = unaff_r7[1];
        uVar9 = (uint)*(byte *)(iVar13 + 10);
        uVar4 = uVar4 + 1;
        if (uVar9 <= uVar14) {
          uVar14 = uVar9;
        }
        if (uVar11 < uVar9) {
          uVar11 = uVar9;
        }
      }
      unaff_r5 = (uint)(short)((short)uVar7 + 1);
    } while ((int)unaff_r5 < (int)unaff_r7[3]);
    if (uVar4 == 1) {
      uVar14 = uVar11 - 0x1e;
    }
    if (uVar4 == 1) {
      uVar14 = (uint)(short)uVar14;
    }
    func_0x0c3be5f2(uVar3,1,uVar14,(int)(short)uVar11);
  }
  uVar11 = unaff_r7[5];
  if ((uVar11 == 0) || ((int)unaff_r7[3] < 1)) {
    cVar10 = '\0';
  }
  else {
    iVar13 = unaff_r7[3] * 0x14 + uVar11;
    cVar10 = *(char *)(iVar13 + -0xb);
    if (cVar10 != '\0') {
      cVar10 = *(char *)(iVar13 + -10);
    }
  }
  uVar3 = func_0x0c1f0224();
  *(undefined4 *)(unaff_r4 + 0xc) = uVar3;
  func_0x0c1bafe2(uVar3,5,0,0xffffffb9);
  uVar12 = *(undefined4 *)(unaff_r4 + 0xc);
  uVar4 = func_0x0c2f3b20(0x200cba94);
  unaff_r7[3] = uVar4;
  uVar3 = func_0x0c1c13ec();
  uRam200d0005 = func_0x0c1f1e9c(uVar12,unaff_r7[3],uVar3,0x2c62996e);
  uVar8 = *(undefined4 *)(unaff_r4 + 0xc);
  uVar3 = func_0x0c2f3b20(0x200c9c9c);
  uVar12 = func_0x0c1c13ec();
  uVar5 = func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,cVar10);
  func_0x0c1f1e9c(uVar8,uVar3,uVar12,uVar5);
  if (cVar10 == '\0') {
    func_0x0c1f1f04(*(undefined4 *)(unaff_r4 + 0xc),uRam200d0005,0x2c65575d);
  }
  else {
    func_0x0c1f1f04(*(undefined4 *)(unaff_r4 + 0xc),uRam200d0005,0x2c77f1f0,cVar10);
  }
  uVar3 = func_0x0c1debbc();
  *(undefined4 *)(unaff_r4 + 0x18) = uVar3;
  uVar12 = func_0x0c2f3b20(0x200cba9c);
  func_0x0c1c305a(uVar3,uVar12,0);
  func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x18),0xff666666,0);
  func_0x0c1baf58(*(undefined4 *)(unaff_r4 + 0x18),0x27d1);
  func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0x18),1);
  func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x18),2,0);
  uVar12 = *(undefined4 *)(unaff_r4 + 0x18);
  uVar3 = func_0x0c0645e0(0x2c6da26c);
  func_0x0c1e3e08(uVar12,uVar3);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),5,0,0xffffffda);
  func_0x0c07bbb2(uVar11);
  return;
}


