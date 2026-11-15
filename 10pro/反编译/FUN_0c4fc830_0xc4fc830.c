// FUN_0c4fc830 @ 0xc4fc830  (FUN_0c3a2658)

void FUN_0c4fc830(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    return;
  }
  iVar1 = func_0x0c4c79e0();
  if ((iRam201171b0 != 0) && (iVar1 != 0)) {
    (**(code **)(iRam200eb688 + 0x38))(iRam201171b0,iVar1);
  }
  func_0x0c9a7cdc(iVar1);
  func_0x0c4c7ab8(iVar1);
  if (*(int *)(iVar3 + 0x14) == 0) {
    return;
  }
  if (*(int *)(iVar3 + 4) != iVar1) {
    if ((*(int *)(iVar3 + 8) == iVar1) || (*(int *)(iVar3 + 0xc) == iVar1)) {
      func_0x0c4c8a70(*(int *)(iVar3 + 4),0xffffff,0);
      func_0x0c9a7cdc(*(undefined4 *)(iVar3 + 4));
      func_0x0c4c8960(*(undefined4 *)(iVar3 + 0x14),1);
      func_0x0c4c91b0(*(undefined4 *)(iVar3 + 0x18),1);
      uRam201171b5 = 1;
    }
    goto LAB_0c4fc876;
  }
  if (iRam201171ac == 0) {
    func_0x0c130d20(6,0x2cbbefe4,0x2cb7aa24,0x2cd2bdcc);
  }
  else {
    iVar4 = *(int *)(iRam201171ac + 8);
    if (iVar4 == 0) {
      iVar4 = *(int *)(iRam201171ac + 0xc);
      if ((iVar4 == 0) || (*(int *)(iVar4 + 0x2c) << 0x1f < 0)) goto LAB_0c4fc8be;
    }
    else if ((*(int *)(iVar4 + 0x2c) << 0x1f < 0) &&
            ((iVar2 = *(int *)(iRam201171ac + 0xc), iVar2 != 0 &&
             ((*(uint *)(iVar2 + 0x2c) & 1) == 0)))) {
      iVar4 = iVar2;
    }
    func_0x0c4c8a70(iVar4,0xffffff,0);
    func_0x0c9a7cdc(iVar4);
  }
LAB_0c4fc8be:
  func_0x0c4c8960(*(undefined4 *)(iVar3 + 0x18),1);
  func_0x0c4c91b0(*(undefined4 *)(iVar3 + 0x14),1);
  uRam201171b6 = 1;
LAB_0c4fc876:
  func_0x0c4fb878(iVar1,iVar3);
  return;
}


