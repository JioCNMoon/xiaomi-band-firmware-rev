// FUN_0c2f5904 @ 0xc2f5904  (thumb)

int FUN_0c2f5904(undefined4 param_1)

{
  int iVar1;
  
  FUN_0c129b1c(0x20103c64);
  iVar1 = FeaturePost(param_1);
  if (iVar1 == 0) {
    uRam20103c5c = param_1;
    FUN_0c144f08(0x20103c64);
    return 0;
  }
  FUN_0c144f08(0x20103c64);
  return iVar1;
}


