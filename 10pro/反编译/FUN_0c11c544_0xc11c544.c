// FUN_0c11c544 @ 0xc11c544  (thumb)

ulonglong FUN_0c11c544(undefined4 param_1,int param_2,int param_3)

{
  uint uStack_18;
  uint uStack_14;
  
  uStack_14 = *(uint *)(param_2 + 0x1f0);
  uStack_18 = *(uint *)(param_2 + 0x124);
  if (uStack_14 != 0xffffffff) {
    if (param_3 != 0) {
      FUN_0c115bc0(param_1,&uStack_18);
      FUN_0c115bc0(param_1,&uStack_14);
    }
    return CONCAT44(uStack_14,uStack_18);
  }
  uStack_14 = uStack_18;
  if (param_3 != 0) {
    FUN_0c115bc0(param_1,&uStack_14);
  }
  return (ulonglong)uStack_14;
}


