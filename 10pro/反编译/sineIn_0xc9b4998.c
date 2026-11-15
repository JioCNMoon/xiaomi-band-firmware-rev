// sineIn @ 0xc9b4998  (FUN_0c3a2658)

void sineIn(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = *(int *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  if (*(int *)(iVar1 + 4) == 0) {
    uStack_28 = 0xffffffff;
  }
  else {
    FUN_0c9b2ec8();
    uStack_28 = 0;
  }
  uStack_34 = *(undefined4 *)(iVar1 + 8);
  uStack_38 = 0xca745d5;
  uStack_30 = 0;
  uStack_24 = 0;
  uStack_1c = 4;
  uStack_2c = uVar3;
  uStack_20 = uVar2;
  alipay_query_binding_result(&uStack_38);
  return;
}


