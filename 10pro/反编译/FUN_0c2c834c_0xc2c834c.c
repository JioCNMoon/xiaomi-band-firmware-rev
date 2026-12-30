// FUN_0c2c834c @ 0xc2c834c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c834c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 in_cr2;
  uint uStack_24;
  uint uStack_20;
  undefined1 uStack_1c;
  
  iVar1 = *(int *)(param_1 + 0xa0);
  if (-1 < iVar1 << 0x1f) {
    long_page(param_1,0x2cb4fd60);
    coprocessor_loadlong(0xc,in_cr2,iVar1 * 0x800000 + -0x2d0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (-1 < iVar1 << 0x1d) {
    if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x18 < 0)) {
      FUN_0c2c6f60(param_1,param_3);
      FUN_0c2be6bc(param_1,0x2cb4eae4);
      return;
    }
    if (param_3 == 9) {
      FUN_0c2c215c(param_1,&uStack_24,9);
      FUN_0c2bb694(param_1,&uStack_24,9);
      iVar1 = FUN_0c2c6ae0(param_1);
      if (iVar1 == 0) {
        FUN_0c2ca4cc(param_1,param_2,
                     uStack_24 << 0x18 | (uStack_24 >> 8 & 0xff) << 0x10 |
                     (uStack_24 >> 0x10 & 0xff) << 8 | uStack_24 >> 0x18,
                     uStack_20 << 0x18 | (uStack_20 >> 8 & 0xff) << 0x10 |
                     (uStack_20 >> 0x10 & 0xff) << 8 | uStack_20 >> 0x18,uStack_1c);
        return;
      }
    }
    else {
      FUN_0c2c6f60(param_1,param_3);
      FUN_0c2be6bc(param_1,0x2cb605d8);
    }
    return;
  }
  FUN_0c2c6f60(param_1,param_3);
  FUN_0c2be6bc(param_1,0x2cb4fd50);
  return;
}


