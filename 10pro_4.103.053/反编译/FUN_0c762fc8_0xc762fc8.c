// FUN_0c762fc8 @ 0xc762fc8  (thumb)

void FUN_0c762fc8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(short *)(param_1 + 8) != 1) {
    return;
  }
  if ((((iRam2010dffc == 0) || (*(int *)(iRam2010dffc + 4) == 0)) ||
      (iVar1 = FUN_0c763cec(), iVar1 == 10)) || (iVar1 = FUN_0c763cec(), iVar1 == 2)) {
    return;
  }
  if (iRam2010dffc == 0) {
    uVar2 = 0x2cc52434;
  }
  else {
    if (*(int *)(iRam2010dffc + 4) != 0) {
      (**(code **)(*(int *)(iRam2010dffc + 4) + 0xc))();
      goto LAB_0c763000;
    }
    uVar2 = 0x2cc6581c;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,0x2cddbaf8,uVar2);
LAB_0c763000:
  (**(code **)(*(int *)(iRam2010dffc + 4) + 0x6c))();
                    /* WARNING: Could not recover jumptable at 0x0c763014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iRam2010dffc + 4) + 0x78))();
  return;
}


