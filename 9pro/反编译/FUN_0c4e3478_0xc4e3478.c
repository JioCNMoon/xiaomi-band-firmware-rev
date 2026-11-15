//  @ 0xc4e3478  (thumb)

undefined4 FUN_0c4e3478(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uStack_10;
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  func_0x0c4e4dc0(0x2c7bc75c,0x2c7bc754,0x2c7bc738,0x2c7bdb94,0x223);
  uRam200ee9f4 = param_2;
  iRam200ee9f8 = param_1;
  func_0x0c4e4dc0(0x2c7bd498,0x2c7bc754,0x2c7bc738,0x2c7bdb94,0x22c,param_2);
  uStack_9 = '\x01';
  iVar1 = func_0x0c4e4d94(uRam200af0a4);
  uStack_a = '\0';
  uStack_10 = param_2 / (uRam200af0a4 - 2);
  if (param_2 != (param_2 / (uRam200af0a4 - 2)) * (uRam200af0a4 - 2)) {
    uStack_10 = uStack_10 + 1;
  }
  for (; 0 < (int)uRam200ee9f4; uRam200ee9f4 = uRam200ee9f4 - uVar4) {
    func_0x0c4349c0(iVar1,0,uRam200af0a4);
    uVar4 = uRam200af0a4;
    if (uRam200ee9f4 <= uRam200af0a4) {
      uVar4 = 1;
    }
    cVar3 = (char)uVar4;
    if (uRam200af0a4 < uRam200ee9f4) {
      cVar3 = '\0';
    }
    uVar4 = uRam200af0a4 - 2;
    if (uRam200ee9f4 <= uRam200af0a4 - 2) {
      uVar4 = uRam200ee9f4;
    }
    if (uStack_9 == '\0') {
      uVar5 = 0x2c7bd4cc;
    }
    else {
      uVar5 = 0x2c7bd4c4;
    }
    if (cVar3 == '\0') {
      uVar2 = 0x2c7bd4e8;
    }
    else {
      uVar2 = 0x2c7bd4d8;
    }
    func_0x0c4e4dc0(0x2c7bd4fc,0x2c7bc754,0x2c7bc738,0x2c7bdb94,0x239,uVar4,uVar5,uVar2);
    func_0x0c4349f0(iVar1,iRam200ee9f8,uVar4);
    *(char *)(uVar4 + iVar1) = uStack_a;
    *(char *)(uVar4 + 1 + iVar1) = (char)uStack_10;
    (*pcRam200ee968)(uStack_9,cVar3,iVar1,uVar4 + 2);
    uStack_9 = '\0';
    iRam200ee9f8 = uVar4 + iRam200ee9f8;
    uStack_a = uStack_a + '\x01';
  }
  func_0x0c4e4daa(iVar1);
  return 0;
}


