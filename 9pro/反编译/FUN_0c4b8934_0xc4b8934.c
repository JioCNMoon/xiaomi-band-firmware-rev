// FUN_0c4b8934 @ 0xc4b8934  (thumb)

undefined4 FUN_0c4b8934(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iRam200ec1f8 = 0;
  if (((param_1 == 0) || (param_2 != 0x4c)) ||
     (iVar1 = func_0x0c434c78(param_3,0x2c7ae883), iVar1 != 0)) {
    uVar2 = 6;
  }
  else {
    iRam200ec1f8 = FUN_0c4b78bc(0xd0);
    func_0x0c4349c0(iRam200ec1f8,0,0xd0);
    FUN_0c4b8680(param_1,iRam200ec1f8 + 0xc);
    FUN_0c4b86a6(iRam200ec1f8 + 0xc,iRam200ec1f8 + 0x6c);
    FUN_0c4b87e0(iRam200ec1f8 + 0xc,iRam200ec1f8 + 0x84);
    FUN_0c4b8820(iRam200ec1f8 + 0xc,iRam200ec1f8 + 0xa4);
    FUN_0c4b887a(iRam200ec1f8 + 0xa8,iRam200ec1f8 + 0xc);
    FUN_0c4b88a4(iRam200ec1f8 + 0xac);
    FUN_0c4b88dc(iRam200ec1f8 + 0xc,iRam200ec1f8 + 0xcc);
    uVar2 = 0;
  }
  return uVar2;
}


