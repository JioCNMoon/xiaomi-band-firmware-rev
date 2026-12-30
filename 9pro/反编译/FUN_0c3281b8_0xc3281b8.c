// FUN_0c3281b8 @ 0xc3281b8  (thumb)

undefined4 FUN_0c3281b8(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  char *unaff_r5;
  undefined1 unaff_r9;
  
  *(uint *)(param_1 + 0x108) = param_3 & 0xfffffffe;
  func_0x0c4349c0(param_1 + 0xe7,0,0x10);
  *(undefined1 *)(unaff_r4 + 0xf7) = unaff_r9;
  if (*unaff_r5 != '\0') {
    uVar1 = FUN_0c071170(6);
    func_0x0c4349f0();
    FUN_0c316ca4(uVar1);
    if (pcRam200d51c8 != (code *)0x0) {
      (*pcRam200d51c8)();
    }
  }
  *(uint *)(unaff_r4 + 0x108) = *(uint *)(unaff_r4 + 0x108) & 0xfffffff7;
  FUN_0c32754c();
  return 0;
}


