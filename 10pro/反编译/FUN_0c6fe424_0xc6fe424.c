// FUN_0c6fe424 @ 0xc6fe424  (thumb)

void FUN_0c6fe424(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_34 = 0x2cd8f138;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0x2cd8f138;
  uStack_1c = 0x2cd8f138;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  FUN_0c6fcd92(&uStack_3c,1);
  FUN_0c6fd870(&uStack_30,param_2);
  FUN_0c6fd870(&uStack_24,param_3);
  while (iVar1 = FUN_0c6fd8f4(&uStack_24,0), iVar1 != 0) {
    iVar1 = FUN_0c6fe3d6(&uStack_24,0);
    if (iVar1 != 0) {
      FUN_0c6fe1bc(&uStack_3c,&uStack_3c,&uStack_30);
      FUN_0c6fe37c(&uStack_3c,&uStack_3c,param_4);
    }
    FUN_0c6fe1bc(&uStack_30,&uStack_30);
    FUN_0c6fe37c(&uStack_30,&uStack_30,param_4);
    FUN_0c6fe396(&uStack_24,&uStack_24,1);
  }
  FUN_0c6fd870(param_1,&uStack_3c);
  FUN_0c6fd828(&uStack_3c);
  FUN_0c6fd828(&uStack_30);
  FUN_0c6fd828(&uStack_24);
  return;
}


