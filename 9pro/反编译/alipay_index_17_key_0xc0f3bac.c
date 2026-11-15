// alipay_index_17_key @ 0xc0f3bac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_index_17_key(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(short *)(unaff_r4 + 8) = (short)unaff_r6;
  *(short *)(unaff_r7 + 8) = (short)unaff_r5;
                    /* WARNING: Read-only address (ram,0x0c0f3da2) is written */
  _UNK_0c0f3da2 = 0x3e28;
  *(short *)(unaff_r5 + 10) = (short)unaff_r7;
  uVar1 = uRam2c649519;
  uRam000000bc = 0x3d98;
  if (cRam200a0911 == -1) {
    *(undefined4 *)(unaff_r7 + 0x68) = uRam2c649515;
    *(undefined4 *)(unaff_r7 + 0x6c) = uVar1;
    *(undefined4 *)(unaff_r7 + 0x70) = uRam2c64951d;
    func_0x0c4349c0(unaff_r7 + 0x74);
    widget_disable(unaff_r7 + 0x48);
    *(undefined1 *)(unaff_r7 + 0x73) = *(undefined1 *)(unaff_r7 + 0x4d);
    *(undefined1 *)(unaff_r7 + 0x74) = *(undefined1 *)(unaff_r7 + 0x4c);
    *(undefined1 *)(unaff_r7 + 0x75) = *(undefined1 *)(unaff_r7 + 0x4b);
    *(undefined1 *)(unaff_r7 + 0x76) = *(undefined1 *)(unaff_r7 + 0x4a);
    *(undefined1 *)(unaff_r7 + 0x77) = *(undefined1 *)(unaff_r7 + 0x49);
    *(undefined1 *)(unaff_r7 + 0x78) = *(undefined1 *)(unaff_r7 + 0x48);
    func_0x0c4349c0(unaff_r7 + 0x130);
    *(undefined1 *)(unaff_r7 + 0x134) = 5;
    *(undefined4 *)(unaff_r7 + 0x144) = 0x30;
    *(undefined2 *)(unaff_r7 + 0x148) = 0xf6;
    *(undefined2 *)(unaff_r7 + 0x14c) = 0x11;
    *(char *)(unaff_r7 + 0x142) = (char)unaff_r6;
    *(undefined4 **)(unaff_r7 + 0x150) = (undefined4 *)(unaff_r7 + 0x68);
    *(undefined4 *)(unaff_r7 + 0x158) = unaff_r6;
    *(short *)(unaff_r7 + 0x154) = (short)unaff_r6;
    FUN_0c0f110c(unaff_r7 + 0x130);
    cRam200a0911 = *(char *)(unaff_r7 + 0x130);
  }
  func_0x0c5128a4(0x2c644dbd,0x200bb308);
  return;
}


