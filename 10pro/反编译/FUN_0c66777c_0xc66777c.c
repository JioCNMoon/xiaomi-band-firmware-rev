// FUN_0c66777c @ 0xc66777c  (thumb)

void FUN_0c66777c(void)

{
  int iVar1;
  undefined2 *puVar2;
  int in_r3;
  undefined1 *unaff_r4;
  
  if (in_r3 != 1) {
    FUN_0c66700c(0xf3);
    return;
  }
  if (unaff_r4[0x310] == '\x01') {
    FUN_0c661f90(0);
  }
  unaff_r4[0x310] = 0;
  unaff_r4[0x308] = 0;
  *(undefined2 *)(unaff_r4 + 0x306) = 0xf9;
  *unaff_r4 = 3;
  if (unaff_r4[0x311] == '\x01') {
    iVar1 = FUN_0c669ad0();
    if (iVar1 == 0) {
      unaff_r4[0x311] = 0;
      FUN_0c66b3f0(5);
    }
    else {
      puVar2 = (undefined2 *)FUN_0c660614(10);
      if (puVar2 != (undefined2 *)0x0) {
        *puVar2 = 0x50f;
        puVar2[4] = 0xf2;
        FUN_0c66b65c();
      }
    }
  }
  iVar1 = FUN_0c6691b0();
  if (iVar1 != 0) {
    FUN_0c666a24();
    return;
  }
  return;
}


