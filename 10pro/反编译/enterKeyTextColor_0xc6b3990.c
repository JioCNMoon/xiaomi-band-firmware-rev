// enterKeyTextColor @ 0xc6b3990  (FUN_0c3a2658)

undefined4 enterKeyTextColor(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 1;
  }
  if ((param_2 - 1U & 0xff) < 0xf9) {
    iVar1 = func_0x0c6b3644(param_2,*(undefined1 *)(param_1 + 0xdd),param_3,param_1,param_4);
LAB_0c6b39aa:
    if (iVar1 == 1) {
      *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + 1.0;
      *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xe0) + 0.083333336;
      *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0xe4) + 0.083333336;
    }
    else if (iVar1 == 2) {
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + 1.0;
      *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xe0) + 0.5;
      *(float *)(param_1 + 0xe8) = *(float *)(param_1 + 0xe8) + 0.5;
    }
    else {
      if (iVar1 != 3) goto LAB_0c6b3a52;
      *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + 1.0;
      *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xe0) + 1.0;
      *(float *)(param_1 + 0xec) = *(float *)(param_1 + 0xec) + 1.0;
    }
    uVar2 = 0;
  }
  else {
    if (param_3 - 1U < 299) {
      iVar1 = func_0x0c6b36a4(param_3);
      goto LAB_0c6b39aa;
    }
LAB_0c6b3a52:
    uVar2 = 3;
  }
  return uVar2;
}


