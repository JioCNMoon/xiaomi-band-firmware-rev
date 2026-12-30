// quinticInOut @ 0xc9b48d4  (FUN_0c3a2658)

void quinticInOut(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = *(int *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = *(int *)(iVar2 + 4);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  if (iVar1 == 0) {
    uStack_28 = 0xffffffff;
    iStack_24 = 0;
  }
  else {
    iStack_24 = func_0x0c9b2e64(iVar1);
    if (iStack_24 < 0) {
      iStack_24 = circlularOut();
      uStack_28 = 0;
    }
    else {
      uStack_28 = 0;
    }
  }
  uStack_34 = *(undefined4 *)(iVar2 + 8);
  uStack_38 = 0xca745d5;
  uStack_30 = 0;
  uStack_1c = 4;
  uStack_2c = uVar4;
  uStack_20 = uVar3;
  alipay_query_binding_result(&uStack_38);
  return;
}


