// FUN_0c8d07e0 @ 0xc8d07e0  (thumb)

void FUN_0c8d07e0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c965904(param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x24c) = 0;
    func_0x0ca00e18(*(undefined4 *)(param_1 + 0x14),0);
    return;
  }
  iVar1 = FUN_0c965938(param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x24c) = 0;
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    uVar2 = FUN_0c8d0368(param_1,param_2);
    func_0x0ca00e18(uVar4,uVar2,0);
    return;
  }
  iVar1 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,1);
  uVar2 = FUN_0c96fbec(param_2);
  *(undefined4 *)(param_1 + 0x24c) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  iVar3 = FUN_0c96fbec(param_2);
  func_0x0ca00e18(uVar2,(iVar3 * iVar1) / 100,0);
  return;
}


