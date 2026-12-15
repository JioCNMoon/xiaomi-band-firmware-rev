// FUN_0c522560 @ 0xc522560  (thumb)

bool FUN_0c522560(int param_1)

{
  bool bVar1;
  int iStack_24;
  undefined4 uStack_20;
  uint auStack_1c [2];
  undefined4 uStack_14;
  
  FUN_0c52216c(auStack_1c,param_1);
  iStack_24 = 0;
  uStack_20 = FUN_0c9c4dc0();
  FUN_0c9c778c(param_1 + 8,auStack_1c,&iStack_24);
  bVar1 = iStack_24 != 0;
  if (bVar1) {
    FUN_0c5215b8(param_1,0x2cc28ac4);
  }
  bVar1 = !bVar1;
  if ((int)(auStack_1c[0] << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_14,auStack_1c[0] & 0xfffffffe);
    return bVar1;
  }
  return bVar1;
}


