// FUN_0c2b69d4 @ 0xc2b69d4  (thumb)

void FUN_0c2b69d4(int param_1)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined1 *unaff_r7;
  
  if (param_1 != 0) {
    FUN_0c3e6f20();
    *unaff_r5 = 0;
    func_0x0c4349c0();
    *unaff_r7 = 2;
    *(undefined2 *)(unaff_r7 + 8) = 0x102;
    if (((unaff_r4 != (undefined4 *)0x0) && (*(char *)((int)unaff_r4 + 9) != '\x02')) &&
       (iVar1 = unaff_r4[1], iVar1 - 1U < 100)) {
      *(undefined4 *)(unaff_r7 + 0xc) = *unaff_r4;
      *(int *)(unaff_r7 + 0x10) = iVar1;
    }
    FUN_0c2f40fc();
  }
  FUN_0c06b0e8(6,0x2c6d5bf7,0x2c6d9425,0x2c6d70f6);
  return;
}


