// FUN_0c37aba8 @ 0xc37aba8  (thumb)

undefined4 FUN_0c37aba8(undefined4 param_1)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  
  iVar1 = FUN_0c36f068(6,7,0);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc08a70,0x2cda3174,0xce);
  }
  else {
    puVar2 = (ushort *)FUN_0c36e4bc();
    if (puVar2 != (ushort *)0x0) {
      uVar3 = (uint)*puVar2;
      FUN_0ca4ef40(6,0,0x2cc08af4,0x2cda3174,0xd9,uVar3);
      if (puVar2[2] == 7) {
        if (*(int *)(puVar2 + 6) != 0) {
          FUN_0ca4ef40(3,0,0x2cc08e44,0x2cda3174,0xe1,uVar3);
          FUN_0c36f0a4(iVar1);
          FUN_0c36f0a4(puVar2);
          return 0xffffffff;
        }
        func_0x0c595e30(param_1,puVar2 + 8,0x58);
      }
      FUN_0c36f0a4(iVar1);
      FUN_0c36f0a4(puVar2);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc08acc,0x2cda3174,0xd4);
    FUN_0c36f0a4(iVar1);
  }
  return 0xffffffff;
}


