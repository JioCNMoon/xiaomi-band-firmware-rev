// FUN_0c37a9d4 @ 0xc37a9d4  (thumb)

int FUN_0c37a9d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = FUN_0c36f068(6,5,0x6c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc08a70,0x2cda31ac,0x77);
  }
  else {
    FUN_0ca4ee20(iVar1 + 0xc,param_2,0xb);
    func_0x0c595e30(iVar1 + 0x18,param_3,0x60);
    puVar2 = (ushort *)FUN_0c36e4bc(iVar1);
    if (puVar2 != (ushort *)0x0) {
      uVar3 = (uint)*puVar2;
      FUN_0ca4ef40(6,0,0x2cc08af4,0x2cda31ac,0x87,uVar3);
      if (puVar2[2] == 5) {
        iVar4 = *(int *)(puVar2 + 6);
        if (iVar4 != 0) {
          FUN_0ca4ef40(3,0,0x2cc08df8,0x2cda31ac,0x8f,uVar3);
          FUN_0c36f0a4(iVar1);
          FUN_0c36f0a4(puVar2);
          return iVar4;
        }
        func_0x0c595e30(param_1,puVar2 + 8,0xa4);
      }
      FUN_0c36f0a4(iVar1);
      FUN_0c36f0a4(puVar2);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc08acc,0x2cda31ac,0x82);
    FUN_0c36f0a4(iVar1);
  }
  return -1;
}


