// FUN_0c4fe35c @ 0xc4fe35c  (thumb)

void FUN_0c4fe35c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_0c130d20(6,0x2cbbee80,0x2cb7aa24,0x2cd2bed0,param_4);
  uRam201171c4 = FUN_0c5d04b0();
  uVar1 = (**(code **)(iRam200eb688 + 0xc))(param_1);
  iVar4 = *(int *)(param_1 + 0x3c);
  uVar2 = func_0x0c4c86e0(uVar1,0);
  uVar1 = FUN_0c4caffc(uVar1,uVar2);
  uVar2 = FUN_0c4cdc74(**(undefined4 **)(iVar4 + 4));
  uVar3 = func_0x0c4c86e0(uVar1,0);
  uVar1 = Coded(uVar1,uVar3,iVar4);
  uVar2 = FUN_0c125c38(uVar2);
  FUN_0c4ff7a4(uVar1,uVar2);
  return;
}


