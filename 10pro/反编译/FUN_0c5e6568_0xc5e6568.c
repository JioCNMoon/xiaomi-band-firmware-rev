// FUN_0c5e6568 @ 0xc5e6568  (thumb)

void FUN_0c5e6568(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd43200);
  pcVar2 = *(code **)(param_3 * 0x24 + 0x200de2c8);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_2);
  }
  uVar1 = FUN_0c988474(param_2);
  func_0x0c4c8628(uVar1,0x90,0x60);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x270000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x7af7);
  func_0x0c4c8cb8(uVar1,uStack_20,0);
  FUN_0c9884ec(uVar1,0x2cb8baf0);
  func_0x0c4c8500(uVar1,100,0);
  func_0x0c4c83f0(uVar1,&UNK_0c6a6705,7,param_3);
  func_0x0c4c9188(uVar1,6,0xfffffffb,0xfffffffc);
  uVar1 = FUN_0c988474(param_2);
  func_0x0c4c8628(uVar1,0x90,0x60);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x220000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x2222);
  func_0x0c4c8cb8(uVar1,uStack_1c,0);
  FUN_0c9884ec(uVar1,0x2cb8bac8);
  func_0x0c4c8500(uVar1,100,0);
  func_0x0c4c83f0(uVar1,&UNK_0c6a66b1,7,param_3);
  func_0x0c4c9188(uVar1,4,5,0xfffffffc);
  return;
}


