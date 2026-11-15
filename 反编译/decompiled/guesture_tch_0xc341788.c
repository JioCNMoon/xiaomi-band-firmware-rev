/* guesture_tch @ 0xc341788 */

void guesture_tch(int param_1)

{
  undefined2 unaff_r4;
  int unaff_r5;
  
  *(undefined2 *)(unaff_r5 + 0xe) = unaff_r4;
  func_0x0c12a890(param_1 + 0x5e1,uRam0c3417d0,uRam0c3417cc);
  if (*(char *)(param_1 + 0x5e0) == '\0') {
    *(undefined4 *)(param_1 + 0xec) = 0;
    *(undefined4 *)(param_1 + 0x400) = 0;
    return;
  }
  func_0x0c130d74(6,uRam0c3417d4,param_1 + 0x5e1);
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0x400) = 0;
  return;
}

