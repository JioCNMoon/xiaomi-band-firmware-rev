// FUN_0c472454 @ 0xc472454  (thumb)

void FUN_0c472454(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [2];
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,0x2c6e2dcc);
  FUN_0c1bafe2(uVar1,5,0);
  FUN_0c1bba44(uVar1,0x40000);
  uVar1 = healthStepProgress(param_1);
  FUN_0c1bafe2(uVar1,2,0,0x178);
  FUN_0c1bba44(uVar1,0x40000);
  func_0x0c4349c0(auStack_34,0,0x24);
  uStack_32 = 0x25;
  uStack_3c = 0x2c79a9a6;
  uStack_38 = 0x2c6ae8cd;
  uStack_2c = 0xffffffff;
  uStack_30 = 0x26;
  healthStepKiloMeter(uVar1,&uStack_3c,1);
  FUN_0c472374(uVar1);
  return;
}


