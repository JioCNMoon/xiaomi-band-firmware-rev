//  @ 0xc3a8990  (thumb)

undefined4 FUN_0c3a8990(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = func_0x0c4916d8(0x38);
    func_0x0c468d5c(uVar1,param_1);
    *(undefined4 *)(param_1 + 700) = uVar1;
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar1 = func_0x0c38e47c(param_1);
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
    }
    uVar1 = func_0x0c1bf09c(uVar1);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    func_0x0c37db40();
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x14),0x4000);
    iVar2 = func_0x0c1bf09c(*(undefined4 *)(param_1 + 0x14));
    func_0x0c37db40();
    func_0x0c1bba44(iVar2,0x4000);
    func_0x0c1bbaba(iVar2,0x10);
    *(int *)(iVar2 + 0x10) = param_1;
    func_0x0c1b916c(iVar2,0x2064);
    *(int *)(param_1 + 0x2ac) = iVar2;
    FUN_0c3a8402(param_1,param_1 + 0x29c,iVar2);
    FUN_0c3a8402(param_1,param_1 + 0x2a4,iVar2);
    func_0x0c1d9218(param_1 + 0x240);
    *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_1 + 0x2ac);
    *(int *)(param_1 + 600) = param_1;
    *(undefined **)(param_1 + 0x248) = &UNK_0c427f65;
    *(undefined **)(param_1 + 0x24c) = &UNK_0c42849d;
    *(undefined **)(param_1 + 0x244) = &UNK_0c4282a9;
    FUN_0c3a82e0(param_1);
    uVar1 = func_0x0c382d38(param_1);
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


