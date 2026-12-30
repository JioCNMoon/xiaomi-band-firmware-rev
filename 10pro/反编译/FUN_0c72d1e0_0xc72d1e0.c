// FUN_0c72d1e0 @ 0xc72d1e0  (thumb)

uint FUN_0c72d1e0(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  
  if ((param_2 != param_4) && (param_2 >> 10 != 0x3f)) {
    uVar2 = FUN_0c736a2c(param_2);
    bVar1 = *(byte *)(param_1 + (uVar2 >> 3) + 0xb1);
    FUN_0c731cf8(param_1,param_2);
    return (uint)bVar1 & 1 << (uVar2 & 7);
  }
  return 1;
}


