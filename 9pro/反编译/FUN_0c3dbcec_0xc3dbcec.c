// FUN_0c3dbcec @ 0xc3dbcec  (thumb)

void FUN_0c3dbcec(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *unaff_r7;
  
  iVar1 = *(int *)(param_1 + 0x3c) + 1;
  if (*(int *)(param_1 + 0x40) <= iVar1) {
    iVar1 = 0;
  }
  *(int *)(param_1 + 0x3c) = iVar1;
  *unaff_r7 = param_2;
  func_0x0c4349c0(unaff_r7 + 1,param_2,0x3fc);
  FUN_0c068350();
  FUN_0c06b0e8(4,0x2c754cb0,0x2c69dc67,0x2c75907b);
  FUN_0c3daf74();
  return;
}


