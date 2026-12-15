// FUN_0c2b65d4 @ 0xc2b65d4  (thumb)

undefined4 FUN_0c2b65d4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int aiStack_14 [2];
  
  if ((param_2 != -1) &&
     (aiStack_14[0] = param_2, iVar1 = FUN_0c2a5be4(param_1 + 0x74,aiStack_14), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x20) = param_3;
    return 0;
  }
  return 5;
}


