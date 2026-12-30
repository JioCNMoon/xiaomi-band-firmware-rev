// FUN_0c240e38 @ 0xc240e38  (thumb)

void FUN_0c240e38(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0c06b0e8(6,0x2c6a91b7,0x2c6a600e,0x2c6abe2d,param_2);
  if (param_2 == 2) {
    puVar2 = *(undefined4 **)(param_1 + 4);
    FUN_0c06b0e8(6,0x2c6a91ce,0x2c6a600e,0x2c6abe2d,puVar2[1]);
    iVar1 = (**(code **)(iRam200a1de8 + 0xc))(puVar2[1]);
    if ((iVar1 == 0) || (iVar1 = (**(code **)(iRam200a1de8 + 0x38))(), iVar1 == 0)) {
      FUN_0c070790(param_1);
      *puVar2 = 0;
    }
  }
  return;
}


