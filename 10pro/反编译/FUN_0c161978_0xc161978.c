// FUN_0c161978 @ 0xc161978  (FUN_0c3a2658)

void FUN_0c161978(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  byte bVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = *(undefined2 *)(*(int *)((uint)*(byte *)(param_1 + 0x200f76c2) * 4 + 0x2ccd4134) + 8);
  uStack_14 = param_2;
  uStack_10 = param_3;
  bVar2 = func_0x0c16185a();
  uStack_14 = CONCAT31(CONCAT21(uStack_14._2_2_,bVar2 & ~(byte)uVar1),0xa0);
  FUN_0c16187e(param_1,&uStack_14);
  return;
}


