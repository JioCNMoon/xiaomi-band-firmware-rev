// FUN_0c13fbc0 @ 0xc13fbc0  (thumb)

void FUN_0c13fbc0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0c143e98();
  iVar1 = FUN_0c1454bc();
  if (iVar1 != 0) {
    uStack_20 = *param_2;
    uStack_14 = param_2[3];
    uStack_1c = param_2[1];
    uStack_18 = param_2[2];
    iVar1 = FUN_0c13fabc(param_1,&uStack_20);
    if (iVar1 != 0) {
      FUN_0c172dd4(&uStack_20,5);
      uVar2 = FUN_0c143e98(param_1);
      func_0x0c195c84(uVar2,&uStack_20);
      return;
    }
  }
  return;
}


