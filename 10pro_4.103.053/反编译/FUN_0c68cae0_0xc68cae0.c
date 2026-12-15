// FUN_0c68cae0 @ 0xc68cae0  (thumb)

void FUN_0c68cae0(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_240 [200];
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined2 uStack_168;
  undefined1 *puStack_164;
  
  func_0x0c596e18(auStack_240,0,200);
  func_0x0c596e18(auStack_178,0,0x160);
  auStack_178[0] = 0xa1408;
  uStack_170 = 0xc;
  if (iRam20108494 < 1) {
    uStack_168 = 0;
  }
  else {
    iVar1 = 0;
    iVar2 = 0x201084e8;
    puVar3 = auStack_240;
    do {
      func_0x0c596958(puVar3,iVar2,0x14);
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 0x14;
      iVar2 = iVar2 + 0x14;
    } while (iVar1 < iRam20108494);
    uStack_168 = (undefined2)iVar1;
  }
  puStack_164 = auStack_240;
  iVar1 = FUN_0c8ee6ac(auStack_178,0);
  if (-1 < iVar1) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc61b74,0x2cc61a9c,0x2cdce56c);
  return;
}


