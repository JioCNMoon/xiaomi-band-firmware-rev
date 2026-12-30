// FUN_0c259280 @ 0xc259280  (thumb)

undefined4 FUN_0c259280(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int aiStack_14 [2];
  
  if ((param_2 != -1) &&
     (aiStack_14[0] = param_2, iVar1 = FUN_0c24857c(param_1 + 0x74,aiStack_14), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x20) = param_3;
    return 0;
  }
  return 5;
}


