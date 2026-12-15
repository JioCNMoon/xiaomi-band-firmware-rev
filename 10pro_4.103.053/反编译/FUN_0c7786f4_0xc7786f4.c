// FUN_0c7786f4 @ 0xc7786f4  (thumb)

byte FUN_0c7786f4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = FUN_0c924c18(param_1 & 0xffff,1,param_3,param_4,param_4);
  if (iVar2 == 0) {
    return 0;
  }
  bVar1 = FUN_0c565e04(param_1);
  return bVar1 ^ 1;
}


