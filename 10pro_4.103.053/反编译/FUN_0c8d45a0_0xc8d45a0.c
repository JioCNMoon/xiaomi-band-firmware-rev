// FUN_0c8d45a0 @ 0xc8d45a0  (thumb)

uint FUN_0c8d45a0(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c8aeb3c();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc6b98,0x2cc66bd0,0x2cdffac0);
    uVar2 = 0;
  }
  else {
    if (*(short *)(iVar1 + 0x92) != 0) {
      return 1;
    }
    uVar2 = *(uint *)(iVar1 + 0x98) & 0xffff00;
    if (uVar2 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


