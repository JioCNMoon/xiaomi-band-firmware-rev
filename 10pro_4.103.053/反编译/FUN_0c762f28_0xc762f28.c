// FUN_0c762f28 @ 0xc762f28  (thumb)

void FUN_0c762f28(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0x2cc8ab98;
    uVar2 = 0x2cddba20;
LAB_0c762f70:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,uVar2,uVar3);
    return;
  }
  if ((*(int *)(param_1 + 0xc) == 0) || (*(char *)(*(int *)(param_1 + 0xc) + 8) == '\0')) {
    return;
  }
  if (iRam2010dffc == 0) {
    uVar3 = 0x2cc52434;
    uVar2 = 0x2cddba10;
    goto LAB_0c762f70;
  }
  iVar1 = FUN_0c763cec();
  if (iVar1 == 10) {
    return;
  }
  if (iRam2010dffc == 0) {
    uVar2 = 0x2cc52434;
  }
  else {
    if (*(int *)(iRam2010dffc + 4) != 0) {
      (**(code **)(*(int *)(iRam2010dffc + 4) + 0xc))();
      goto LAB_0c762f56;
    }
    uVar2 = 0x2cc6581c;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,0x2cddbaf8,uVar2);
LAB_0c762f56:
  (**(code **)(*(int *)(iRam2010dffc + 4) + 0x6c))();
                    /* WARNING: Could not recover jumptable at 0x0c762f6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iRam2010dffc + 4) + 0x78))();
  return;
}


