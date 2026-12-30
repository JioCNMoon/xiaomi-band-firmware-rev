// FUN_0c4be120 @ 0xc4be120  (thumb)

void FUN_0c4be120(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  undefined2 unaff_r8;
  undefined1 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  if ((unaff_r4 == 0x18) || (unaff_r4 == 0x1b)) {
    iVar1 = FUN_0c4f7e94();
    if ((iVar1 == 0) || (puVar2 = (undefined4 *)FUN_0c4f7738(), puVar2 == (undefined4 *)0x0)) {
      FUN_0c4eeabc();
    }
    else {
      FUN_0c4f7af4(puVar2,*puVar2,4);
      FUN_0c4eeabc();
    }
  }
  if (4 < unaff_r6) {
    FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd26b98);
    return;
  }
  func_0x0c4c8980(unaff_r7 + 0x20,0,200);
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x10) = unaff_r9;
  *(undefined1 *)(unaff_r7 + 0x20) = 1;
  *(char *)(unaff_r7 + 0x2b) = (char)unaff_r6;
  *(undefined2 *)(unaff_r7 + 0x28) = unaff_r8;
  *(undefined1 *)(unaff_r7 + 0xe0) = 9;
  *(undefined1 *)(unaff_r7 + 0x2a) = 0x13;
  FUN_0c4bd54c();
  if (0 < iRam200d48fc) {
    FUN_0c2297a0(iRam200d48fc,unaff_r7 + 0x20,uRam2cd11308);
  }
  return;
}


