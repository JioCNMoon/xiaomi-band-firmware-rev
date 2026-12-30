// FUN_0c5c4800 @ 0xc5c4800  (thumb)

void FUN_0c5c4800(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = func_0x0c4c8210();
  if (iVar2 == 7) {
    FUN_0c130d20(6,0x2cb93af0,0x2cb92d88,0x2cd40884);
    uVar1 = uRam201203b0;
    FUN_0c130d20(6,0x2cbf1088,0x2cb92d88,0x2cd40850,uRam201203b0);
    uVar3 = FUN_0c9da774(0x3c,0);
    FUN_0c9dabbc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar1);
    FUN_0c9d9860(0x140000);
  }
  iVar2 = func_0x0c4c8310(param_1);
  if (iVar2 != 0) {
    FUN_0c5c02a0();
  }
  return;
}


