// FUN_0c377d9c @ 0xc377d9c  (thumb)

void FUN_0c377d9c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = param_1 + 0xec;
  FUN_0c36f824(uRam2cd454d8);
  iVar2 = back_end_imp(iVar1);
  if (iVar2 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x130) + 0xb) = 0;
    iVar2 = *(int *)(param_1 + 0x130);
    *(undefined1 *)(iVar2 + 0x144) = 0;
    *(undefined1 *)(iVar2 + 0x145) = 0;
    iVar2 = *(int *)(param_1 + 0x130);
    *(undefined1 *)(iVar2 + 0x146) = 0;
    *(undefined1 *)(iVar2 + 0x147) = 0;
    iVar2 = *(int *)(param_1 + 0x130);
    *(undefined1 *)(iVar2 + 0x148) = 0;
    *(undefined1 *)(iVar2 + 0x149) = 0;
    iVar2 = *(int *)(param_1 + 0x130);
    *(undefined1 *)(iVar2 + 0x14a) = 0;
    *(undefined1 *)(iVar2 + 0x14b) = 0;
    RF_MSG(param_1 + 0x10c);
    store_demo(iVar1,0x2cd464bc,0,0,0);
    store_demo(iVar1,0x2cd11344,0,0,0);
    store_demo(iVar1,0x2cd46484,0,0,0);
    store_demo(iVar1,0x2cd46494,0,0,0);
    store_demo(iVar1,0x2cd464ec,0,0,0);
    store_demo(iVar1,0x2cd4648c,0,0,0);
    FUN_0c3707bc(iVar1,0x3308);
    uVar3 = FUN_0c2296fc(0x2cdc30b0,0,0,1,0);
    *(undefined4 *)(param_1 + 0x100) = uVar3;
    uVar3 = FUN_0c360e9c(iVar1,0x2cd46464,0,3);
    *(undefined4 *)(param_1 + 0xfc) = uVar3;
    uVar3 = FUN_0c360e9c(iVar1,0x2cd11304,0,3);
    *(undefined4 *)(param_1 + 0x104) = uVar3;
  }
  return;
}


