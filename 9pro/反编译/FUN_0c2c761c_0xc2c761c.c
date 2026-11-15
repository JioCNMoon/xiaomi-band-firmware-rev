//  @ 0xc2c761c  (thumb)

void FUN_0c2c761c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 in_r3;
  int iVar5;
  int iVar6;
  uint uVar7;
  int unaff_r5;
  uint uVar8;
  int *unaff_r6;
  uint uVar9;
  int *unaff_r7;
  undefined2 unaff_r8;
  uint uVar10;
  int iVar11;
  undefined4 *unaff_r10;
  
  *(undefined2 *)(unaff_r5 + 0x78) = in_r3;
  *(undefined2 *)(unaff_r5 + 0x74) = unaff_r8;
  func_0x0c3be500();
  *(undefined2 *)(unaff_r5 + 0x6c) = 0x3c;
  *(undefined2 *)(unaff_r5 + 0x70) = 200;
  func_0x0c3be500();
  iVar1 = func_0x0c28b3b8(*(undefined4 *)(unaff_r7[9] + 4));
  if (iVar1 == 0) {
    func_0x0c2f3b20(0x200cf688);
    func_0x0c1c305a();
    func_0x0c1c303a();
    func_0x0c1c304a();
    func_0x0c1c306a();
  }
  else {
    func_0x0c2f3b20(0x200cf688);
    func_0x0c1c305a();
    func_0x0c1c303a();
    func_0x0c1c304a();
  }
  func_0x0c1c2fda();
  func_0x0c429ff0();
  func_0x0c434f10();
  func_0x0c3be588();
  func_0x0c1c1158(*unaff_r6,&UNK_0c344959,0x1b,0);
  iVar1 = func_0x0c28b3b8(*(undefined4 *)(unaff_r7[9] + 4));
  if (iVar1 == 0) {
    uVar3 = 0xffff2750;
  }
  else {
    uVar3 = 0xffcfcfcf;
  }
  iVar1 = func_0x0c3c0f74(*unaff_r6,uVar3,0);
  iVar5 = *unaff_r6;
  *(int *)(iVar5 + 0x10) = iVar1;
  *(undefined2 *)(iVar1 + 0xc) = 10;
  func_0x0c3be500(iVar5);
  func_0x0c3be588(*unaff_r6,0x3000);
  iVar11 = *unaff_r6;
  iVar5 = func_0x0c2bd968();
  unaff_r7[7] = iVar5;
  iVar1 = iRam200ab840;
  unaff_r7[5] = iRam200ab840;
  if ((iVar1 < 1) || (iVar5 == 0)) {
    func_0x0c06b0e8(3,0x2c6d85c0,0x2c6e44b8,0x2c6dc92d);
  }
  else {
    uVar7 = 0xff;
    uVar8 = 0;
    iVar5 = 0;
    iVar1 = *(int *)(iVar11 + 0x10);
    unaff_r7[8] = 0;
    do {
      unaff_r7[9] = 0;
      unaff_r7[3] = iVar5 << 3;
      iVar4 = (int)(short)iVar5;
      do {
        unaff_r7[6] = unaff_r7[9] << 5;
        uVar9 = 0;
        unaff_r7[4] = (uint)*(ushort *)(unaff_r7 + 6);
        unaff_r7[2] = unaff_r7[3] + unaff_r7[9] + 6;
        do {
          if ((int)((*(uint *)(unaff_r7[7] + unaff_r7[2] * 4) >> (uVar9 & 0xff)) << 0x1f) < 0) {
            uVar10 = uVar9 + unaff_r7[6];
            *unaff_r7 = iVar4;
            unaff_r7[1] = iVar1;
            unaff_r7[8] = unaff_r7[8] + 1;
            func_0x0c3c3d90(iVar11,iVar1,iVar4,(int)(short)((short)unaff_r7[4] + (short)uVar9));
            iVar4 = *unaff_r7;
            iVar1 = unaff_r7[1];
            if ((int)uVar10 <= (int)uVar7) {
              uVar7 = uVar10;
            }
            if ((int)uVar10 < (int)uVar8) {
              uVar10 = uVar8;
            }
            uVar7 = uVar7 & 0xff;
            uVar8 = uVar10 & 0xff;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 != 0x20);
        iVar6 = unaff_r7[9];
        unaff_r7[9] = iVar6 + 1;
      } while (iVar6 + 1 != 8);
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x30);
    iVar1 = unaff_r7[7];
    *unaff_r10 = 0x200cf98a;
    uVar3 = uRam200cffb4;
    uRam200cf98e = *(undefined4 *)(iVar1 + 0x14);
    uRam200cf99d = *(undefined1 *)(unaff_r7[7] + 0x13);
    uVar2 = func_0x0c1c073c(uRam200cffb4,1);
    uVar3 = func_0x0c1c073c(uVar3,2);
    func_0x0c1bbaba(uVar3,1);
    func_0x0c1bbaba(uVar2,1);
    if (unaff_r7[8] == 1) {
      uVar7 = uVar8 - 0x1e;
      func_0x0c3be5f2(iVar11,0,(int)(short)uVar7,(short)uVar8);
      func_0x0c1e4450(uVar3,0x2c7af0ac,uVar8);
    }
    else {
      func_0x0c3be5f2(iVar11,0,uVar7,(short)uVar8);
      func_0x0c1e4450(uVar3,0x2c7af0ac,uVar8);
    }
    func_0x0c1e4450(uVar2,0x2c7af0ac,uVar7);
    func_0x0c3be500(iVar11);
    func_0x0c06b0e8(6,0x2c6d6e6d,0x2c6e44b8,0x2c6dc92d);
  }
  return;
}


