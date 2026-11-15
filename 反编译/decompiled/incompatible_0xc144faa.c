/* incompatible @ 0xc144faa */

int incompatible(int param_1)

{
  int iVar1;
  int unaff_r5;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 1;
  }
  else {
    *(short *)(unaff_r5 + 0x10) = *(short *)(unaff_r5 + 0x10) + 1;
    iVar2 = func_0x0c145508();
    iVar1 = func_0x0c146aec();
    if (iVar2 == 0) {
      iVar2 = func_0x0c145574();
      if (iVar1 != 0) {
        iVar2 = -iVar1;
      }
    }
    else {
      func_0x0c145574();
    }
  }
  return iVar2;
}

