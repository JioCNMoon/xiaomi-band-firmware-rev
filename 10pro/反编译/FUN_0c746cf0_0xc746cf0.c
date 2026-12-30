// FUN_0c746cf0 @ 0xc746cf0  (thumb)

void FUN_0c746cf0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)*puRam2013c038;
  if (*(short *)(param_3 + 6) == 0) {
    if (iVar2 == 0) goto LAB_0c746d18;
  }
  else {
    iVar1 = iVar2;
    if (iVar2 == 0) goto LAB_0c746d18;
    do {
      if (*(short *)(iVar1 + 0x1c) == *(short *)(param_3 + 6)) {
        FUN_0c746bec();
        goto LAB_0c746d18;
      }
      iVar1 = *(int *)(iVar1 + -8);
    } while (iVar1 != 0);
  }
  while ((iVar1 = FUN_0c130b48(param_3,iVar2 + 0x24,6), iVar1 != 0 || (*(int *)(iVar2 + 0x14) == 0))
        ) {
    iVar2 = *(int *)(iVar2 + -8);
    if (iVar2 == 0) {
      status_init(param_3);
      return;
    }
  }
  FUN_0c746bec(iVar2);
LAB_0c746d18:
  status_init(param_3);
  return;
}


