//  @ 0xc368a48  (thumb)

void FUN_0c368a48(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r6;
  undefined4 *unaff_r7;
  int iVar7;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 in_stack_00000234;
  int in_stack_00000238;
  int in_stack_0000023c;
  int in_stack_00000240;
  
  func_0x0c094f70();
  func_0x0c094f0c();
  iVar7 = 200;
  iVar6 = unaff_r4 + 0x18;
  do {
    uVar1 = func_0x0c096a00(iVar6);
    if (uVar1 == 0) {
      unaff_r10 = *(undefined4 *)(unaff_r4 + 0x14);
      uVar8 = func_0x0c14bbb4(unaff_r10);
      uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar9 = func_0x0c15235c(unaff_r10,uVar3,(int)uVar8,uVar3);
      uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
      in_stack_0000023c = (int)uVar9;
      in_stack_00000238 = unaff_r4;
      in_stack_00000240 = unaff_r6;
      if (in_stack_0000023c != 0) goto LAB_0c368b08;
      goto LAB_0c368b9a;
    }
    func_0x0c06e82c(20000);
    func_0x0c095054(iVar6,2);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar7 = func_0x0c064ea8(0x2c5d9def,0x2c65c164);
  if (iVar7 == 0) {
    iVar7 = func_0x0c06f4ac();
    iVar7 = iVar7 + 0x1ac;
  }
  func_0x0c09695c(iVar6,iVar7);
  iVar2 = func_0x0c06f4ac();
  if (iVar7 != iVar2 + 0x1ac) {
    func_0x0c06a1e0(iVar7);
  }
  func_0x0c35e5e0(3,0x2c6aaf8d,0x2c713587);
  iVar7 = 0;
  func_0x0c064b8a(0x2c70cf71,0x236);
  *extraout_r1 = iVar7;
  extraout_r1[1] = iVar6;
  extraout_r1[2] = unaff_r6;
  unaff_r7 = (undefined4 *)&stack0x00000244;
  uVar3 = 0;
  do {
    uVar8 = CONCAT44(unaff_r9,uVar3);
    func_0x0c14ae90(in_stack_00000234,*(undefined4 *)(iVar7 + uVar1 * 4));
    uVar1 = uVar1 + 1;
LAB_0c368b08:
    unaff_r9 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar3 = (undefined4)uVar8;
    in_stack_00000234 = *(undefined4 *)(in_stack_0000023c + 0x60);
    iVar7 = *(int *)(in_stack_0000023c + 100);
  } while (uVar1 < (uint)(*(int *)(in_stack_0000023c + 0x68) - iVar7 >> 2));
  uVar1 = 0;
  while( true ) {
    if ((uint)(*(int *)(in_stack_0000023c + 0x74) - *(int *)(in_stack_0000023c + 0x70) >> 2) <=
        uVar1) break;
    func_0x0c14ae90(*(undefined4 *)(in_stack_0000023c + 0x60),
                    *(undefined4 *)(*(int *)(in_stack_0000023c + 0x70) + uVar1 * 4));
    uVar1 = uVar1 + 1;
  }
  func_0x0c14ae90(*(undefined4 *)(in_stack_0000023c + 0x60),
                  *(undefined4 *)(in_stack_0000023c + 0x7c));
  func_0x0c14ae90(*(undefined4 *)(in_stack_0000023c + 0x60),
                  *(undefined4 *)(in_stack_0000023c + 0x80));
  func_0x0c187518(in_stack_0000023c + 0x70);
  func_0x0c187518(in_stack_0000023c + 100);
  func_0x0c187518(in_stack_0000023c + 0x50);
  func_0x0c46937c(*(undefined4 *)(in_stack_0000023c + 0x44));
  *(undefined4 *)(in_stack_0000023c + 0x3c) = 0;
  while( true ) {
    puVar5 = *(undefined4 **)(in_stack_0000023c + 0x2c);
    puVar4 = *(undefined4 **)(in_stack_0000023c + 0x30);
    uVar1 = (int)puVar4 - (int)puVar5;
    if (uVar1 < 9) break;
    func_0x0c4908d4(*puVar5,0x1000);
    *(int *)(in_stack_0000023c + 0x2c) = *(int *)(in_stack_0000023c + 0x2c) + 4;
  }
  if (uVar1 == 4) {
    uVar3 = 0x100;
  }
  else {
    if (uVar1 != 8) goto LAB_0c368b78;
    uVar3 = 0x200;
  }
  *(undefined4 *)(in_stack_0000023c + 0x38) = uVar3;
LAB_0c368b78:
  while (puVar5 != puVar4) {
    uVar3 = *puVar5;
    *unaff_r7 = puVar4;
    unaff_r7[1] = puVar5 + 1;
    func_0x0c4908d4(uVar3,0x1000);
    puVar4 = (undefined4 *)*unaff_r7;
    puVar5 = (undefined4 *)unaff_r7[1];
  }
  func_0x0c477d38(in_stack_0000023c + 0x28);
  func_0x0c187518(in_stack_0000023c + 0x1c);
  func_0x0c46962a(in_stack_0000023c);
  func_0x0c4908d4(in_stack_0000023c,0x84);
  uVar3 = extraout_r1_00;
  unaff_r4 = in_stack_00000238;
  unaff_r6 = in_stack_00000240;
LAB_0c368b9a:
  func_0x0c35baf8(unaff_r10,uVar3,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  func_0x0c14b2bc(*(undefined4 *)(unaff_r4 + 0x10),unaff_r7 + 2);
  func_0x0c35e5e0(1,0x2c713614,0x2c7135fd,0xcb);
  func_0x0c35e5e0(1,0x2c713658,0x2c7135fd,0xce);
  func_0x0c35e5e0(1,0x2c71368a,0x2c7135fd,0xcf);
  func_0x0c35e5e0(1,0x2c71118c,0x2c7135fd,0xd1);
  func_0x0c35e5e0(1,0x2c7136b0,0x2c7135fd,0xd2);
  func_0x0c35e5e0(1,0x2c71118c,0x2c7135fd,0xd3);
  iVar6 = unaff_r7[8];
  if (iVar6 != 0 || unaff_r7[9] != 0) {
    unaff_r7[1] = unaff_r7[9];
    uVar8 = func_0x0c48607c(unaff_r7[2],unaff_r7[3]);
    uVar9 = func_0x0c48607c(iVar6,unaff_r7[1]);
    func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                    (int)((ulonglong)uVar9 >> 0x20));
    func_0x0c35e5e0(1,0x2c7136d0,0x2c7135fd,0xd6);
    uVar8 = func_0x0c48607c(unaff_r7[2] - unaff_r7[6],
                            (unaff_r7[3] - unaff_r7[7]) -
                            (uint)((uint)unaff_r7[2] < (uint)unaff_r7[6]));
    uVar9 = func_0x0c48607c(unaff_r7[10],unaff_r7[0xb]);
    func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                    (int)((ulonglong)uVar9 >> 0x20));
    func_0x0c35e5e0(1,0x2c713716,0x2c7135fd,0xd8);
  }
  iVar6 = unaff_r7[0xc];
  if (iVar6 != 0 || unaff_r7[0xd] != 0) {
    unaff_r7[1] = unaff_r7[0xd];
    uVar8 = func_0x0c48607c(unaff_r7[0xe],unaff_r7[0xf]);
    uVar9 = func_0x0c48607c(iVar6,unaff_r7[1]);
    func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                    (int)((ulonglong)uVar9 >> 0x20));
    func_0x0c35e5e0(1,0x2c713768,0x2c7135fd,0xde);
  }
  iVar6 = unaff_r7[0x10];
  if (iVar6 != 0 || unaff_r7[0x11] != 0) {
    unaff_r7[1] = unaff_r7[0x11];
    uVar8 = func_0x0c48607c(unaff_r7[0x12],unaff_r7[0x13]);
    uVar9 = func_0x0c48607c(iVar6,unaff_r7[1]);
    func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                    (int)((ulonglong)uVar9 >> 0x20));
    func_0x0c35e5e0(1,0x2c7137a2,0x2c7135fd,0xe3);
  }
  iVar6 = unaff_r7[0x14];
  if (iVar6 != 0 || unaff_r7[0x15] != 0) {
    unaff_r7[1] = unaff_r7[0x15];
    uVar8 = func_0x0c48607c(unaff_r7[0x16],unaff_r7[0x17]);
    uVar9 = func_0x0c48607c(iVar6,unaff_r7[1]);
    func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                    (int)((ulonglong)uVar9 >> 0x20));
    func_0x0c35e5e0(1,0x2c7137e0,0x2c7135fd,0xe8);
    uVar8 = func_0x0c48607c(unaff_r7[0x18],unaff_r7[0x19]);
    uVar9 = func_0x0c48607c(unaff_r7[0x14],unaff_r7[0x15]);
    func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                    (int)((ulonglong)uVar9 >> 0x20));
    func_0x0c35e5e0(1,0x2c7137e0,0x2c7135fd,0xea);
    uVar8 = func_0x0c48607c(unaff_r7[0x1e],unaff_r7[0x1f]);
    uVar9 = func_0x0c48607c(unaff_r7[0x1c],unaff_r7[0x1d]);
    func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                    (int)((ulonglong)uVar9 >> 0x20));
    func_0x0c35e5e0(1,0x2c713823,0x2c7135fd,0xec);
  }
  if (unaff_r7[0x21] != 0 || unaff_r7[0x20] != 0) {
    func_0x0c35e5e0(1,0x2c713861,0x2c7135fd,0xf1);
    uVar8 = func_0x0c48607c(unaff_r7[0x24],unaff_r7[0x25]);
    uVar9 = func_0x0c48607c(unaff_r7[0x20],unaff_r7[0x21]);
    func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                    (int)((ulonglong)uVar9 >> 0x20));
    func_0x0c35e5e0(1,0x2c713896,0x2c7135fd,0xf3);
    iVar6 = unaff_r7[0x26];
    if (iVar6 != 0 || unaff_r7[0x27] != 0) {
      unaff_r7[1] = unaff_r7[0x27];
      uVar8 = func_0x0c48607c(unaff_r7[0x28],unaff_r7[0x29]);
      uVar9 = func_0x0c48607c(iVar6,unaff_r7[1]);
      func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                      (int)((ulonglong)uVar9 >> 0x20));
      func_0x0c35e5e0(1,0x2c713896,0x2c7135fd,0xf6);
    }
  }
  if (unaff_r7[0x2b] != 0 || unaff_r7[0x2a] != 0) {
    func_0x0c35e5e0(1,0x2c7138e3,0x2c7135fd,0xfc);
  }
  if ((unaff_r7[0x2d] != 0 || unaff_r7[0x2c] != 0) &&
     (func_0x0c35e5e0(1,0x2c7138e3,0x2c7135fd,0x101), unaff_r7[0x2f] != 0 || unaff_r7[0x2e] != 0)) {
    func_0x0c35e5e0(1,0x2c7138e3,0x2c7135fd,0x104);
    uVar8 = func_0x0c48607c(unaff_r7[0x30],unaff_r7[0x31]);
    uVar9 = func_0x0c48607c(unaff_r7[0x2e],unaff_r7[0x2f]);
    func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                    (int)((ulonglong)uVar9 >> 0x20));
    func_0x0c35e5e0(1,0x2c71391a,0x2c7135fd,0x106);
  }
  if (unaff_r7[0x33] != 0 || unaff_r7[0x32] != 0) {
    func_0x0c35e5e0(1,0x2c713861,0x2c7135fd,0x10c);
  }
  func_0x0c35e5e0(1,0x2c71118c,0x2c7135fd,0x110);
  func_0x0c35e5e0(1,0x2c713614,0x2c7135fd,0x111);
  func_0x0c35baf8(*(undefined4 *)(unaff_r4 + 0x14),extraout_r1_01,*(undefined4 *)(unaff_r4 + 0x370),
                  *(undefined4 *)(unaff_r4 + 0x374));
  func_0x0c35baf8(*(undefined4 *)(unaff_r4 + 0x14),extraout_r1_02,*(undefined4 *)(unaff_r4 + 0x378),
                  *(undefined4 *)(unaff_r4 + 0x37c));
  func_0x0c14c22c(*(undefined4 *)(unaff_r4 + 0x14));
  func_0x0c17e9ec(*(undefined4 *)(unaff_r4 + 0x10));
  func_0x0c35d17e(unaff_r4 + 0x354);
  func_0x0c35d17e(unaff_r4 + 0x360);
  func_0x0c070790(unaff_r4);
  *(undefined4 *)(unaff_r6 + 0x128) = 0;
  return;
}


