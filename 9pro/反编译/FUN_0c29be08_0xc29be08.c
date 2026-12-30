// FUN_0c29be08 @ 0xc29be08  (thumb)

int FUN_0c29be08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam200b9684;
  if (param_1 == 0) {
    FUN_0c06b0e8(4,0x2c6cc51f,0x2c6cd062,0x2c6cf6e3,param_4);
  }
  else {
    iVar3 = 0;
    iVar4 = iRam200b9684 + 0xe87;
    do {
      iVar2 = FUN_0c29bd10(iVar4 + iVar3,param_1);
      if (iVar2 == 0) {
        return iVar1 + iVar3 + 0xde4;
      }
      iVar3 = iVar3 + 0x888;
    } while (iVar3 != 0x5550);
  }
  return 0;
}


