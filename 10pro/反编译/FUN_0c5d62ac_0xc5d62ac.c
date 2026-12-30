// FUN_0c5d62ac @ 0xc5d62ac  (thumb)

void FUN_0c5d62ac(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_0c130d20(6,0x2cb9b688,0x2cbf5f50,0x2cd41eb0);
  uVar2 = 1;
  do {
    uVar1 = uVar2 | 0x520000;
    uVar2 = uVar2 + 1;
    (*pcRam200eb69c)(uVar1);
  } while (uVar2 != 0xe);
  (*pcRam200eb69c)(0x520000);
  return;
}


