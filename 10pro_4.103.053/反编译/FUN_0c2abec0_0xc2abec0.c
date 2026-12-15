// FUN_0c2abec0 @ 0xc2abec0  (thumb)

void FUN_0c2abec0(int param_1)

{
  if (param_1 != 0) {
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xc));
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x10));
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x14));
    FUN_0c29e548(param_1 + 0x18);
    FUN_0c29e548(param_1 + 0x34);
                    /* WARNING: Could not recover jumptable at 0x0c2abef6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200d3014)(param_1);
    return;
  }
  return;
}


