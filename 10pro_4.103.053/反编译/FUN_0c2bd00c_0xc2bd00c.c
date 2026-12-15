// FUN_0c2bd00c @ 0xc2bd00c  (thumb)

void FUN_0c2bd00c(int param_1,undefined4 param_2)

{
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  if (*(int *)(param_1 + 8) != 0) {
    (*pcRam200d3014)();
    *(undefined4 *)(param_1 + 8) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c2bd038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x14))(*(int **)(param_1 + 4),param_2);
  return;
}


