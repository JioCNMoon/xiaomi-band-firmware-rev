// FUN_0c2d5cd4 @ 0xc2d5cd4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d5cd4(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 uVar3;
  char acStack_170 [8];
  undefined4 uStack_168;
  undefined1 auStack_164 [4];
  int iStack_160;
  undefined1 uStack_15c;
  undefined1 uStack_15b;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined1 uStack_144;
  undefined1 uStack_143;
  undefined4 uStack_140;
  undefined *puStack_13c;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [172];
  
  func_0x0c4349c0(auStack_164,0,0x9c);
  uStack_168 = 0x3c0000;
  uStack_144 = 0x1b;
  uStack_15c = 1;
  uRam200a1e50 = 2;
  uStack_15b = 9;
  uStack_158 = 0x2c6d94a5;
  uStack_154 = 0x2c7118bc;
  uStack_14c = 0x23;
  uStack_148 = 0x23;
  uStack_140 = _FUN_0c2d5e18;
  puStack_13c = &UNK_0c356355;
  uStack_143 = 0x20;
  iStack_160 = param_1;
  FUN_0c3e39b4(&uStack_168);
  if (iRam200d05e8 == 0x3c0000 && iRam200d05ec == 0) {
    FUN_0c46d8b0(0x3c0000,0,uRam200d05f0);
  }
  FUN_0c066740(0x200d05e8,0x58);
  iRam200d05e8 = 0x3c0000;
  iRam200d05ec = 0;
  uStack_c4 = 0;
  func_0x0c4349c0(auStack_c0,0,0xa6);
  func_0x0c4349c0(&uStack_c4,0,0xaa);
  if (param_1 != 0) {
    FUN_0c428ea0(param_1,&uStack_c4);
  }
  puRam200d05fc = &uStack_c4;
  FUN_0c2ea340(acStack_170,9);
  func_0x0c4349c0(0x200d0689,0,0x14);
  uVar2 = (uint)*(byte *)(param_1 + 0x4e);
  if (acStack_170[0] == '\x01') {
    if (uVar2 < 0xd) {
      uVar1 = FUN_0c0645e0(0x2c6e1fdd);
      uVar3 = *(undefined1 *)(param_1 + 0x4f);
      uVar2 = (uint)*(byte *)(param_1 + 0x4e);
    }
    else {
      uVar1 = FUN_0c0645e0(0x2c6e1f46);
      uVar3 = *(undefined1 *)(param_1 + 0x4f);
      uVar2 = *(byte *)(param_1 + 0x4e) - 0xc;
    }
  }
  else {
    uVar3 = *(undefined1 *)(param_1 + 0x4f);
    uVar1 = 0x2c6c1b8d;
  }
  FUN_0c068350(0x200d0689,0x14,uVar1,uVar2,uVar3);
  uRam200d05f8 = 0x200d0689;
  uRam200d05f4 = FUN_0c0645e0(0x2c6e02b9);
  uRam200d0604 = 0x2c6e2023;
  uRam200d0608 = 0x2c6e2046;
  puRam200d0630 = &UNK_0c358bb1;
  puRam200d0634 = &UNK_0c3563d9;
  uRam200d0620 = 0;
  iRam200d063c = param_1;
  FUN_0c471f28(0x200d05e8);
  return;
}


