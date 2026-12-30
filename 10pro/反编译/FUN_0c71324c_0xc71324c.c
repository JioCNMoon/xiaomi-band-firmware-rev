// FUN_0c71324c @ 0xc71324c  (thumb)

int FUN_0c71324c(void)

{
  int unaff_r4;
  int iVar1;
  
  iVar1 = *(int *)(unaff_r4 + 0x168);
  if (iVar1 == 0) {
    iVar1 = FUN_0c714708(0x2cc210fc);
    if (iVar1 != 0) {
      iVar1 = FUN_0c130cf8(6,0x2cc21c3c);
      return iVar1;
    }
  }
  else {
    FUN_0c712160(*(undefined4 *)(iVar1 + 0x14),0xffffffff);
    FUN_0c712cf4(iVar1);
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 != 0) {
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495a4);
        return 5;
      }
      iVar1 = FUN_0c2239dc();
      if (iVar1 == 0) {
        return 0;
      }
      FUN_0c130d20(3,0x2cc10a3c,0x2cc10980,0x2cd495a4,iVar1);
      return 0x12;
    }
  }
  return iVar1;
}


