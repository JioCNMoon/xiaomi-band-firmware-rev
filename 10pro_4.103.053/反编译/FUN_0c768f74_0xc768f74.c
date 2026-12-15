// FUN_0c768f74 @ 0xc768f74  (thumb)

void FUN_0c768f74(void)

{
  uint uVar1;
  
  uVar1 = func_0x0c597408();
  if (uVar1 < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c768f9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piRam2010e024 + 0x10))(*piRam2010e024,*(undefined1 *)(uVar1 * 8 + 0x2cddc094),0);
    return;
  }
  return;
}


