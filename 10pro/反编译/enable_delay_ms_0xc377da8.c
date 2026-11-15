// enable_delay_ms @ 0xc377da8  (FUN_0c3a2658)

void enable_delay_ms(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c36f824(uRam2cd454d8);
  iVar1 = back_end_imp(param_1);
  if (iVar1 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x44) + 0xb) = 0;
    iVar1 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar1 + 0x144) = 0;
    *(undefined1 *)(iVar1 + 0x145) = 0;
    iVar1 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar1 + 0x146) = 0;
    *(undefined1 *)(iVar1 + 0x147) = 0;
    iVar1 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar1 + 0x148) = 0;
    *(undefined1 *)(iVar1 + 0x149) = 0;
    iVar1 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar1 + 0x14a) = 0;
    *(undefined1 *)(iVar1 + 0x14b) = 0;
    FUN_0c366c5c(param_1 + 0x20);
    store_demo(param_1,0x2cd464bc,0,0,0);
    store_demo(param_1,0x2cd11344,0,0,0);
    store_demo(param_1,0x2cd46484,0,0,0);
    store_demo(param_1,0x2cd46494,0,0,0);
    store_demo(param_1,0x2cd464ec,0,0,0);
    store_demo(param_1,0x2cd4648c,0,0,0);
    func_0x0c3707bc(param_1,0x3308);
    uVar2 = func_0x0c2296fc(0x2cdc30b0,0,0,1,0);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    uVar2 = func_0x0c360e9c(param_1,0x2cd46464,0,3);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    uVar2 = func_0x0c360e9c(param_1,0x2cd11304,0,3);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
  }
  return;
}


