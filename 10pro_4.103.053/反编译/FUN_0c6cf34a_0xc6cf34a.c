// FUN_0c6cf34a @ 0xc6cf34a  (thumb)

void FUN_0c6cf34a(void)

{
  char cVar1;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x8e0) << 0x1e)) {
    if (((int)((uint)*(byte *)(unaff_r4 + 0x8e0) << 0x1b) < 0) && (*(int *)(unaff_r7 + 0xc) != 0)) {
      FUN_0ca4ef40(6,0,0x2cc6da90,0x2cc6cf4c);
    }
    else {
      cVar1 = *(char *)(unaff_r4 + 0x8bc);
      if (cVar1 == '\0') {
        *(undefined1 *)(unaff_r4 + 0x8bc) = 1;
        FUN_0ca4ef40(6,0,0x2cc6da74,0x2cc6cf4c);
        *(undefined4 *)(unaff_r7 + 0x44) = 0x2cc6dab8;
        *(undefined4 *)(unaff_r7 + 0x3c) = 0;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        FUN_0c8fb0e8(unaff_r7 + 0x38);
        FUN_0c6cee20();
        func_0x0c5974e0();
      }
      else if ((cVar1 == '\x01') && (unaff_r8 != unaff_r4)) {
        cRam20108f04 = cVar1;
        FUN_0c390d64(0xc6cd515,0);
        *(undefined4 *)(unaff_r7 + 0x3c) = 0;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        *(undefined4 *)(unaff_r7 + 0x44) = 0x2cc6dab8;
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        FUN_0c8fb0e8(unaff_r7 + 0x38);
        *(undefined1 *)(unaff_r4 + 0x8bc) = 2;
        FUN_0ca4ef40(6,0,0x2cc6dac8,0x2cc6cf4c);
        FUN_0c6d0154();
        *(int *)(unaff_r4 + 0x8b8) = unaff_r8;
      }
    }
  }
  return;
}


