// FUN_0c00611c @ 0xc00611c  (thumb)

void FUN_0c00611c(uint param_1)

{
  byte bVar1;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_14 = uRam20080171;
  uStack_10 = uRam20080175;
  if ((param_1 & 0xf) == 0) {
    bVar1 = 1;
  }
  else {
    bVar1 = 0x7e;
  }
  uStack_c = uRam20080179;
  iStack_18 = (uint)bVar1 << 8;
  FUN_0c0060a8(&iStack_18,1);
  if ((int)(param_1 << 0x1f) < 0) {
    FUN_0c0060a8(&uStack_14,1);
  }
  if ((int)(param_1 << 0x1e) < 0) {
    FUN_0c0060a8(&uStack_10,1);
  }
  if ((int)(param_1 << 0x1d) < 0) {
    FUN_0c0060a8(&uStack_c,1);
  }
  FUN_0c005190(1);
  return;
}


