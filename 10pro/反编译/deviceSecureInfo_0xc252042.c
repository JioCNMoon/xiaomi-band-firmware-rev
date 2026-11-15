// deviceSecureInfo @ 0xc252042  (FUN_0c3a2658)

undefined4 deviceSecureInfo(int param_1,int param_2)

{
  int iVar1;
  
  (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (param_2 != 0) {
    iVar1 = (*pcRam200c9ae4)(param_2);
    *(int *)(param_1 + 0x34) = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  return 0;
}


