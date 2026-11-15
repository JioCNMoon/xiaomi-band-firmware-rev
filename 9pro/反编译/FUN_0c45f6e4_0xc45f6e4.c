//  @ 0xc45f6e4  (thumb)

void FUN_0c45f6e4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  
  if (cRam200adffc == '\0') {
    uVar2 = 0x2c77ed24;
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    iVar1 = func_0x0c2fe30c(0x2c5dab75,0x41);
    if (-1 < iVar1) {
      auStack_1c[0] = 0xe;
      cRam200adffc = 0;
      uStack_18 = 0;
      func_0x0c2fe1b4(iVar1,0xe08,auStack_1c);
      func_0x0c2fdba4(iVar1);
      return;
    }
    uVar4 = 0xe3;
    uVar3 = 0x2c791802;
    uVar2 = 0x2c5dabaf;
  }
  func_0x0c06b0e8(3,uVar2,uVar3,uVar4);
  return;
}


