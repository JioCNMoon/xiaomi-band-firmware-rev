// FUN_0c351b30 @ 0xc351b30  (thumb)

undefined4 FUN_0c351b30(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c54d850(0x2cbfb024,param_1,0x41);
  if (0 < iVar1) {
    if (param_1 != 0) {
      FUN_0c3514f8(0x2cbc4ebc,param_1,100,0);
    }
    if ((((*(int *)(param_1 + 0x44) != -1) && (*(int *)(param_1 + 0x48) != -1)) &&
        (*(int *)(param_1 + 0x4c) != -1)) && (*(int *)(param_1 + 0x50) != -1)) {
      return 0;
    }
  }
  iVar1 = FUN_0c367338(3);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2cbfb2a0);
  }
  FUN_0ca4fa14(0);
  FUN_0ca4846c();
  func_0x0c596e18(param_1,0,0x41);
  iVar1 = FUN_0ca48458();
  FUN_0ca46938(param_1,0x41,0x2cbfb2e4,0x2cbfb2d8,iVar1 % 999);
  *(undefined4 *)(param_1 + 0x44) = 0x280704;
  *(undefined4 *)(param_1 + 0x48) = 3;
  *(undefined4 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(param_1 + 0x50) = 1;
  FUN_0c351abc(param_1);
  return 0;
}


