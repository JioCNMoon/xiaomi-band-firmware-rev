// FUN_0c4bcac4 @ 0xc4bcac4  (thumb)

void FUN_0c4bcac4(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 in_r3;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined1 unaff_r11;
  
  if (unaff_r6 < 5) {
    if (bRam200d47b9 == unaff_r6) {
      iVar2 = 0x200d47b8;
    }
    else if (bRam200d47f9 == unaff_r6) {
      iVar2 = 0x200d47f8;
    }
    else if (bRam200d4839 == unaff_r6) {
      iVar2 = 0x200d4838;
    }
    else if (bRam200d4879 == unaff_r6) {
      iVar2 = 0x200d4878;
    }
    else {
      if (bRam200d48b9 != unaff_r6) {
        uRam00000014 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc4bd05e);
        (*pcVar1)();
      }
      iVar2 = 0x200d48b8;
    }
    *(undefined2 *)(iVar2 + 0x14) = in_r3;
  }
  else {
    FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc);
  }
  *(undefined1 *)(unaff_r7 + 0x30) = unaff_r11;
  FUN_0c4bb1a8(7,*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(unaff_r7 + 0x30),
               *(undefined4 *)(unaff_r7 + 0x34));
  if (unaff_r9 != 0) {
    *(undefined1 *)(unaff_r7 + 0x30) = unaff_r11;
    FUN_0c4bb1a8(6,*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(unaff_r7 + 0x30),
                 *(undefined4 *)(unaff_r7 + 0x34));
  }
  FUN_0c4eead0(0);
  return;
}


