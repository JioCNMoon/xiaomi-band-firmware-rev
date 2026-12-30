// FUN_0c19d09c @ 0xc19d09c  (thumb)

int FUN_0c19d09c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r7;
  int iStack00000000;
  
  if ((param_2 == -1) || (param_4 == param_2)) {
    iStack00000000 = unaff_r7 + 8;
    iVar1 = FUN_0c19b8d4(*(undefined4 *)(unaff_r7 + 4));
    if ((iVar1 == 0) && (iVar1 = FUN_0c130b48(), iVar1 != 0)) {
      iVar1 = -0x4380;
    }
  }
  else {
    iVar1 = -0x4100;
  }
  return iVar1;
}


