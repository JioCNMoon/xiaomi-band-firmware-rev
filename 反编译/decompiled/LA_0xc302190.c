/* LA @ 0xc302190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LA(undefined4 param_1,int param_2)

{
  int iVar1;
  int *unaff_r5;
  undefined4 in_cr14;
  
  coprocessor_loadlong(7,in_cr14,param_2 + 0x2e4);
  func_0x0c130d74(6,_DAT_0c3021d8,(short)unaff_r5[0xc]);
  func_0x0c2f1b88(*(undefined4 *)(iRam0c3021d0 + 4),(short)unaff_r5[0xc]);
  iVar1 = *unaff_r5;
  *(int *)unaff_r5[1] = iVar1;
  *(int *)(iVar1 + 4) = unaff_r5[1];
  func_0x0c13904c();
  func_0x0c2fd984();
  func_0x0c144f5c(uRam0c301d4c);
  func_0x0c13904c();
  return;
}

