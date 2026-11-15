/* tW @ 0xc07e38c */

undefined4 tW(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r8;
  
  *(int *)(param_3 + 0x134) = param_4 + unaff_r8;
  iVar1 = func_0x0c0a9590((char)unaff_r4[5]);
  if (iVar1 != 0) {
    func_0x0c07ef30(*unaff_r4,0);
  }
  return *(undefined4 *)(*unaff_r4 + 0x10);
}

