// E3NHRcvK8rFQ4PFW @ 0xc047970  (thumb)

int E3NHRcvK8rFQ4PFW(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if ((param_1 == 0) || (param_4 = *(int *)(param_1 + 0x10), param_4 == 0)) {
    func_0x0c064b8a(0x2c5da973,0x31b,0);
  }
  piVar3 = *(int **)(param_4 + 0x1c);
  iVar2 = *piVar3;
  iVar1 = func_0x0c069dfc(iVar2 + 0xc4);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_3 == 0) {
    piVar4 = *(int **)(param_2 + 0x14);
  }
  else if ((piVar3[0x12] == 0) && (piVar3[0x13] == 0)) {
    piVar4 = piVar3 + 0x12;
  }
  else {
    if ((piVar3[0x14] != 0) || (piVar3[0x15] != 0)) {
      iVar1 = -0x10;
      goto LAB_0c047a16;
    }
    piVar4 = piVar3 + 0x14;
  }
  if (*(int *)(param_2 + 4) << 0x1f < 0) {
    *(int *)(param_2 + 0x14) = *piVar4;
    iVar1 = func_0x0c2fa6d0(piVar3 + 2,param_2,param_3);
    if (iVar1 < 0) goto LAB_0c047a16;
    *piVar4 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(param_2 + 4) << 0x1d < 0) {
    *(int *)(param_2 + 0x14) = piVar4[1];
    iVar1 = func_0x0c2fa6d0(piVar3 + 8,param_2,param_3);
    if (iVar1 < 0) {
      if (*piVar4 != 0) {
        *(int *)(param_2 + 0x14) = *piVar4;
        func_0x0c2fa6d0(piVar3 + 2,param_2,0);
        *piVar4 = 0;
      }
      goto LAB_0c047a16;
    }
    piVar4[1] = *(int *)(param_2 + 0x14);
  }
  if (param_3 != 0) {
    *(int **)(param_2 + 0x14) = piVar4;
  }
LAB_0c047a16:
  func_0x0c069e8c(iVar2 + 0xc4);
  return iVar1;
}


