//  @ 0xc255a68  (thumb)

void FUN_0c255a68(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined2 uStack_160;
  undefined1 uStack_151;
  byte bStack_150;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    func_0x0c4349c0(&uStack_168,0,0x2c);
    uStack_164 = 0x16000d;
    func_0x0c3ca7b4(&uStack_168);
  }
  else if (iVar3 == 1) {
    iVar3 = func_0x0c41d95c(0x2c68b1e9,0);
    func_0x0c06b0e8(4,0x2c6aef31,0x2c6ad471,0x2c6afc0b,iVar3);
    if (iVar3 == 1) {
      func_0x0c068350(&uStack_168,4,0x2c7af0ac,0);
      func_0x0c06b0e8(4,0x2c6aef47,0x2c6ad471,0x2c6afc0b,0);
      func_0x0c06b0e8(4,0x2c6af3e6,0x2c6ad471,0x2c6afa7d);
      if (iRam200c9348 != 0) {
        func_0x0c3e6f20();
        iRam200c9348 = 0;
      }
      iVar3 = func_0x0c417d3a(0x2c68b1e9,&uStack_168);
      if (iVar3 != 0) {
        func_0x0c06b0e8(3,0x2c6aef62,0x2c6ad471,0x2c6afc0b,0x2c68b1e9,iVar3,1);
      }
    }
    else {
      FUN_0c24fa34();
    }
  }
  else if ((iVar3 == 2) && (cRam200ccc41 != '\0')) {
    bRam200cd328 = bRam200cd328 ^ 1;
    func_0x0c06b0e8(6,0x2c6af3fb,0x2c6ad471,0x2c6afc0b,bRam200cd328);
    bVar1 = bRam200cd328;
    iVar3 = func_0x0c417d44(0x2c6aed3b,(int)(char)bRam200cd328);
    if (iVar3 == 0) {
      func_0x0c4349c0(&uStack_168,0,0x150);
      func_0x0c4349c0(&uStack_168,0,0x150);
      uStack_168 = 0x42a02;
      uStack_160 = 0x23;
      uVar2 = func_0x0c434888(0x2c6aed3b);
      iVar3 = func_0x0c066608(0x2c6aed3b,0x2c6aed3b,uVar2);
      if (iVar3 == 0) {
        uStack_151 = 1;
        bStack_150 = bVar1;
        func_0x0c44f53e(&uStack_168);
      }
      else {
        func_0x0c06b0e8(3,0x2c6af435,0x2c6a8da8,0x2c6aff12,0x2c6aed3b);
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c6aeec1,0x2c6a8da8,0x2c6aff12,0);
      func_0x0c06b0e8(3,0x2c6af417,0x2c6ad471,0x2c6afc0b);
    }
  }
  FUN_0c25463c();
  return;
}


