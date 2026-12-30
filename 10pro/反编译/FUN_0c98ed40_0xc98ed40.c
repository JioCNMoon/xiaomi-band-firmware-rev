// FUN_0c98ed40 @ 0xc98ed40  (thumb)

void FUN_0c98ed40(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r8;
  undefined4 unaff_r9;
  
  while( true ) {
    func_0x0ca00648();
    if (unaff_r4[1] == 0) {
      *unaff_r4 = 0;
      func_0x0ca008d0(unaff_r4);
    }
    else {
      func_0x0ca00db8(unaff_r4[1]);
      *unaff_r4 = unaff_r9;
      unaff_r4[1] = unaff_r9;
      func_0x0ca008d0(unaff_r4);
    }
    if (unaff_r5 == (undefined4 *)0x0) break;
    puVar1 = (undefined4 *)func_0x0ca00fb8();
    unaff_r4 = unaff_r5;
    unaff_r5 = puVar1;
  }
  if (*(int *)(unaff_r8 + 0x38) != 0) {
    func_0x0ca008d0();
  }
  if (*(char *)(unaff_r8 + 0x59) != '\0') {
    func_0x0ca00f38(&UNK_0ca4ffe5);
  }
  if (*(int *)(unaff_r8 + 0x34) != 0) {
    func_0x0ca008e8();
    *(undefined4 *)(unaff_r8 + 0x34) = 0;
  }
  if (*(int *)(unaff_r8 + 0x68) != 0) {
    func_0x0ca008d0();
    *(undefined4 *)(unaff_r8 + 0x68) = 0;
    *(undefined2 *)(unaff_r8 + 0x6c) = 0;
  }
  return;
}


