// FUN_0c25a480 @ 0xc25a480  (thumb)

void FUN_0c25a480(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(undefined4 *)(param_2 + 8) = 0;
  uVar1 = *(undefined4 *)(param_1 + 0x838);
  *(undefined1 *)(param_2 + 0x10) = 1;
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  wxpay_bind_success(&uStack_28);
  *(undefined4 *)(param_2 + 0x20) = uStack_28;
  *(undefined4 *)(param_2 + 0x24) = uStack_24;
  *(undefined4 *)(param_2 + 0x28) = uStack_20;
  *(undefined4 *)(param_2 + 0x2c) = uStack_1c;
  return;
}


