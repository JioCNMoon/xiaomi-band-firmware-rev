// FUN_0c20d384 @ 0xc20d384  (thumb)

undefined4 FUN_0c20d384(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = param_2;
  uVar4 = param_3;
  FUN_0c06b0e8(6,0x2c695fe5,0x2c695608,0x2c696b54,param_1,param_2,param_3);
  iVar1 = FUN_0c20d2ac(param_1,param_2,param_3);
  iVar2 = iVar1;
  FUN_0c06b0e8(6,0x2c69600b,0x2c695608,0x2c696b54,iVar1);
  if (iVar1 == 0) {
    if (param_2 == 0xc) {
      param_1 = param_1 + 1;
    }
    iVar1 = param_2 + 1;
    if (param_2 == 0xc) {
      iVar1 = 1;
    }
    iVar1 = FUN_0c20d2ac(param_1,iVar1,1);
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c69602b,0x2c695608,0x2c696b54,iVar2,iVar3,uVar4);
      return 0;
    }
  }
  return 1;
}


