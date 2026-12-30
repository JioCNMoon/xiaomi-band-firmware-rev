// FUN_0c5e8fc8 @ 0xc5e8fc8  (thumb)

void FUN_0c5e8fc8(void)

{
  undefined4 uVar1;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  func_0x0c4c93c0();
  func_0x0c4c91b0();
  func_0x0c4c91b0();
  uRam200de320 = FUN_0c9a0594();
  FUN_0c9a13dc(uRam200de320,0);
  FUN_0c9a141c(uRam200de320,1);
  func_0x0c4c8628(uRam200de320,0x150,0x1e0);
  func_0x0c4c8980(unaff_r7 + 3,0,0x24);
  *unaff_r7 = &UNK_0c6a83c5;
  unaff_r7[1] = &UNK_0c6a70fd;
  unaff_r7[2] = &UNK_0c6a8f35;
  func_0x0c4c8980(unaff_r7 + 0xf,0,0x24);
  uVar1 = uRam200de320;
  unaff_r7[0xc] = &UNK_0c6a745d;
  unaff_r7[0xd] = &UNK_0c6a70dd;
  unaff_r7[0xe] = &UNK_0c6a8e71;
  uRam200de328 = FUN_0c9a05b0(uVar1);
  uRam200de324 = FUN_0c9a05b0(uRam200de320,unaff_r7 + 0xc);
  FUN_0c9a0878(uRam200de320);
  if (unaff_r5 == 0x66) {
    FUN_0c130d20(6,0x2cbf9ecc,0x2cbf71b0,0x2cd43544);
    FUN_0c9a32b8(uRam200de320,uRam200de328,0);
  }
  else {
    FUN_0c130d20(6,0x2cbf9ef0,0x2cbf71b0,0x2cd43544);
    FUN_0c9a32b8(uRam200de320,uRam200de324,0);
  }
  FUN_0c9a0d28(uRam200de320);
  FUN_0c5e8b20(1);
  miwear_local_bind_with_remote(1);
  return;
}


