// FUN_0c2782c4 @ 0xc2782c4  (thumb)

int FUN_0c2782c4(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_0c277818();
  uVar2 = uVar1 & 7;
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  return uVar2 + (uVar1 >> 3);
}


