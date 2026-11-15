//  @ 0xc11fea0  (thumb)

void FUN_0c11fea0(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  longlong lVar17;
  longlong lVar18;
  undefined1 uStack_240;
  undefined1 auStack_23f [11];
  undefined1 uStack_234;
  undefined1 auStack_233 [3];
  undefined4 uStack_230;
  undefined1 auStack_22c [4];
  undefined1 auStack_228 [4];
  undefined1 auStack_224 [6];
  byte bStack_21e;
  undefined4 uStack_130;
  undefined1 auStack_12c [4];
  undefined1 auStack_128 [4];
  undefined1 auStack_124 [6];
  undefined1 uStack_11e;
  
  func_0x0c06b0e8(4,0x2c650cfb,0x2c653aa6);
  func_0x0c06b0e8(4,0x2c650d12,0x2c653aa6);
  FUN_0c110544(0);
  FUN_0c110544(0x4c0);
  puVar3 = (undefined1 *)func_0x0c07110c(1,0x18);
  uVar4 = func_0x0c07110c(*param_1,0x4b);
  *(undefined4 *)(puVar3 + 0x10) = uVar4;
  uStack_230 = 0;
  func_0x0c4349c0(auStack_22c,0,0xfc);
  func_0x0c452f10(0);
  uRam200a1996 = 0x80;
  iVar5 = FUN_0c1105a4(5,10000,&uStack_230);
  if (iVar5 == 0) {
    puVar6 = (undefined1 *)func_0x0c07110c(1,2);
    puVar6[1] = 2;
    *puVar6 = 0;
    FUN_0c11f9fc(0x200bd17c,0xe,puVar6);
    func_0x0c06e82c(20000);
    func_0x0c06b0e8(4,0x2c650d5d,0x2c653aa6,*param_1);
    func_0x0c4349f0(puVar3,auStack_224,4);
    func_0x0c4349f0(puVar3 + 6,auStack_228,2);
    *(ushort *)(puVar3 + 4) = (ushort)bStack_21e;
    *(undefined4 *)(puVar3 + 8) = 0x400;
    lVar17 = func_0x0c06b49c();
    uVar11 = (uint)((ulonglong)lVar17 >> 0x20);
    iVar5 = 0;
    for (iVar12 = 0; iVar12 < (int)(uint)*param_1; iVar12 = iVar12 + 1) {
      iVar13 = iVar5;
      func_0x0c06b0e8(4,0x2c650da1,0x2c653aa6,iVar12,iVar5);
      iVar15 = *(int *)(puVar3 + 0x10);
      iVar8 = *(int *)(param_1 + 4) + iVar12 * 8;
      bVar2 = *(byte *)(*(int *)(param_1 + 4) + iVar12 * 8);
      uVar9 = (uint)bVar2;
      puVar10 = *(undefined4 **)(iVar8 + 4);
      bVar1 = *(byte *)(iVar8 + 1);
      iVar8 = iVar5 * 0x4b;
      iVar14 = iVar15 + iVar8;
      func_0x0c06b0e8(4,0x2c650dc1,0x2c653a96);
      if (iVar14 == 0) {
        func_0x0c06b0e8(3,0x2c64fef1,0x2c653a96,0x2c67de8d,iVar13);
LAB_0c1200e6:
        uVar4 = 0x2c650e4b;
        goto LAB_0c1200ea;
      }
      iVar13 = 0;
      uStack_130 = 0;
      func_0x0c4349c0(auStack_12c,0,0xfc);
      func_0x0c4349c0(&uStack_240,0,0xf);
      *(byte *)(iVar15 + iVar8) = bVar2;
      while( true ) {
        if ((int)(uint)bVar1 <= iVar13) {
          func_0x0c06b0e8(4,0x2c650e10,0x2c653a96,uVar9);
          *(undefined1 *)(iVar14 + 1) = 1;
          goto LAB_0c1200e6;
        }
        iVar15 = FUN_0c1105a4(5,1000,&uStack_130);
        if (iVar15 != 0) goto LAB_0c1200e6;
        uStack_240 = 4;
        func_0x0c4349f0(auStack_23f,auStack_124);
        func_0x0c4349f0(auStack_233,auStack_128,2);
        uStack_234 = uStack_11e;
        iVar15 = func_0x0c44e464(&uStack_240,(uVar9 & 0x3f) << 2,*puVar10);
        if (iVar15 == 0) break;
        iVar13 = iVar13 + 1;
        puVar10 = puVar10 + 1;
      }
      *(char *)(iVar14 + 2) = (char)iVar13;
      *(undefined1 *)(iVar14 + 3) = 1;
      *(undefined1 *)(iVar14 + 1) = 0;
      func_0x0c4349f0(iVar14 + 4,*puVar10,6);
      *(undefined1 *)(iVar14 + 10) = 1;
      iVar13 = func_0x0c452db0(iVar14 + 4,uVar9,iVar14 + 0xb);
      if (iVar13 < 0) {
        func_0x0c06b0e8(3,0x2c650961,0x2c653a96,0x2c650dd8);
        *(undefined1 *)(iVar14 + 10) = 0;
      }
      if (*(char *)(iVar12 * 0x4b + *(int *)(puVar3 + 0x10) + 10) == '\0') {
        iVar5 = iVar5 + -1;
        func_0x0c4349c0(*(int *)(puVar3 + 0x10) + iVar8);
      }
      else {
        puVar3[0xc] = puVar3[0xc] + '\x01';
      }
      iVar5 = iVar5 + 1;
    }
    lVar18 = func_0x0c06b49c();
    uVar9 = (uint)((ulonglong)lVar18 >> 0x20);
    bVar16 = (uint)lVar17 <= (uint)lVar18;
    if (uVar9 <= uVar11 && (uint)bVar16 <= uVar9 - uVar11) {
      func_0x0c06b0e8(4,0x2c650e71,0x2c653aa6,(uVar9 - uVar11) - (uint)!bVar16);
    }
    uVar7 = func_0x0c486a24((int)(lVar18 - lVar17),(int)((ulonglong)(lVar18 - lVar17) >> 0x20),
                            1000000,0);
    uVar4 = 0x2c650e9e;
    *(undefined4 *)(puVar3 + 0x14) = uVar7;
LAB_0c1200ea:
    func_0x0c06b0e8(4,uVar4,0x2c653aa6);
  }
  else {
    func_0x0c06b0e8(4,0x2c650d2d,0x2c653aa6,iVar5);
  }
  func_0x0c06b0e8(4,0x2c650ec7,0x2c653aa6);
  uRam200bbbe7 = 0;
  iVar5 = func_0x0c452f10(1);
  if (iVar5 != 0) {
    func_0x0c06b0e8(4,0x2c650eef,0x2c653aa6,iVar5);
  }
  func_0x0c06b0e8(4,0x2c650f26,0x2c653a82,0x2c653aa6,*puVar3,puVar3[1],puVar3[2],puVar3[3]);
  func_0x0c06b0e8(4,0x2c650f57,0x2c653a82,0x2c653aa6,*(undefined2 *)(puVar3 + 4));
  func_0x0c06b0e8(4,0x2c650f7f,0x2c653a82,0x2c653aa6,puVar3[6],puVar3[7]);
  func_0x0c06b0e8(4,0x2c650fab,0x2c653a82,0x2c653aa6,*(undefined4 *)(puVar3 + 8));
  func_0x0c06b0e8(4,0x2c650fd9,0x2c653a82,0x2c653aa6,puVar3[0xc]);
  uVar11 = *(uint *)(puVar3 + 0x14);
  func_0x0c06b0e8(4,0x2c65100e,0x2c653a82,0x2c653aa6,uVar11);
  for (iVar5 = 0; iVar5 < (int)(uint)(byte)puVar3[0xc]; iVar5 = iVar5 + 1) {
    iVar13 = iVar5 * 0x4b;
    func_0x0c06b0e8(4,0x2c65103d,0x2c653a82,0x2c653aa6,
                    *(undefined1 *)(*(int *)(puVar3 + 0x10) + iVar13));
    func_0x0c06b0e8(4,0x2c65107f,0x2c653a82,0x2c653aa6,
                    *(undefined1 *)(*(int *)(puVar3 + 0x10) + iVar13 + 1));
    func_0x0c06b0e8(4,0x2c6510bf,0x2c653a82,0x2c653aa6,
                    *(undefined1 *)(*(int *)(puVar3 + 0x10) + iVar13 + 2));
    func_0x0c06b0e8(4,0x2c6510fe,0x2c653a82,0x2c653aa6,
                    *(undefined1 *)(*(int *)(puVar3 + 0x10) + iVar13 + 3));
    iVar12 = *(int *)(puVar3 + 0x10) + iVar13;
    func_0x0c06b0e8(4,0x2c65113b,0x2c653a82,0x2c653aa6,*(undefined1 *)(iVar12 + 4),
                    *(undefined1 *)(iVar12 + 5),*(undefined1 *)(iVar12 + 6),
                    *(undefined1 *)(iVar12 + 7),*(undefined1 *)(iVar12 + 8),
                    *(undefined1 *)(iVar12 + 9));
    uVar11 = (uint)*(byte *)(*(int *)(puVar3 + 0x10) + iVar13 + 10);
    func_0x0c06b0e8(4,0x2c651183,0x2c653a82,0x2c653aa6,uVar11);
    func_0x0c06b0e8(4,0x2c6511c8,0x2c653a82,0x2c653aa6);
    iVar12 = 0xb;
    do {
      on_item_scroll_end(iVar13 + iVar12 + *(int *)(puVar3 + 0x10),0x10);
      iVar12 = iVar12 + 0x10;
    } while (iVar12 != 0x4b);
  }
  iVar5 = FUN_0c11f9fc(0x200bd17c,0x13,puVar3);
  if (iVar5 < 0) {
    func_0x0c06b0e8(3,0x2c650961,0x2c653aa6,0x2c6511fe,uVar11);
  }
  for (iVar5 = 0; iVar5 < (int)(uint)*param_1; iVar5 = iVar5 + 1) {
    iVar12 = 0;
    iVar13 = iVar5 * 8;
    while( true ) {
      iVar8 = *(int *)(*(int *)(param_1 + 4) + iVar13 + 4);
      if ((int)(uint)*(byte *)(*(int *)(param_1 + 4) + iVar13 + 1) <= iVar12) break;
      if (*(int *)(iVar8 + iVar12 * 4) != 0) {
        func_0x0c070790();
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + iVar13 + 4) + iVar12 * 4) = 0;
      }
      iVar12 = iVar12 + 1;
    }
    if (iVar8 != 0) {
      func_0x0c070790();
      *(undefined4 *)(*(int *)(param_1 + 4) + iVar13 + 4) = 0;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    func_0x0c070790();
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
  }
  func_0x0c070790(param_1);
  func_0x0c06b0e8(4,0x2c651240,0x2c653aa6);
  return;
}


