// FUN_0ca35c1c @ 0xca35c1c  (thumb)

ulonglong FUN_0ca35c1c(undefined4 param_1,int param_2,int param_3)

{
  uint uStack_18;
  uint uStack_14;
  
  uStack_14 = *(uint *)(param_2 + 0x1f0);
  uStack_18 = *(uint *)(param_2 + 0x124);
  if (uStack_14 != 0xffffffff) {
    if (param_3 != 0) {
      FUN_0ca2f37c(param_1,&uStack_18);
      FUN_0ca2f37c(param_1,&uStack_14);
    }
    return CONCAT44(uStack_14,uStack_18);
  }
  uStack_14 = uStack_18;
  if (param_3 != 0) {
    FUN_0ca2f37c(param_1,&uStack_14);
  }
  return (ulonglong)uStack_14;
}


