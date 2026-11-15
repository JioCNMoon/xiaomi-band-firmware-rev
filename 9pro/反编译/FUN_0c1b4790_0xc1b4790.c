//  @ 0xc1b4790  (thumb)

void FUN_0c1b4790(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 auStack_68 [68];
  
  func_0x0c06b0e8(6,0x2c67b6cb,0x2c67b1ef);
  if (iRam200a1cbc < 0) {
    iRam200a1cbc = func_0x0c1879d0(param_1,0x2c67c708,0,3);
  }
  iVar10 = param_1 + 0x44;
  func_0x0c4349c0(iVar10,0,0x40);
  *(undefined4 *)(param_1 + 0x44) = 1;
  func_0x0c4c09bc(0xc,iVar10);
  uVar5 = *(undefined4 *)(param_1 + 0x5c);
  uVar6 = *(undefined4 *)(param_1 + 0x58);
  uVar7 = *(undefined4 *)(param_1 + 0x54);
  uVar8 = *(undefined4 *)(param_1 + 0x50);
  uVar9 = *(undefined4 *)(param_1 + 0x4c);
  func_0x0c06b0e8(6,0x2c67b6d6,0x2c67b1ef,*(undefined4 *)(param_1 + 0x48),uVar9,uVar8,uVar7,uVar6,
                  uVar5);
  *(undefined **)(param_1 + 0x24) = &UNK_0c1ffd9d;
  *(undefined **)(param_1 + 0x28) = &UNK_0c1ffdad;
  *(undefined4 *)(param_1 + 0x10) = &UNK_0c0eca8f;
  func_0x0c4c0570((undefined4 *)(param_1 + 0x10));
  iVar1 = func_0x0c1811c4(0x96,1);
  if (iVar1 == 0) {
    uVar5 = 0x2c67b6f9;
  }
  else {
    uVar2 = func_0x0c41d7c0(0x2c639e19,iVar1,0x2c6797c4);
    func_0x0c06b0e8(6,0x2c67b711,0x2c67b1ef,uVar2,uVar9,uVar8,uVar7,uVar6,uVar5);
    iVar3 = func_0x0c1811c4(0x4b,1);
    if (iVar3 == 0) {
      func_0x0c06b0e8(6,0x2c67b729,0x2c67b1ef);
      func_0x0c17fdac(iVar1);
      return;
    }
    puVar12 = (undefined1 *)(iVar3 + -1);
    iVar11 = iVar1;
    do {
      iVar4 = func_0x0c0674b4(iVar11,0x2c63ba3b,auStack_68);
      if (iVar4 != 1) break;
      iVar11 = iVar11 + 2;
      puVar12 = puVar12 + 1;
      *puVar12 = (char)auStack_68._0_4_;
    } while (iVar11 != iVar1 + 0x96);
    func_0x0c4349c0(iVar10,0,0x40);
    *(undefined4 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x48) = 0xa93918;
    *(int *)(param_1 + 0x58) = iVar3;
    func_0x0c4c09bc(0x11,iVar10);
    func_0x0c4349c0(iVar10,0,0x40);
    *(undefined4 *)(param_1 + 0x48) = 0x19;
    *(undefined4 *)(param_1 + 0x44) = 1;
    func_0x0c4c09bc(100,iVar10);
    func_0x0c4bf690();
    func_0x0c4c0718(&UNK_0c2375a9);
    func_0x0c4bf6a4();
    func_0x0c4349c0(iVar10,0,0x40);
    *(undefined4 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x48) = 1;
    *(undefined4 *)(param_1 + 0x50) = 0x40;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined1 **)(param_1 + 0x4c) = auStack_68;
    func_0x0c4c09bc(8,iVar10);
    func_0x0c06b0e8(6,0x2c67b745,0x2c67b1ef,*(undefined4 *)(param_1 + 0x58),
                    *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x54),auStack_68);
    func_0x0c4349c0(iVar10,0,0x40);
    *(undefined4 *)(param_1 + 0x50) = 9;
    *(undefined4 *)(param_1 + 0x54) = 7;
    *(undefined4 *)(param_1 + 0x5c) = 0xffff9fe0;
    *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x68) = 0xfffffeff;
    *(undefined4 *)(param_1 + 0x44) = 1;
    func_0x0c4c09bc(0,iVar10);
    func_0x0c4349c0(iVar10,0,0x40);
    *(undefined4 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x48) = 1;
    func_0x0c4c09bc(0x66,iVar10);
    func_0x0c18795c(param_1,0x2c6418a8,0,0,0);
    iRam200a1cc0 = func_0x0c2fe30c(0x2c6768a7,0x403);
    if (iRam200a1cc0 < 0) {
      func_0x0c06b0e8(7,0x2c6768ba,0x2c67b1ef);
    }
    func_0x0c17fdac(iVar1);
    func_0x0c17fdac(iVar3);
    uVar5 = 0x2c67b774;
  }
  func_0x0c06b0e8(6,uVar5,0x2c67b1ef);
  return;
}


