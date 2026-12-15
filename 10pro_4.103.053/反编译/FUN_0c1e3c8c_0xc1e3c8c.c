// FUN_0c1e3c8c @ 0xc1e3c8c  (thumb)

void FUN_0c1e3c8c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0c595e30(&uStack_28);
  if (param_4 != 0) {
    do {
      uVar1 = FUN_0c1eb5bc();
      iVar2 = iVar2 + 1;
      FUN_0c1ea748(uVar1,param_1,&uStack_28,param_3);
    } while (iVar2 != param_4);
  }
  return;
}


