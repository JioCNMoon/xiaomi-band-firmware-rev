// FUN_0c35d784 @ 0xc35d784  (thumb)

/* WARNING: Instruction at (ram,0x0c35d7ca) overlaps instruction at (ram,0x0c35d7c8)
    */

int * FUN_0c35d784(int *param_1,int param_2)

{
  int iVar1;
  int *unaff_r5;
  int unaff_r7;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  if (unaff_r7 == 0) {
    coprocessor_function2(1,0xe,0,in_cr15,in_cr4,in_cr4);
  }
  else {
    iVar1 = param_1[4];
    if (iVar1 != 0) {
      FUN_0c0761d8(iVar1 + 0xc);
      FUN_0c4908d4(iVar1,0x18);
    }
    param_2 = *param_1;
    unaff_r5 = param_1;
    if (param_2 == 0) {
      return param_1;
    }
  }
  FUN_0c35d6ca(param_2);
  FUN_0c35b3b8(param_2 + 0x3c);
  FUN_0c35b370(param_2 + 0x30);
  FUN_0c35d594(param_2 + 0x24);
  FUN_0c35d594(param_2 + 0x18);
  FUN_0c35d594(param_2 + 0xc);
  FUN_0c35d594(param_2);
  FUN_0c4908d4(param_2,0x4c);
  return unaff_r5;
}


