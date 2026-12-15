// FUN_0c299d00 @ 0xc299d00  (thumb)

void FUN_0c299d00(int param_1)

{
  (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x14));
  (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xc));
  (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x10));
  (*pcRam200d3014)(*(undefined4 *)(param_1 + 4));
  (*pcRam200d3014)(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x0c299d30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam200d3014)(param_1);
  return;
}


