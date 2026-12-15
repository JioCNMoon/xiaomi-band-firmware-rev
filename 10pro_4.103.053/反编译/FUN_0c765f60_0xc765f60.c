// FUN_0c765f60 @ 0xc765f60  (thumb)

/* WARNING: Possible PIC construction at 0x0c765f7c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c765f80) */
/* WARNING: Removing unreachable block (ram,0x0c765f8c) */

void FUN_0c765f60(int param_1)

{
  if (*(short *)(param_1 + 8) != 7) {
    return;
  }
  uRam2010e01a = 0;
  if (iRam2010e010 != 0) {
    (*(code *)0x1c029299)(iRam2010e010,0x10);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,0x2cddbce8,0x2cc8ac30);
  return;
}


