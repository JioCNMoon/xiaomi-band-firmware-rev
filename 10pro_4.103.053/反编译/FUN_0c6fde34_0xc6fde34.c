// FUN_0c6fde34 @ 0xc6fde34  (thumb)

void FUN_0c6fde34(float param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c597318();
  func_0x0c596788(param_2,0,(int)((float)(longlong)iVar1 + param_1));
  iVar1 = func_0x0c597298(param_2);
  iVar2 = FUN_0c6fddc4();
  if ((-1 < iVar2) && (*(int *)(iVar1 + 0xa0) != iVar2)) {
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_20 = 0x2cc784bc;
    uStack_24 = 0;
    uStack_1c = 0;
    FUN_0c8fb0e8(&uStack_2c);
    *(int *)(iVar1 + 0xa0) = iVar2;
    return;
  }
  return;
}


