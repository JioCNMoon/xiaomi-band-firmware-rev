// FUN_0c32a984 @ 0xc32a984  (thumb)

void FUN_0c32a984(void)

{
  undefined4 uVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined1 unaff_r8;
  byte unaff_r9;
  undefined4 *unaff_r10;
  
  do {
    uVar1 = unaff_r7[3];
    *(undefined1 *)(in_r3 + 0xf) = unaff_r8;
    *(short *)(in_r3 + 10) = (short)uVar1;
    uVar1 = unaff_r7[2];
    *(byte *)(in_r3 + 0x10) = unaff_r9;
    *(short *)(in_r3 + 0xc) = (short)uVar1;
    (*(code *)*unaff_r10)(*(undefined2 *)(unaff_r5 + 0x28));
    do {
      unaff_r10 = (undefined4 *)unaff_r10[-1];
      if (unaff_r10 == (undefined4 *)0x0) {
        return;
      }
    } while (*(char *)(unaff_r10 + 1) != '\0');
    *unaff_r7 = 0;
    uVar1 = FUN_0c071170(0x12);
    unaff_r7[1] = uVar1;
    func_0x0c4349c0(uVar1,*unaff_r7,0x12);
    func_0x0c4349f0(unaff_r7[1]);
    in_r3 = unaff_r7[1];
    if (unaff_r4 != 0) {
      *(undefined1 *)(in_r3 + 0xe) = *(undefined1 *)(unaff_r4 + 10);
      *(undefined2 *)(in_r3 + 8) = *(undefined2 *)(unaff_r4 + 4);
      unaff_r9 = unaff_r9 | *(byte *)(unaff_r4 + 8);
    }
  } while( true );
}


