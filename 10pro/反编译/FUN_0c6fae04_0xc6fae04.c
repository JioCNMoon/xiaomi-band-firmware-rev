// FUN_0c6fae04 @ 0xc6fae04  (thumb)

undefined4 FUN_0c6fae04(int param_1,int param_2)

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
    FUN_0c6facba(param_1,param_2);
    uVar1 = FUN_0c6fa704(param_1);
    FUN_0c6fac38(uVar1,(byte *)(param_1 + 0x68),0x40);
    FUN_0c6fac38(param_1,param_2,0x20);
    FUN_0c6facba(param_1,param_2);
    func_0x0c4c8980(param_1,0,0xa8);
    FUN_0c6f9ea0(param_1);
    uVar1 = 0;
  }
  return uVar1;
}


