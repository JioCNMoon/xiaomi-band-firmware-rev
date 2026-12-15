// FUN_0c2a5a48 @ 0xc2a5a48  (thumb)

void FUN_0c2a5a48(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0xc) != 0) {
    (**(code **)(param_1 + 0xc))();
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c2a5a6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam200d3014)(param_2);
  return;
}


