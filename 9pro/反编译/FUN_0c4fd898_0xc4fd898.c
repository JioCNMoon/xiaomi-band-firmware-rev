// FUN_0c4fd898 @ 0xc4fd898  (thumb)

undefined4 FUN_0c4fd898(int param_1,int param_2)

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
    FUN_0c4fd74e(param_1,param_2);
    uVar1 = FUN_0c4fd198(param_1);
    FUN_0c4fd6cc(uVar1,(byte *)(param_1 + 0x68),0x40);
    FUN_0c4fd6cc(param_1,param_2,0x20);
    FUN_0c4fd74e(param_1,param_2);
    func_0x0c4349c0(param_1,0,0xa8);
    FUN_0c4fc934(param_1);
    uVar1 = 0;
  }
  return uVar1;
}


