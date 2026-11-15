//  @ 0xc293e30  (thumb)

void FUN_0c293e30(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 uStack_160;
  
  func_0x0c4349c0(auStack_170,0,0x150);
  iVar1 = func_0x0c071170(0x20);
  if (iVar1 != 0) {
    func_0x0c4349c0(iVar1,0,0x20);
    if (*(short *)(param_1 + 8) == 0xc) {
      func_0x0c06b0e8(6,0x2c6c6afb,0x2c6c66f7,0x2c6c9e54,*(undefined4 *)(param_1 + 0x10));
      func_0x0c068350(iVar1,0x14,0x2c64bb12);
      iVar2 = keyFor(iVar1);
      if (iVar2 < 0) {
        if (iVar2 == -0x10) {
          uStack_160 = 2;
        }
        else {
          uStack_160 = 1;
        }
        func_0x0c06b0e8(3,0x2c6c6b28,0x2c6c66f7,0x2c6c9e54,iVar2);
      }
    }
    else if (*(short *)(param_1 + 8) == 0xb) {
      for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x10); iVar2 = iVar2 + 1) {
        func_0x0c06b0e8(6,0x2c6c6b4e,0x2c6c66f7,0x2c6c9e54,
                        *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar2 * 4));
        func_0x0c068350(iVar1,0x14,0x2c64bb12);
        iVar3 = keyFor(iVar1);
        if (iVar3 < 0) {
          if (iVar3 == -0x10) {
            uStack_160 = 2;
          }
          else {
            uStack_160 = 1;
          }
          func_0x0c06b0e8(3,0x2c6c6b28,0x2c6c66f7,0x2c6c9e54,iVar3);
        }
      }
    }
    else {
      uStack_160 = 1;
      func_0x0c06b0e8(3,0x2c6c6b80,0x2c6c66f7,0x2c6c9e54);
    }
    auStack_170[0] = 0x130b11;
    uStack_168 = 0xd;
    func_0x0c44f53e(auStack_170);
    func_0x0c1d8498(iVar1);
  }
  return;
}


