// FUN_0c023610 @ 0xc023610  (thumb)

void FUN_0c023610(void)

{
  int iVar1;
  uint uVar2;
  
  FUN_0c0291f0(5);
  uRam40000174 = 0x400;
  FUN_0c0291f0(5);
  iVar1 = iRam40003004;
  uRam40000178 = 0x400;
  uVar2 = FUN_0c029190();
  do {
  } while ((uint)(iVar1 - iRam40003004) < ((uVar2 / 400000) * 5) / 10);
  return;
}


