//  @ 0xc289dc8  (thumb)

void FUN_0c289dc8(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_16c [12];
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined1 uStack_150;
  
  func_0x0c4349c0(auStack_160,0,0x150);
  func_0x0c066740(auStack_160,0x150);
  auStack_160[0] = 0x42f02;
  uStack_158 = 0x2b;
  uStack_150 = 0;
  iVar1 = FUN_0c289830(*(undefined1 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x11));
  if ((iVar1 < 0) || (iVar1 = isFinite(0x200c9828), iVar1 < 0)) {
    func_0x0c06b0e8(3,0x2c6c2fc9,0x2c68b293,0x2c6c381a);
    uStack_150 = 2;
  }
  else {
    uRam200c9670 = 1;
    func_0x0c066740(auStack_16c,0xc);
    uVar2 = (uint)(byte)(*(char *)(param_1 + 0x10) - 1);
    auStack_16c[0] = 0;
    if (uVar2 < 8) {
      auStack_16c[0] = *(undefined1 *)(uVar2 + 0x2c6c33be);
    }
    func_0x0c06b0e8(6,0x2c6c2fe0,0x2c68b293,0x2c6c381a,auStack_16c[0],*(char *)(param_1 + 0x10),
                    *(undefined1 *)(param_1 + 0x11));
    uRam200a1e50 = (uint)*(byte *)(param_1 + 0x10);
    uRam200ce642 = 1;
    func_0x0c3ddc68(auStack_16c);
    uRam200ce642 = 0;
    uRam200a1e50 = 0xffffffff;
  }
  func_0x0c44f53e(auStack_160);
  return;
}


