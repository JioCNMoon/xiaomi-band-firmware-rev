//  @ 0xc20ebec  (thumb)

void FUN_0c20ebec(void)

{
  if (iRam200caaec != 0) {
    func_0x0c3ccae8();
    iRam200caaec = 0;
  }
  if (*(int *)(iRam200caa54 + 0x34) != 0) {
    func_0x0c1d8698();
    *(undefined4 *)(iRam200caa54 + 0x34) = 0;
  }
  if (iRam200caa54 != 0) {
    func_0x0c1d8498();
    iRam200caa54 = 0;
  }
  uRam200a3494 = 1;
  return;
}


