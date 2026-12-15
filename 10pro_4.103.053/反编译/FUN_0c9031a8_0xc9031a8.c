// FUN_0c9031a8 @ 0xc9031a8  (thumb)

void FUN_0c9031a8(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  
  FUN_0ca4ef40(6,0,0x2cc559a0,0x2cc843f0,0x2ce058c4);
  iVar2 = FUN_0ca53f70(0x2ccd754c,0);
  if (iVar2 != 0) {
    FUN_0c901e90(0);
  }
  puVar3 = (undefined1 *)0x2ce0588c;
  FUN_0c902168();
  do {
    while( true ) {
      uVar1 = *puVar3;
      iVar2 = FUN_0c8ee5dc(2,uVar1,*(undefined4 *)(puVar3 + 4),0);
      if (iVar2 == 0) break;
      puVar3 = puVar3 + 8;
      if (puVar3 == (undefined1 *)0x2ce058c4) {
        return;
      }
    }
    puVar3 = puVar3 + 8;
    FUN_0ca4ef40(3,0,0x2ccd7a48,0x2cc843f0,0x2ce058c4,uVar1);
  } while (puVar3 != (undefined1 *)0x2ce058c4);
  return;
}


