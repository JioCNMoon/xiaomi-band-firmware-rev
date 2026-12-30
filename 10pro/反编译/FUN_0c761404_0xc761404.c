// FUN_0c761404 @ 0xc761404  (thumb)

void FUN_0c761404(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    for (iVar1 = *(int *)*puRam2013c3bc; iVar1 != 0; iVar1 = *(int *)(iVar1 + -4)) {
      while (*(short *)(param_3 + 4) == *(short *)(iVar1 + 0x28)) {
        iVar1 = *(int *)(iVar1 + -4);
        if (iVar1 == 0) {
          status_init(param_3);
          return;
        }
      }
      FUN_0c761220(iVar1,param_3);
    }
  }
  status_init(param_3);
  return;
}


