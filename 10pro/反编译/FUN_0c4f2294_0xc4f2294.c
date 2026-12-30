// FUN_0c4f2294 @ 0xc4f2294  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4f2294(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  uint uVar1;
  
  if (unaff_r4 + -0xb7 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = (uint)*(byte *)(unaff_r4 + 0x150);
  FUN_0c4b9f3c();
  if ((int)((uint)*(byte *)(unaff_r4 + 0x1b4) << 0x1f) < 0) {
    if (*(int *)(unaff_r4 + 0x1b0) != 0) {
      FUN_0c130d20(6,0x2cbbd404,0x2cb7aa24,0x2cd2b638,param_1,param_2,uVar1);
      func_0x0c4c8de8(*(undefined4 *)(unaff_r4 + 0x1b0));
    }
    return;
  }
  FUN_0c9d9860(0xfffff);
  return;
}


