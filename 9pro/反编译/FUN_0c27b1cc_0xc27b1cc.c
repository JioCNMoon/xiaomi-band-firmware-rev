// FUN_0c27b1cc @ 0xc27b1cc  (thumb)

void FUN_0c27b1cc(void)

{
  undefined2 *puVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  
  uRam200cde00 = unaff_r4;
  puVar1 = (undefined2 *)FUN_0c071170(0xc);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0xa00;
    *(undefined4 *)(puVar1 + 2) = 0;
    *(undefined2 **)(unaff_r5 + 0x38) = puVar1;
    FUN_0c481e18();
  }
  return;
}


