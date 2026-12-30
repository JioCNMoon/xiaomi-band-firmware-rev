// FUN_0c3244f0 @ 0xc3244f0  (thumb)

void FUN_0c3244f0(void)

{
  int iVar1;
  undefined2 in_r3;
  int unaff_r4;
  undefined1 unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r4 + 0xf7) = unaff_r5;
  *(undefined2 *)(unaff_r7 + 6) = in_r3;
  func_0x0c4349f0();
  iVar1 = FUN_0c329990();
  if (iVar1 == 0) {
    *(undefined1 *)(unaff_r4 + 0x104) = 0;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x104) = 2;
    *(undefined1 *)(iVar1 + 7) = 3;
  }
  FUN_0c338af4(uRam200d4ea0);
  FUN_0c30e788(0x200d5150);
  FUN_0c338b00(uRam200d4ea0);
  return;
}


