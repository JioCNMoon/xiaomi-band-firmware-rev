// LONG_SCROLL_CIRCULAR @ 0xc3f7fbc  (thumb)

int LONG_SCROLL_CIRCULAR(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 < 10) {
    uVar2 = *(undefined4 *)(param_1 * 4 + 0x2cd18ea0);
    iVar1 = FUN_0c7a03b0(uVar2);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb85d84,0x2cb3cd9c,0x2cd18e8c,uVar2);
      iVar1 = 0x2cce1734;
    }
    return iVar1;
  }
  FUN_0c130d20(3,0x2cb85d54,0x2cb3cd9c,0x2cd18e8c,param_1,9);
  return 0;
}


