// ld_ibrt_siwtch_resume_tx_program @ 0xc477518  (thumb)

void ld_ibrt_siwtch_resume_tx_program(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x1a8) != 0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x20))();
    *(undefined4 *)(param_1 + 0x1a8) = param_2;
  }
  return;
}


