/* wrist_lift @ 0xc5c5fd8 */

void wrist_lift(int *param_1)

{
  int *unaff_r4;
  int unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    (**(code **)(*param_1 + 0xc))();
    *(int **)(unaff_r5 + 0x28) = unaff_r4;
    (**(code **)(*unaff_r4 + 8))();
  }
  return;
}

