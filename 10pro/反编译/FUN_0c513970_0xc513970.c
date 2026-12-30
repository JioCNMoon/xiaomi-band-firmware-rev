// FUN_0c513970 @ 0xc513970  (thumb)

void FUN_0c513970(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  
  do {
    iVar1 = func_0x0c4c86e0();
    if (iVar1 != 0) {
      func_0x0c4c83f8(iVar1,0x4c,0);
    }
    unaff_r4 = unaff_r4 + 1;
  } while (unaff_r4 != 5);
  iVar1 = FUN_0c4ba2a4();
  if (iVar1 != 0) {
    func_0x0c4c7e08(0);
  }
  if (unaff_r6 - 1U < 5) {
    iVar1 = func_0x0c4c86e0();
    iVar2 = FUN_0c4ba2a4();
    if (iVar2 != 0) {
      func_0x0c4c7e08(1);
    }
    if (iVar1 != 0) {
      func_0x0c4c83f8(iVar1,0xff,0);
    }
    iVar1 = FUN_0c4ba2a4();
    if (iVar1 != 0) {
      func_0x0c4c7e08(0);
      return;
    }
  }
  return;
}


