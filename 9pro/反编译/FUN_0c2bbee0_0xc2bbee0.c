//  @ 0xc2bbee0  (thumb)

void FUN_0c2bbee0(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  int iStack_b0;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_9c;
  undefined1 uStack_94;
  undefined *puStack_90;
  undefined *puStack_8c;
  undefined *puStack_80;
  
  pcVar3 = *(char **)(param_1 + 0x18);
  if (((*pcVar3 == '\x06') && (cRam200c9315 == '\x01')) && (cRam200c9316 == '\x01')) {
    func_0x0c06b0e8(6,0x2c6d6efd,0x2c6d9425,0x2c6d7634);
    iVar1 = func_0x0c071170(0x20);
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c6d6f10,0x2c6d5c1c,0x2c6d7113);
    }
    func_0x0c1ba740(iVar1,pcVar3,0x20);
    uRam200cf6a8 = 0;
    iVar2 = func_0x0c3ddad8();
    iVar4 = iVar2;
    func_0x0c06b0e8(6,0x2c6d6f33,0x2c6d6f2c,0x2c6d7113,iVar2);
    func_0x0c4349c0(auStack_b4,0,0x9c);
    uStack_b8 = 0xe0000;
    uStack_94 = 8;
    uStack_ac = 2;
    if (iVar2 == 0) {
      uStack_ab = 7;
      uStack_a8 = 0x2c68e198;
      uStack_a4 = 0x2c7118bc;
    }
    uStack_9c = 5;
    puStack_80 = &UNK_0c333c69;
    puStack_90 = &UNK_0c33d3b5;
    puStack_8c = &UNK_0c344501;
    iStack_b0 = iVar1;
    iVar1 = func_0x0c3e39b4(&uStack_b8);
    if (iVar1 == 0) {
      func_0x0c06b0e8(6,0x2c6d6f4c,0x2c6d5c1c,0x2c6d7113,iVar4);
      func_0x0c2c43c4(&uStack_b8,pcVar3);
    }
  }
  return;
}


