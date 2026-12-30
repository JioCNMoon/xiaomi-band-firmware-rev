// FUN_0c594c18 @ 0xc594c18  (thumb)

void FUN_0c594c18(void)

{
  code *pcVar1;
  int unaff_r7;
  
  FUN_0c31ae44();
  uRam2011eb1c = 1;
  if (bRam200db9c4 - 3 < 3) {
    func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
    pcVar1 = pcRam200eb6e0;
    *(undefined4 *)(unaff_r7 + 8) = 0x510003;
    (*pcVar1)(unaff_r7 + 4);
    (*pcRam200eb6e4)(unaff_r7 + 4);
  }
  return;
}


