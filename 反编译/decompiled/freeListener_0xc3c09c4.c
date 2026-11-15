/* freeListener @ 0xc3c09c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void freeListener(void)

{
  int *piVar1;
  int in_r3;
  int unaff_r4;
  
  if (in_r3 == 1) {
    func_0x0c2297f4(*(undefined4 *)(*(int *)(unaff_r4 + 0x58) + 200),
                    *(int *)(unaff_r4 + 0x58) + 0xf0,*(undefined2 *)(_DAT_0c3c0a14 + 4));
    return;
  }
  piVar1 = (int *)func_0x0c39d6e0();
  if (*piVar1 != 2) {
    return;
  }
  func_0x0c2297f4(*(undefined4 *)(*(int *)(unaff_r4 + 0x58) + 200),*(int *)(unaff_r4 + 0x58) + 0xf0,
                  *(undefined2 *)(_DAT_0c3c0a14 + 4));
  func_0x0c3c07f8();
  return;
}

