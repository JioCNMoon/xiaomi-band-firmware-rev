// FUN_0c4824b0 @ 0xc4824b0  (FUN_0c3a2658)

void FUN_0c4824b0(void)

{
  uint uVar1;
  uint uVar2;
  
  func_0x0c130d20(6,0x2cb9b688,0x2cba502c,0x2cd236dc);
  uVar2 = 1;
  do {
    uVar1 = uVar2 | 0x310000;
    uVar2 = uVar2 + 1;
    (*pcRam200eb69c)(uVar1);
  } while (uVar2 != 6);
  (*pcRam200eb69c)(0x310000);
  return;
}


