// object @ 0xc9a6e3b  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void object(void)

{
  int iVar1;
  undefined1 uVar2;
  int in_r3;
  undefined1 *unaff_r6;
  
  iVar1 = _DAT_0c9a6ff4;
  if (in_r3 == 0) {
    uVar2 = func_0x0c99fda0(*(undefined4 *)(_DAT_0c9a6ff4 + 0x3c),
                            *(undefined4 *)(_DAT_0c9a6ff4 + 0x38));
    *unaff_r6 = uVar2;
  }
  func_0x0c99e4b4(0xb);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x0c9917bc();
    *(undefined4 *)(iVar1 + 0x3c) = 0;
  }
  *(byte *)(iVar1 + 0x61) = *(byte *)(iVar1 + 0x61) & 0xef;
  return;
}


