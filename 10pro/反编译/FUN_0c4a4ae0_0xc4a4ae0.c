// FUN_0c4a4ae0 @ 0xc4a4ae0  (thumb)

void FUN_0c4a4ae0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam20112dd4;
  if ((((param_1 == (int *)0x0) || (*param_1 != 0x160006)) ||
      ((iVar2 = param_1[2], iVar2 != 0 &&
       (iVar1 = FUN_0c130b48(iVar2 + 9,iRam20112dd4 + 9,6), iVar1 == 0)))) &&
     (iRam20112dd4 = iVar2, iRam20112dd8 != 0)) {
    FUN_0c4a47b0();
  }
  return;
}


