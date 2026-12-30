// FUN_0c27e66c @ 0xc27e66c  (thumb)

void FUN_0c27e66c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  uRam200a9ca8 = param_1;
  uRam200a9cac = param_2;
  iVar1 = FUN_0c3c8910();
  if (iVar1 == 2) {
    FUN_0c06b0e8(6,0x2c6be7cb,0x2c624167,0x2c6bff09);
  }
  else {
    FUN_0c2273f4(0);
    iVar1 = FUN_0c3c8910();
    if ((iVar1 != 2) && (iVar1 = removeKeyFrame(), iVar1 != 0)) {
      FUN_0c06b0e8(6,0x2c6be7f7,0x2c624167,0x2c6bff09);
      if (cRam200cab62 != '\0') {
        FUN_0c215558(0);
      }
    }
    FUN_0c435c48();
    FUN_0c3c6b18(0);
  }
  return;
}


