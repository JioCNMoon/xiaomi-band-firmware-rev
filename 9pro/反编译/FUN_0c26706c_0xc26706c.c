// FUN_0c26706c @ 0xc26706c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c26706c(void)

{
  int iVar1;
  int in_r3;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000004 = *(undefined4 *)(in_r3 + -4);
  uStack00000000 = *(undefined4 *)(in_r3 + -8);
  FUN_0c266104(3);
  FUN_0c25e768();
  iVar1 = FUN_0c2587a6();
  if (iVar1 != 0) {
    _onReady();
    FUN_0c3c8980(_FUN_0c2670b4);
  }
  uRam200a6501 = 1;
  return;
}


