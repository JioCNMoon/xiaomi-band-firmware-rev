// FUN_0c1739f8 @ 0xc1739f8  (thumb)

char FUN_0c1739f8(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[4];
  if ((char)iVar1 == '\0') {
    FUN_0c175ce8(2,0x2cbe036c,0x8c,0x2cd865ec,0x2cbe03a0);
  }
  else {
    iVar2 = FUN_0c17a358(*param_1,param_2 * param_1[3]);
    if (iVar2 != 0) {
      *param_1 = iVar2;
      param_1[2] = param_2;
      if (param_2 < (uint)param_1[1]) {
        param_1[1] = param_2;
      }
      return (char)iVar1;
    }
  }
  return '\0';
}


