// FUN_0c07bad4 @ 0xc07bad4  (thumb)

void FUN_0c07bad4(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  
  FUN_0c0a7770(auStack_30,0,0,0xffffffff,0xffffffff);
  FUN_0c0a7770(auStack_20,0,0,0xffffffff,0xffffffff);
  iVar1 = FUN_0c0761d4(param_1,0x10);
  if (iVar1 != 0) {
    FUN_0c07a25c(param_1,auStack_30,auStack_20);
  }
  iVar1 = FUN_0c0a77b0(auStack_30);
  if ((iVar1 != 0) || (iVar1 = FUN_0c0a77b0(auStack_20), iVar1 != 0)) {
    iVar1 = FUN_0c0a77b0(auStack_30);
    if (iVar1 == 0) {
      iVar1 = FUN_0c0a77b0(auStack_20);
    }
    else {
      FUN_0c0786f0(param_1,auStack_30);
      iVar1 = FUN_0c0a77b0(auStack_20);
    }
    if (iVar1 != 0) {
      FUN_0c0786f0(param_1,auStack_20);
      return;
    }
  }
  return;
}


