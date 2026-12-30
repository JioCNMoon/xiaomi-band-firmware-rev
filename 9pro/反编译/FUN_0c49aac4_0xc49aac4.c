// FUN_0c49aac4 @ 0xc49aac4  (thumb)

void FUN_0c49aac4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  byte bVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = *(undefined2 *)(*(int *)((uint)*(byte *)(param_1 + 0x200e324e) * 4 + 0x2c7a27a4) + 8);
  uStack_14 = param_2;
  uStack_10 = param_3;
  bVar2 = FUN_0c49a9e2();
  uStack_14 = CONCAT31(CONCAT21(uStack_14._2_2_,bVar2 & ~(byte)uVar1),0xa0);
  FUN_0c49aa06(param_1,&uStack_14);
  return;
}


