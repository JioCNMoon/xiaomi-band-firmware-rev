// FUN_0c21b694 @ 0xc21b694  (thumb)

int FUN_0c21b694(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_0c21abf4();
  uVar2 = uVar1 & 7;
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  return uVar2 + (uVar1 >> 3);
}


