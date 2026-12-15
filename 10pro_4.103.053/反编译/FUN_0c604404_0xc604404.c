// FUN_0c604404 @ 0xc604404  (thumb)

void FUN_0c604404(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = func_0x0c596910(0xa8);
  iRam20105300 = iVar1;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc454b0,0x2cdc5888);
  }
  else {
    uVar2 = FUN_0c5fc8d0();
    iVar3 = iRam20105300;
    *(undefined4 *)(iVar1 + 0x90) = uVar2;
    iVar1 = *(int *)(iVar3 + 0x90);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(iVar1 + 0x24))(iVar1,0,0);
      iVar1 = iRam20105300;
      *(undefined4 *)(iVar3 + 0x94) = uVar2;
      iVar3 = *(int *)(iVar1 + 0x90);
      uVar2 = (**(code **)(iVar3 + 0x28))(iVar3,0,0);
      iVar3 = iRam20105300;
      *(undefined4 *)(iVar1 + 0x98) = uVar2;
      iVar1 = *(int *)(iVar3 + 0x90);
      uVar2 = (**(code **)(iVar1 + 0x30))(iVar1,0,0);
      iVar1 = iRam20105300;
      *(undefined4 *)(iVar3 + 0x9c) = uVar2;
                    /* WARNING: Could not recover jumptable at 0x0c604470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iVar1 + 0x90) + 0xc))();
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc46b40,0x2cc454b0,0x2cdc5888);
    if (iRam20105300 != 0) {
      func_0x0c596b38();
    }
    iRam20105300 = 0;
  }
  return;
}


