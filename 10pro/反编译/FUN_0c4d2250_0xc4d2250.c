// FUN_0c4d2250 @ 0xc4d2250  (thumb)

void FUN_0c4d2250(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c8ce8(*(undefined4 *)(param_1 + 0xc));
  if ((iVar1 != 0) && (iVar2 = func_0x0c4c8fb0(), iVar2 != 0)) {
    if (*(int **)(iVar1 + 0x18) == (int *)0x0) {
      iVar2 = 1;
    }
    else {
      iVar2 = **(int **)(iVar1 + 0x18);
      if (iVar2 == 9) {
        FUN_0c4ca728(0xb);
        FUN_0c503164(1);
        FUN_0c130d20(6,0x2cbb760c,0x2cb7aa24,0x2cd290ac,9);
        CURLOPT_TIMEOUT_MS(0xb,9);
        iRam20114a5c = iVar2;
        iRam20114a60 = iVar1;
        goto LAB_0c4d228e;
      }
    }
    FUN_0c130d20(6,0x2cbb760c,0x2cb7aa24,0x2cd29094,iVar2);
    FUN_0c4d1da0(iVar2);
    iRam20114a5c = iVar2;
    iRam20114a60 = iVar1;
  }
LAB_0c4d228e:
  FUN_0c4ffb90(param_1);
  return;
}


