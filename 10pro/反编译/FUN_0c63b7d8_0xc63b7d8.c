// FUN_0c63b7d8 @ 0xc63b7d8  (thumb)

void FUN_0c63b7d8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  sVar1 = *(short *)((int)puVar2 + 0x116);
  *(short *)((int)puVar2 + 0x116) = sVar1 + -1;
  if (sVar1 != 0) {
    FUN_0c63b6e8(*puVar2);
    return;
  }
  FUN_0c2239dc(param_1,puVar2[0x4c],0,puVar2,param_4);
  return;
}


