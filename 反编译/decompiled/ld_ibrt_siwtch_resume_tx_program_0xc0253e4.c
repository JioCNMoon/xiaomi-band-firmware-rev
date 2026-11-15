/* ld_ibrt_siwtch_resume_tx_program @ 0xc0253e4 */

void ld_ibrt_siwtch_resume_tx_program(undefined2 param_1)

{
  int unaff_r4;
  
  *(undefined2 *)(unaff_r4 + 0x34) = param_1;
  if (*pcRam0c025400 == '\0') {
    *(uint *)(iRam0c025404 + 0x40) = *(uint *)(iRam0c025404 + 0x40) | 4;
    do {
    } while (*(int *)(iRam0c025230 + 0x404) << 0x1f < 0);
    return;
  }
  return;
}

