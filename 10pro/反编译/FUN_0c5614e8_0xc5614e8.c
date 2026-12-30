// FUN_0c5614e8 @ 0xc5614e8  (thumb)

void FUN_0c5614e8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(6,0x2cbd78d4,0x2cbd6454,0x2cd36fc0);
  iVar2 = FUN_0c55d2bc();
  if ((iVar2 != 0) && (cRam2011ce39 != '\0')) {
    getStatus();
    iVar2 = iRam2011ce44;
    uVar3 = FUN_0c55fe30(uRam2011ce40);
    iVar1 = iRam2011ce44;
    *(undefined4 *)(iVar2 + 0x34) = uVar3;
    if (*(int *)(iVar1 + 0x34) == 0) {
      func_0x0c4c9188(*(undefined4 *)(iVar1 + 0x38),2,0,0x1ac);
    }
    else {
      func_0x0c4c8ef0(*(undefined4 *)(iVar1 + 0x38),*(int *)(iVar1 + 0x34),0xe,0,8);
      uVar3 = func_0x0c4c9578(uRam2011ce40);
      FUN_0c563628(uVar3,*(undefined4 *)(iRam2011ce44 + 0x34));
    }
    uVar3 = func_0x0c4c9578(uRam2011ce40);
    func_0x0c4c9420(uVar3,0);
    return;
  }
  return;
}


