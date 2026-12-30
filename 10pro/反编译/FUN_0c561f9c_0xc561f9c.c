// FUN_0c561f9c @ 0xc561f9c  (thumb)

void FUN_0c561f9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  FUN_0c130d20(6,0x2cbd7cd4,0x2cbd7a8c,0x2cd37100,param_4);
  puVar2 = (undefined4 *)func_0x0c4c8310(param_1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c130d20(6,0x2cbd7d00,0x2cbd6454,0x2cd37100,param_4);
    uVar5 = puVar2[2];
    uVar3 = *puVar2;
    uVar4 = puVar2[1];
    iVar1 = FUN_0c9d9928(0x140000);
    if (iVar1 != 0) {
      FUN_0c9d9860(0x140000);
    }
    FUN_0c9dabbc(uVar3,uVar4,uVar5);
    return;
  }
  FUN_0c9d9860(0x140000);
  FUN_0c130d20(6,0x2cbd7cec,0x2cbd6454,0x2cd37100,param_4);
  return;
}


