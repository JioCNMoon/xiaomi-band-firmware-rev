// FUN_0c1b2a04 @ 0xc1b2a04  (thumb)

uint FUN_0c1b2a04(int param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = FUN_0c1b1eec(param_1,param_3);
  bVar1 = *(byte *)(uVar2 + 8);
  if ((bVar1 & 0xf) != 0) {
    return uVar2;
  }
  *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) | (byte)(1 << (param_2 & 0xff));
  return bVar1 & 0xf;
}


