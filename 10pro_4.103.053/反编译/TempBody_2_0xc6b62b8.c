// TempBody_2 @ 0xc6b62b8  (thumb)

void TempBody_2(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    *(undefined1 *)(puVar1 + 1) = 0;
    *puVar1 = 0;
    if ((code *)puVar1[3] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6b62d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)puVar1[3])(puVar1[4]);
      return;
    }
  }
  return;
}


