//  @ 0xc3689dc  (thumb)

void FUN_0c3689dc(int param_1)

{
  uint uVar1;
  int *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 in_stack_0000011c;
  int in_stack_00000120;
  int in_stack_00000124;
  int in_stack_00000128;
  undefined4 uVar10;
  undefined4 auStack_100 [55];
  
  iVar4 = *(int *)(param_1 + 0x128);
  puVar6 = auStack_100;
  if (iVar4 == 0) {
    return;
  }
  func_0x0c0961e8(iVar4 + 0x270,0);
  func_0x0c0961e8(iVar4 + 0x234,0);
  func_0x0c0961e8(iVar4 + 0x1f8,0);
  func_0x0c0961e8(iVar4 + 0x2ac,0);
  if (*(int *)(iVar4 + 0x318) << 0x1d < 0) {
    func_0x0c0961e8(iVar4 + 0x2ec,0);
  }
  iVar5 = iVar4 + 0x33c;
  func_0x0c094f54(iVar5);
  func_0x0c070790(*(undefined4 *)(iVar4 + 0x330));
  *(undefined4 *)(iVar4 + 0x334) = 0;
  *(undefined4 *)(iVar4 + 0x338) = 0;
  *(undefined4 *)(iVar4 + 0x330) = 0;
  func_0x0c094f70(iVar5);
  func_0x0c094f0c(iVar5);
  iVar7 = 200;
  iVar5 = iVar4 + 0x18;
  do {
    uVar1 = func_0x0c096a00(iVar5);
    if (uVar1 == 0) {
      unaff_r10 = *(undefined4 *)(iVar4 + 0x14);
      uVar8 = func_0x0c14bbb4(unaff_r10);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar9 = func_0x0c15235c(unaff_r10,uVar10,(int)uVar8,uVar10,1);
      uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
      in_stack_00000124 = (int)uVar9;
      in_stack_00000120 = iVar4;
      in_stack_00000128 = param_1;
      if (in_stack_00000124 != 0) goto LAB_0c368b08;
      goto LAB_0c368b9a;
    }
    func_0x0c06e82c(20000);
    func_0x0c095054(iVar5,2);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar4 = func_0x0c064ea8(0x2c5d9def,0x2c65c164);
  if (iVar4 == 0) {
    iVar4 = func_0x0c06f4ac();
    iVar4 = iVar4 + 0x1ac;
  }
  func_0x0c09695c(iVar5,iVar4);
  iVar7 = func_0x0c06f4ac();
  if (iVar4 != iVar7 + 0x1ac) {
    func_0x0c06a1e0(iVar4);
  }
  func_0x0c35e5e0(3,0x2c6aaf8d,0x2c713587,0x236,0x2c7135ea,0x2c7135b7,0x2c5e8ede,0x2c713594);
  iVar4 = 0;
  func_0x0c064b8a(0x2c70cf71,0x236);
  *extraout_r1 = iVar4;
  extraout_r1[1] = iVar5;
  extraout_r1[2] = param_1;
  puVar6 = (undefined4 *)&stack0x0000012c;
  uVar10 = 0;
  do {
    uVar8 = CONCAT44(unaff_r9,uVar10);
    func_0x0c14ae90(in_stack_0000011c,*(undefined4 *)(iVar4 + uVar1 * 4));
    uVar1 = uVar1 + 1;
LAB_0c368b08:
    unaff_r9 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar10 = (undefined4)uVar8;
    in_stack_0000011c = *(undefined4 *)(in_stack_00000124 + 0x60);
    iVar4 = *(int *)(in_stack_00000124 + 100);
  } while (uVar1 < (uint)(*(int *)(in_stack_00000124 + 0x68) - iVar4 >> 2));
  uVar1 = 0;
  while( true ) {
    if ((uint)(*(int *)(in_stack_00000124 + 0x74) - *(int *)(in_stack_00000124 + 0x70) >> 2) <=
        uVar1) break;
    func_0x0c14ae90(*(undefined4 *)(in_stack_00000124 + 0x60),
                    *(undefined4 *)(*(int *)(in_stack_00000124 + 0x70) + uVar1 * 4));
    uVar1 = uVar1 + 1;
  }
  func_0x0c14ae90(*(undefined4 *)(in_stack_00000124 + 0x60),
                  *(undefined4 *)(in_stack_00000124 + 0x7c));
  func_0x0c14ae90(*(undefined4 *)(in_stack_00000124 + 0x60),
                  *(undefined4 *)(in_stack_00000124 + 0x80));
  func_0x0c187518(in_stack_00000124 + 0x70);
  func_0x0c187518(in_stack_00000124 + 100);
  func_0x0c187518(in_stack_00000124 + 0x50);
  func_0x0c46937c(*(undefined4 *)(in_stack_00000124 + 0x44));
  *(undefined4 *)(in_stack_00000124 + 0x3c) = 0;
  while( true ) {
    puVar3 = *(undefined4 **)(in_stack_00000124 + 0x2c);
    puVar2 = *(undefined4 **)(in_stack_00000124 + 0x30);
    uVar1 = (int)puVar2 - (int)puVar3;
    if (uVar1 < 9) break;
    func_0x0c4908d4(*puVar3,0x1000);
    *(int *)(in_stack_00000124 + 0x2c) = *(int *)(in_stack_00000124 + 0x2c) + 4;
  }
  if (uVar1 == 4) {
    uVar10 = 0x100;
  }
  else {
    if (uVar1 != 8) goto LAB_0c368b78;
    uVar10 = 0x200;
  }
  *(undefined4 *)(in_stack_00000124 + 0x38) = uVar10;
LAB_0c368b78:
  while (puVar3 != puVar2) {
    uVar10 = *puVar3;
    *puVar6 = puVar2;
    puVar6[1] = puVar3 + 1;
    func_0x0c4908d4(uVar10,0x1000);
    puVar2 = (undefined4 *)*puVar6;
    puVar3 = (undefined4 *)puVar6[1];
  }
  func_0x0c477d38(in_stack_00000124 + 0x28);
  func_0x0c187518(in_stack_00000124 + 0x1c);
  func_0x0c46962a(in_stack_00000124);
  func_0x0c4908d4(in_stack_00000124,0x84);
  uVar10 = extraout_r1_00;
  iVar4 = in_stack_00000120;
LAB_0c368b9a:
  func_0x0c35baf8(unaff_r10,uVar10,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  func_0x0c14b2bc(*(undefined4 *)(iVar4 + 0x10),puVar6 + 2);
  func_0x0c35e5e0(1,0x2c713614,0x2c7135fd,0xcb,0x2c70cba2);
  func_0x0c35e5e0(1,0x2c713658,0x2c7135fd,0xce,0x2c71367f,0x20);
  func_0x0c35e5e0(1,0x2c71368a,0x2c7135fd,0xcf,puVar6[4]);
  func_0x0c35e5e0(1,0x2c71118c,0x2c7135fd,0xd1);
  uVar1 = 0x2c70deb9;
  iVar5 = 0x2c65b0c1;
  uVar10 = 0x2c76ea1b;
  func_0x0c35e5e0(1,0x2c7136b0,0x2c7135fd,0xd2,0x2c76ea1b,0x2c65b0c1,0x2c70deb9);
  func_0x0c35e5e0(1,0x2c71118c,0x2c7135fd,0xd3);
  iVar7 = puVar6[8];
  if (iVar7 != 0 || puVar6[9] != 0) {
    uVar10 = puVar6[2];
    puVar6[1] = puVar6[9];
    uVar8 = func_0x0c48607c(uVar10,puVar6[3]);
    uVar9 = func_0x0c48607c(iVar7,puVar6[1]);
    func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                    (int)((ulonglong)uVar9 >> 0x20));
    func_0x0c35e5e0(1,0x2c7136d0,0x2c7135fd,0xd6,0x2c713705,iVar7,uVar10);
    uVar1 = puVar6[6];
    uVar8 = func_0x0c48607c(puVar6[2] - uVar1,
                            (puVar6[3] - puVar6[7]) - (uint)((uint)puVar6[2] < uVar1));
    iVar5 = puVar6[10];
    uVar9 = func_0x0c48607c(iVar5,puVar6[0xb]);
    uVar8 = func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                            (int)((ulonglong)uVar9 >> 0x20));
    uVar10 = 0x2c71375c;
    func_0x0c35e5e0(1,0x2c713716,0x2c7135fd,0xd8,0x2c71375c,iVar5,uVar1,8,uVar8);
  }
  iVar7 = puVar6[0xc];
  if (iVar7 != 0 || puVar6[0xd] != 0) {
    uVar1 = puVar6[0xe];
    puVar6[1] = puVar6[0xd];
    uVar8 = func_0x0c48607c(uVar1,puVar6[0xf]);
    uVar9 = func_0x0c48607c(iVar7,puVar6[1]);
    func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                    (int)((ulonglong)uVar9 >> 0x20));
    uVar10 = 0x2c71379c;
    func_0x0c35e5e0(1,0x2c713768,0x2c7135fd,0xde,0x2c71379c,iVar7,uVar1);
    iVar5 = iVar7;
  }
  iVar7 = puVar6[0x10];
  if (iVar7 != 0 || puVar6[0x11] != 0) {
    uVar1 = puVar6[0x12];
    puVar6[1] = puVar6[0x11];
    uVar8 = func_0x0c48607c(uVar1,puVar6[0x13]);
    uVar9 = func_0x0c48607c(iVar7,puVar6[1]);
    func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                    (int)((ulonglong)uVar9 >> 0x20));
    uVar10 = 0x2c7137d8;
    func_0x0c35e5e0(1,0x2c7137a2,0x2c7135fd,0xe3,0x2c7137d8,iVar7,uVar1);
    iVar5 = iVar7;
  }
  iVar7 = puVar6[0x14];
  if (iVar7 != 0 || puVar6[0x15] != 0) {
    uVar10 = puVar6[0x16];
    puVar6[1] = puVar6[0x15];
    uVar8 = func_0x0c48607c(uVar10,puVar6[0x17]);
    uVar9 = func_0x0c48607c(iVar7,puVar6[1]);
    func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                    (int)((ulonglong)uVar9 >> 0x20));
    func_0x0c35e5e0(1,0x2c7137e0,0x2c7135fd,0xe8,0x2c713966,iVar7,uVar10);
    uVar10 = puVar6[0x18];
    uVar8 = func_0x0c48607c(uVar10,puVar6[0x19]);
    uVar9 = func_0x0c48607c(puVar6[0x14],puVar6[0x15]);
    func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                    (int)((ulonglong)uVar9 >> 0x20));
    func_0x0c35e5e0(1,0x2c7137e0,0x2c7135fd,0xea,0x2c713816,uVar10,puVar6[0x1a]);
    uVar1 = puVar6[0x1e];
    uVar8 = func_0x0c48607c(uVar1,puVar6[0x1f]);
    iVar5 = puVar6[0x1c];
    uVar9 = func_0x0c48607c(iVar5,puVar6[0x1d]);
    func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                    (int)((ulonglong)uVar9 >> 0x20));
    uVar10 = 0x2c713858;
    func_0x0c35e5e0(1,0x2c713823,0x2c7135fd,0xec,0x2c713858,iVar5,uVar1);
  }
  if (puVar6[0x21] != 0 || puVar6[0x20] != 0) {
    func_0x0c35e5e0(1,0x2c713861,0x2c7135fd,0xf1,0x2c713883,puVar6[0x20],puVar6[0x22]);
    uVar1 = puVar6[0x24];
    uVar8 = func_0x0c48607c(uVar1,puVar6[0x25]);
    iVar5 = puVar6[0x20];
    uVar9 = func_0x0c48607c(iVar5,puVar6[0x21]);
    func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                    (int)((ulonglong)uVar9 >> 0x20));
    uVar10 = 0x2c7138ce;
    func_0x0c35e5e0(1,0x2c713896,0x2c7135fd,0xf3,0x2c7138ce,iVar5,uVar1);
    iVar7 = puVar6[0x26];
    if (iVar7 != 0 || puVar6[0x27] != 0) {
      uVar1 = puVar6[0x28];
      puVar6[1] = puVar6[0x27];
      uVar8 = func_0x0c48607c(uVar1,puVar6[0x29]);
      uVar9 = func_0x0c48607c(iVar7,puVar6[1]);
      func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                      (int)((ulonglong)uVar9 >> 0x20));
      uVar10 = 0x2c7138d9;
      func_0x0c35e5e0(1,0x2c713896,0x2c7135fd,0xf6,0x2c7138d9,iVar7,uVar1);
      iVar5 = iVar7;
    }
  }
  iVar7 = puVar6[0x2a];
  if (puVar6[0x2b] != 0 || iVar7 != 0) {
    uVar10 = 0x2c713900;
    func_0x0c35e5e0(1,0x2c7138e3,0x2c7135fd,0xfc,0x2c713900,iVar7,uVar1);
    iVar5 = iVar7;
  }
  iVar7 = puVar6[0x2c];
  if (puVar6[0x2d] != 0 || iVar7 != 0) {
    uVar10 = 0x2c713913;
    func_0x0c35e5e0(1,0x2c7138e3,0x2c7135fd,0x101,0x2c713913,iVar7,uVar1);
    iVar5 = iVar7;
    if (puVar6[0x2f] != 0 || puVar6[0x2e] != 0) {
      func_0x0c35e5e0(1,0x2c7138e3,0x2c7135fd,0x104,0x2c71390c,puVar6[0x2e],uVar1);
      iVar5 = puVar6[0x30];
      uVar8 = func_0x0c48607c(iVar5,puVar6[0x31]);
      uVar9 = func_0x0c48607c(puVar6[0x2e],puVar6[0x2f]);
      func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                      (int)((ulonglong)uVar9 >> 0x20));
      uVar1 = iVar5 << 3;
      uVar10 = 0x2c713954;
      func_0x0c35e5e0(1,0x2c71391a,0x2c7135fd,0x106,0x2c713954,iVar5,uVar1);
    }
  }
  iVar7 = puVar6[0x32];
  if (puVar6[0x33] != 0 || iVar7 != 0) {
    uVar1 = puVar6[0x34];
    uVar10 = 0x2c71395f;
    func_0x0c35e5e0(1,0x2c713861,0x2c7135fd,0x10c,0x2c71395f,iVar7,uVar1);
    iVar5 = iVar7;
  }
  func_0x0c35e5e0(1,0x2c71118c,0x2c7135fd,0x110,uVar10,iVar5,uVar1);
  func_0x0c35e5e0(1,0x2c713614,0x2c7135fd,0x111,0x2c70cba2);
  func_0x0c35baf8(*(undefined4 *)(iVar4 + 0x14),extraout_r1_01,*(undefined4 *)(iVar4 + 0x370),
                  *(undefined4 *)(iVar4 + 0x374));
  func_0x0c35baf8(*(undefined4 *)(iVar4 + 0x14),extraout_r1_02,*(undefined4 *)(iVar4 + 0x378),
                  *(undefined4 *)(iVar4 + 0x37c));
  func_0x0c14c22c(*(undefined4 *)(iVar4 + 0x14));
  func_0x0c17e9ec(*(undefined4 *)(iVar4 + 0x10));
  func_0x0c35d17e(iVar4 + 0x354);
  func_0x0c35d17e(iVar4 + 0x360);
  func_0x0c070790(iVar4);
  *(undefined4 *)(in_stack_00000128 + 0x128) = 0;
  return;
}


