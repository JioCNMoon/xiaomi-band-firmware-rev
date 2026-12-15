// FUN_0cb3c258 @ 0xcb3c258  (thumb)

undefined4 FUN_0cb3c258(int param_1,int param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0xffffd8ef;
  }
  else {
    pbVar2 = (byte *)(param_1 + 0x68);
    do {
      pbVar3 = pbVar2 + 1;
      *pbVar2 = *pbVar2 ^ 0x6a;
      pbVar2 = pbVar3;
    } while (pbVar3 != (byte *)(param_1 + 0xa8));
    FUN_0cb3c10e(param_1,param_2);
    uVar1 = FUN_0cb3bb58(param_1);
    FUN_0cb3c08c(uVar1,(byte *)(param_1 + 0x68),0x40);
    FUN_0cb3c08c(param_1,param_2,0x20);
    FUN_0cb3c10e(param_1,param_2);
    func_0x0cbbb510(param_1,0,0xa8);
    FUN_0cb3b2f4(param_1);
    uVar1 = 0;
  }
  return uVar1;
}


