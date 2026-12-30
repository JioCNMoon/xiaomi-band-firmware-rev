// FUN_0c3286ac @ 0xc3286ac  (thumb)

void FUN_0c3286ac(void)

{
  uint in_r3;
  int unaff_r4;
  
  *(uint *)(unaff_r4 + 0x8c) = in_r3 & 0xffe7ffff | 0x1000020;
  func_0x0c4349f0(unaff_r4 + 100);
  *(undefined1 *)(unaff_r4 + 0x6a) = 1;
  if (pcRam200d51f8 != (code *)0x0) {
    FUN_0c310b84(*piRam200d5350 + 0x1c);
    FUN_0c334dcc();
    (*pcRam200d51f8)();
  }
  FUN_0c070790();
  return;
}


