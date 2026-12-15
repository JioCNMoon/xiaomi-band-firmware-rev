// FUN_0c1d3a3c @ 0xc1d3a3c  (thumb)

int FUN_0c1d3a3c(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_7c [96];
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c5428cc(param_1,0x2cc09a88);
  if (iVar1 == 0) {
    auStack_7c[0] = 0;
  }
  else {
    FUN_0ca4ecfc(auStack_7c,iVar1,0x60);
  }
  uStack_1c = FUN_0c542910(param_1,0x2cbc8fac,7);
  iVar1 = FUN_0c5428cc(param_1,0x2cc1dbdc);
  if (iVar1 == 0) {
    iVar1 = 0x2cbc8b1c;
  }
  iVar1 = FUN_0c544348(0x13,auStack_7c,100,0,iVar1);
  if (-1 < iVar1) {
    return 0;
  }
  FUN_0ca46bb8(0x2cbc8e14);
  return iVar1;
}


