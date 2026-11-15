// FUN_0c0a24d4 @ 0xc0a24d4  (thumb)

void FUN_0c0a24d4(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  char cStack_38;
  undefined1 auStack_30 [4];
  int iStack_2c;
  int iStack_28;
  
  if (cRam200b8d4d == '\0') {
    cRam200b8d4d = '\x01';
    func_0x0c06b0e8(4,0x2c62a1d7);
    func_0x0c06b0e8(4,0x2c62a203,&UNK_0c080810);
    func_0x0c06b0e8(4,0x2c62a21f,&UNK_0c080850);
    func_0x0c06b0e8(4,0x2c62a238,0x2c6af372);
    func_0x0c06b0e8(4,0x2c62a25d,0x2c5e41aa,0x2c62a254);
    func_0x0c06b0e8(4,0x2c62a26f);
    func_0x0c06b0e8(4,0x2c6b1378);
    FUN_0c0a1348(0x2c7d0bdf);
    FUN_0c0a1348(0x2c5e441e);
    func_0x0c0bc790();
    func_0x0c0b4f3c();
    func_0x0c4349f0(auStack_30,0x200b8db4,0x20);
    func_0x0c0bc7b4();
    if ((iStack_2c != 0x20020000) || (iStack_28 != 0x20000)) {
      iStack_2c = 0x20020000;
      iStack_28 = 0x20000;
      func_0x0c0bc790();
      func_0x0c0b4f3c();
      func_0x0c4349f0(0x200b8db4,auStack_30,0x20);
      uRam200b8db4 = 0xa5;
      uRam200b8dd2 = func_0x0c0b4ed2(0x200b8db4,0x1e);
      func_0x0c45f93c(0x2807e000,0x200b8d5c);
      func_0x0c0bc7b4();
    }
    cVar1 = '\0';
    uStack_48 = 0;
    uStack_44 = 0;
    iVar2 = func_0x0c41d7c0(0x2c62a28c,&uStack_48,0);
    if (-1 < iVar2) {
      cVar1 = func_0x0c065b16(&uStack_48);
    }
    func_0x0c06b0e8(4,0x2c62a2a0,cVar1);
    if (cVar1 == '\0') {
      piVar4 = (int *)0x20097878;
      piVar3 = piRam20097878;
      if (piRam20097878 == (int *)0x0) {
        piVar3 = (int *)func_0x0c064b8a(0x2c62a2b0,0x12f,0);
      }
      iVar2 = piVar4[1];
      if (iVar2 != 0) {
        *piVar4 = iVar2;
      }
      piVar4[iVar2 != 0] = 0;
      if (*(code **)(*piVar3 + 0x10) != (code *)0x0) {
        (**(code **)(*piVar3 + 0x10))();
      }
      func_0x0c498820(1,0);
      uRam20097d2c = 0x7f;
      bRam2009ff44 = bRam2009ff44 & 0xfd;
      func_0x0c06b0e8(6,0x2c62a2c8,0x2c74f275,0);
    }
    func_0x0c4349c0(auStack_40,0,0x10);
    iVar2 = func_0x0c0bc928(auStack_40);
    if ((iVar2 != 0) && (cStack_38 != '\0')) {
      uRam200b8d4c = 1;
      cStack_38 = 0;
      func_0x0c0bc8dc(auStack_40);
      func_0x0c06b0e8(4,0x2c62a2da);
    }
  }
  return;
}


