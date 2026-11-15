//  @ 0xc2ce520  (thumb)

void FUN_0c2ce520(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_1f0;
  undefined2 *puStack_1e0;
  undefined2 uStack_1dc;
  undefined2 uStack_1da;
  undefined2 *puStack_1d8;
  undefined4 uStack_1d4;
  ushort uStack_1d0;
  undefined2 uStack_1ce;
  int iStack_1cc;
  undefined4 uStack_1c8;
  undefined2 auStack_1c4 [2];
  undefined2 *puStack_1c0;
  undefined2 uStack_1bc;
  undefined2 uStack_1ba;
  undefined2 *puStack_1b8;
  undefined4 uStack_1b4;
  ushort uStack_1b0;
  undefined2 uStack_1ae;
  int iStack_1ac;
  undefined4 uStack_1a8;
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [332];
  
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6e17be);
  func_0x0c4349c0(auStack_178,0,0x150);
  func_0x0c4349c0(auStack_1c4,0,0x4c);
  func_0x0c4349c0(&puStack_1e0,0,0x1c);
  puVar3 = (undefined2 *)func_0x0c07110c(1,6);
  *puVar3 = 4;
  func_0x0c4349f0(puVar3 + 1,param_1,4);
  uVar2 = *(undefined2 *)(param_1 + 4);
  puVar4 = (undefined2 *)func_0x0c07110c(1,4);
  *puVar4 = 2;
  func_0x0c4349f0(puVar4 + 1,param_1 + 6);
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  bVar1 = *(byte *)(param_1 + 0xc);
  uVar8 = (uint)bVar1;
  if (uVar8 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = func_0x0c07110c(uVar8,0x56);
  }
  iVar9 = iVar5 + 3;
  for (iStack_1f0 = 0; iStack_1f0 < (int)uVar8; iStack_1f0 = iStack_1f0 + 1) {
    iVar10 = iStack_1f0 * 0x4b;
    *(undefined1 *)(iVar9 + 0x51) = *(undefined1 *)(*(int *)(param_1 + 0x10) + iVar10 + 2);
    *(undefined1 *)(iVar9 + -3) = *(undefined1 *)(*(int *)(param_1 + 0x10) + iVar10);
    *(undefined1 *)(iVar9 + -2) = *(undefined1 *)(*(int *)(param_1 + 0x10) + iVar10 + 1);
    *(undefined1 *)(iVar9 + -1) = *(undefined1 *)(*(int *)(param_1 + 0x10) + iVar10 + 3);
    *(byte *)(iVar9 + 6) = *(byte *)(*(int *)(param_1 + 0x10) + iVar10 + 3) ^ 1;
    iVar6 = *(int *)(param_1 + 0x10) + iVar10;
    iVar11 = iVar9;
    if (*(char *)(iVar6 + 3) == '\0') {
      iVar11 = iVar9 + 7;
    }
    iVar12 = 0xb;
    func_0x0c4349f0(iVar11,iVar6 + 4,6);
    *(undefined1 *)(iVar9 + 0xd) = *(undefined1 *)(*(int *)(param_1 + 0x10) + iVar10 + 10);
    do {
      iVar6 = iVar10 + iVar12;
      iVar11 = iVar9 + 6 + iVar12;
      iVar12 = iVar12 + 0x10;
      func_0x0c4349f0(iVar11,iVar6 + *(int *)(param_1 + 0x10),0x10);
    } while (iVar12 != 0x4b);
    *(undefined2 *)(iVar9 + 0xf) = 0x40;
    iVar9 = iVar9 + 0x56;
  }
  func_0x0c2c5618();
  func_0x0c06b0e8(6,0x2c6ddcc6,0x2c6526b4,0x2c6e1740,0x2c6e17be);
  func_0x0c11f394(puVar3 + 1,4);
  func_0x0c06b0e8(6,0x2c6ddcf2,0x2c6526b4,0x2c6e1740,0x2c6e17be,uVar2);
  func_0x0c06b0e8(6,0x2c6ddd23,0x2c6526b4,0x2c6e1740,0x2c6e17be);
  func_0x0c11f394(puVar4 + 1,2);
  func_0x0c06b0e8(6,0x2c6ddd50,0x2c6526b4,0x2c6e1740,0x2c6e17be,0x400);
  func_0x0c06b0e8(6,0x2c6ddd83,0x2c6526b4,0x2c6e1740,0x2c6e17be,uVar8);
  iVar11 = 0;
  iVar9 = iVar5 + 0x14;
  while( true ) {
    if ((int)uVar8 <= iVar11) break;
    func_0x0c06b0e8(6,0x2c6dddb4,0x2c6526b4,0x2c6e1740,0x2c6e17be,iVar11,
                    *(undefined1 *)(iVar9 + 0x40));
    func_0x0c06b0e8(6,0x2c6ddded,0x2c6526b4,0x2c6e1740,0x2c6e17be,iVar11,
                    *(undefined1 *)(iVar9 + -0x14));
    func_0x0c06b0e8(6,0x2c6dde29,0x2c6526b4,0x2c6e1740,0x2c6e17be,iVar11,
                    *(undefined1 *)(iVar9 + -0x13));
    func_0x0c06b0e8(6,0x2c6dde69,0x2c6526b4,0x2c6e1740,0x2c6e17be,iVar11,
                    *(undefined1 *)(iVar9 + -0x12));
    if (*(char *)(iVar9 + -0x12) != '\0') {
      func_0x0c11f394(iVar9 + -0x11,6);
    }
    func_0x0c06b0e8(6,0x2c6ddea9,0x2c6526b4,0x2c6e1740,0x2c6e17be,iVar11,
                    *(undefined1 *)(iVar9 + -0xb));
    if (*(char *)(iVar9 + -0xb) != '\0') {
      func_0x0c11f394(iVar9 + -10,6);
    }
    func_0x0c06b0e8(6,0x2c6ddee9,0x2c6526b4,0x2c6e1740,0x2c6e17be,iVar11,*(undefined1 *)(iVar9 + -4)
                   );
    if (*(char *)(iVar9 + -4) != '\0') {
      func_0x0c11f394(iVar9,0x40);
    }
    iVar11 = iVar11 + 1;
    iVar9 = iVar9 + 0x56;
  }
  func_0x0c06b0e8(6,0x2c6ddf2b,0x2c6526b4,0x2c6e1740,0x2c6e17be,uVar7);
  uStack_1d4 = 0x400;
  _uStack_1dc = CONCAT22(uStack_1da,uVar2);
  _uStack_1d0 = CONCAT22(uStack_1ce,(ushort)bVar1);
  auStack_178[0] = 0x71405;
  auStack_1c4[0] = 0x12;
  _uStack_1bc = CONCAT22(uStack_1da,uVar2);
  uStack_1b4 = 0x400;
  _uStack_1b0 = CONCAT22(uStack_1ce,(ushort)bVar1);
  puStack_1e0 = puVar3;
  puStack_1d8 = puVar4;
  iStack_1cc = iVar5;
  uStack_1c8 = uVar7;
  puStack_1c0 = puVar3;
  puStack_1b8 = puVar4;
  iStack_1ac = iVar5;
  uStack_1a8 = uVar7;
  func_0x0c4349f0(auStack_170,auStack_1c4,0x4c);
  func_0x0c44f53e(auStack_178);
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x0c070790();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  func_0x0c070790(param_1);
  func_0x0c070790(puVar3);
  func_0x0c070790(puVar4);
  if (iVar5 != 0) {
    func_0x0c070790(iVar5);
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e17be);
  return;
}


