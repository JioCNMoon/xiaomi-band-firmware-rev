// FUN_0ca6711c @ 0xca6711c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

bool FUN_0ca6711c(void)

{
  undefined2 uVar1;
  int unaff_r4;
  
  if (iRam200b8060 != 0) {
    return *(int *)(iRam200b8060 + 0x34) < 1;
  }
  if (1 < bRam200b9214) {
    uVar1 = FUN_0ca3dfe4(0x2ccff1e8,0x43);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return true;
}


