// FUN_0c7caa8c @ 0xc7caa8c  (thumb)

void FUN_0c7caa8c(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_18;
  
  iVar2 = FUN_0c7cc768();
  if (iVar2 == 0) {
    uStack_18 = 0x2cde62e0;
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444);
    return;
  }
  uVar1 = *(undefined1 *)(iVar2 + 0xe8);
  FUN_0c77d974(0x12);
  FUN_0c8a991c(0x3e0000);
  iVar2 = FUN_0c7cd5c8(uVar1);
  if (iVar2 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904,0x2cddd918,3);
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 3;
  uStack_36 = 0xf;
  (*pcRam200eae90)(auStack_3c);
  return;
}


