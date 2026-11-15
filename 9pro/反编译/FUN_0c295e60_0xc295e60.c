//  @ 0xc295e60  (thumb)

void FUN_0c295e60(byte *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint uStack_1f8;
  uint uStack_1f4;
  char acStack_1f0 [8];
  undefined2 auStack_1e8 [4];
  undefined1 uStack_1e0;
  char cStack_170;
  char cStack_16f;
  undefined2 uStack_16e;
  undefined1 auStack_168 [328];
  
  uVar6 = (uint)*param_1;
  if (uVar6 != 0) {
    uVar2 = 3;
    uVar3 = 0x2c69264e;
    goto LAB_0c295e78;
  }
  func_0x0c4349c0(&cStack_170,0,0x150);
  pcVar8 = *(char **)(param_1 + 0x18);
  if (*pcVar8 == '\x04') goto LAB_0c295ea8;
  uVar2 = 0x362;
  while( true ) {
    func_0x0c064b8a(0x2c6c582d,uVar2,0);
LAB_0c295ea8:
    if (pcVar8[1] == '\x04') break;
    uVar2 = 0x363;
  }
  if (*(int *)(pcVar8 + 0x10) == 0) {
    func_0x0c06b0e8(3,0x2c6c7e1a,0x2c69dc67,0x2c6c9e8c);
    iVar7 = 3;
  }
  else {
    iVar7 = func_0x0c3d2d0c();
  }
  uVar6 = 0;
  iVar9 = iVar7;
  func_0x0c06b0e8(6,0x2c6c7e2f,0x2c6c58e6,0x2c6c9df2,iVar7);
  iVar4 = *(int *)(iRam200cacd0 + 0x74);
  while (iVar4 != iRam200cacd0 + 0x70) {
    pcVar1 = (char *)(iVar4 + 0x88);
    iVar4 = *(int *)(iVar4 + 4);
    if (*pcVar1 == '\x01') {
      uVar6 = uVar6 + 1;
    }
  }
  if (uVar6 < 0x14) {
    iVar7 = 0;
  }
  else if (iVar7 != 0) {
    func_0x0c06b0e8(6,0x2c6c7e61,0x2c6c58e6,0x2c6c9df2,iVar9);
    iVar7 = 7;
  }
  uVar5 = (undefined1)iVar7;
  func_0x0c06b0e8(6,0x2c6c7ea6,0x2c6c58e6,0x2c6c9df2,uVar6);
  uStack_1f8 = 0;
  uStack_1f4 = 0;
  iVar7 = func_0x0c42dff0(&uStack_1f8);
  if (iVar7 < 0) {
    uVar2 = 3;
    uVar3 = 0x2c6c7ecb;
LAB_0c295f2e:
    func_0x0c06b0e8(uVar2,uVar3,0x2c6c58e6,0x2c6c9df2,uVar6);
    uVar5 = 3;
  }
  else if (uStack_1f4 == 0 && (0x13fffff < uStack_1f8) <= uStack_1f4) {
    uVar2 = 6;
    uVar3 = 0x2c6c7f03;
    goto LAB_0c295f2e;
  }
  func_0x0c2ea340(acStack_1f0,0xd);
  if (acStack_1f0[0] == '\x01') {
    uVar5 = 1;
  }
  if ((pcVar8[0x2a] == '\0') || (pcVar8[0x34] == '\0')) {
    func_0x0c06b0e8(6,0x2c6c7f55,0x2c6c58e6,0x2c6c9df2,uVar6);
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)*(ushort *)(pcVar8 + 0x36);
    func_0x0c06b0e8(6,0x2c6c7f3b,0x2c6c58e6,0x2c6c9df2,uVar6);
  }
  uVar2 = *(undefined4 *)(pcVar8 + 0x10);
  uRam200a9f54 = uVar6;
  iVar7 = func_0x0c28f8b0(uVar2);
  if ((iVar7 == 0) || (uVar6 != 0)) {
    func_0x0c4349c0(auStack_1e8,0,0x78);
  }
  else {
    func_0x0c28f7d4(uVar2,0);
    iVar7 = *(int *)(pcVar8 + 0x10);
    if (iVar7 != 0) {
      iVar4 = func_0x0c3d393c(iVar7);
      iVar9 = iRam200cacd0;
      if (iVar4 == 0) {
        func_0x0c06b0e8(3,0x2c6c7f7e,0x2c69dc67,0x2c6c9ff9,iVar7);
      }
      else {
        *(uint *)(iVar4 + 0xbc) = uRam200a9f54;
        func_0x0c46dfc0(uRam200cea40,iVar9,iVar9 + 0x70);
      }
    }
  }
  cStack_170 = *pcVar8;
  uVar2 = 6;
  cStack_16f = pcVar8[1];
  auStack_1e8[0] = 5;
  uStack_16e = 6;
  uStack_1e0 = uVar5;
  func_0x0c4349f0(auStack_168,auStack_1e8,0x78);
  func_0x0c068350(0x200cea68,0x40,0x2c64bb12,*(undefined4 *)(pcVar8 + 0x10));
  func_0x0c44f53e(&cStack_170);
  uVar3 = 0x2c6c7f9d;
  uVar6 = 0x200cea68;
LAB_0c295e78:
  func_0x0c06b0e8(uVar2,uVar3,0x2c6c58e6,0x2c6c9df2,uVar6);
  return;
}


