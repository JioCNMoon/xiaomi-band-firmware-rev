/* Park_State @ 0xc38ea6c */

int Park_State(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = (param_3 + -0xdc) - unaff_r5;
  *(int *)(unaff_r4 + 0xc) = unaff_r4;
  *(int *)(param_2 + 0xc) = iVar1;
  *(int *)(param_4 + 8) = unaff_r4;
  *(int *)(unaff_r5 + 4) = unaff_r4;
  iVar2 = func_0x0c6896b8(0x7f8);
  if (iVar2 != 0) {
    func_0x0c383e50(iVar2,iVar1);
  }
  return iVar2;
}

