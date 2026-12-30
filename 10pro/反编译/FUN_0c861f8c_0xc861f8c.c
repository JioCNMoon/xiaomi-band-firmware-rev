// FUN_0c861f8c @ 0xc861f8c  (thumb)

undefined4 FUN_0c861f8c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c7a0768();
    if (iVar1 != 0) {
      FUN_0c85facc(*(undefined4 *)(iVar1 + 4));
      *(undefined4 *)(iVar1 + 4) = 0;
      FUN_0c8657dc();
      FUN_0c7a0780(0);
      FUN_0c688864(iVar1,0x10);
    }
    FUN_0c8a95d8(param_1);
    FUN_0c688864(param_1,0x284);
    return 0;
  }
  FUN_0c9089b4(2,0x2cca5a84,0x2cca5a38,param_4,param_4);
  return 4;
}


