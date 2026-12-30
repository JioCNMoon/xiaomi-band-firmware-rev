// FUN_0c6b459c @ 0xc6b459c  (thumb)

void FUN_0c6b459c(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  if (param_2 < 900) {
    fRam2012c570 = 0.0;
    piVar2 = (int *)0x2012b760;
    for (iVar3 = 0; iVar3 <= param_2; iVar3 = iVar3 + 1) {
      piVar2 = piVar2 + -1;
      fRam2012c570 = fRam2012c570 + (float)(longlong)*piVar2;
    }
    fRam2012c570 = fRam2012c570 / (float)(longlong)(param_2 + 1);
  }
  else {
    iVar3 = 899;
    fRam2012c570 = 0.0;
    do {
      iVar1 = iVar3 * 4;
      bVar4 = iVar3 != 0;
      iVar3 = iVar3 + -1;
      fRam2012c570 = fRam2012c570 + (float)(longlong)*(int *)(iVar1 + 0x2012a950);
    } while (bVar4);
    fRam2012c570 = fRam2012c570 / 900.0;
  }
  return;
}


