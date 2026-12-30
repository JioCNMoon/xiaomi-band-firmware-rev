// FeatureGetEventCallbackCount @ 0xc9c5118  (thumb)

void FeatureGetEventCallbackCount(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uRam20140005 = *(undefined1 *)(param_4 + 9);
  uRam20140006 = *(undefined4 *)(param_4 + 10);
  uStack_1c = 0;
  uStack_14 = 0x10000;
  uStack_18 = uRam20140006;
  iVar1 = FUN_0c9c1554(param_2 + 0x1c,&uStack_1c);
  if (iVar1 == 0) {
    FUN_0c9c4f54(param_2,&uStack_1c);
  }
  return;
}


