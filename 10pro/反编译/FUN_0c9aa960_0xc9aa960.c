// FUN_0c9aa960 @ 0xc9aa960  (thumb)

void FUN_0c9aa960(void)

{
  int iVar1;
  undefined4 *in_r3;
  int unaff_r4;
  
  do {
    if (in_r3 == (undefined4 *)0x0) {
LAB_0c9aa96c:
      *(undefined1 *)(unaff_r4 + 0x28) = 0x11;
      func_0x0ca00540(*(undefined4 *)(unaff_r4 + 0x30),1);
      iVar1 = (*(byte *)(unaff_r4 + 0x18) & 3) - 1;
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      FUN_0c9b6f1c(iVar1);
      FUN_0c404ae4(((uint)*(byte *)(unaff_r4 + 0x18) << 0x1c) >> 0x1e);
      return;
    }
    if ((code *)in_r3[0x14] != (code *)0x0) {
      (*(code *)in_r3[0x14])();
      goto LAB_0c9aa96c;
    }
    in_r3 = (undefined4 *)*in_r3;
  } while( true );
}


