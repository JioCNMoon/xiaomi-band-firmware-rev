// FUN_0c9a89c4 @ 0xc9a89c4  (thumb)

void FUN_0c9a89c4(int param_1)

{
  if (pcRam2011f2cc != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9a89e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2011f2cc)(*(byte *)(param_1 + (uint)*(ushort *)(param_1 + 4) + 9) & 0x3f | 0x40,
                     *(undefined2 *)(param_1 + 2));
    return;
  }
  return;
}


