// FUN_0c4d1474 @ 0xc4d1474  (thumb)

void FUN_0c4d1474(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = *(int *)(param_1 + 0xc);
  iVar2 = FUN_0c504998();
  iVar3 = FUN_0c131664(0);
  uVar1 = uRam201149dc;
  iVar2 = iVar2 - (iVar3 - iRam201149e8);
  uVar5 = FUN_0c131664(0);
  FUN_0c130d20(6,0x2cbb72d8,0x2cb7aa24,0x2cd29014,iVar2,uVar1,uVar5,iRam201149e8,uRam201149ec);
  FUN_0c4d13d8(iVar4,extraout_r1,iVar2,iVar2 >> 0x1f);
  if (iVar2 - 1U < 0x54600) {
    if (iVar4 != 0) {
      FUN_0c4d0db8(iVar4,uRam20114a68,iVar2,iVar2 >> 0x1f,uRam20114a68);
    }
    return;
  }
  if (iVar4 != 0) {
    FUN_0c4d0db8(iVar4,uRam20114a68,0,0,uRam20114a68);
  }
  func_0x0c4c7ba8(param_1);
  return;
}


