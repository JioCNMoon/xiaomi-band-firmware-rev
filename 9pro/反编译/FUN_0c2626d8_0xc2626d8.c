// FUN_0c2626d8 @ 0xc2626d8  (thumb)

void FUN_0c2626d8(char param_1)

{
  int *piVar1;
  int unaff_r9;
  
  do {
    if (param_1 == '\0') goto LAB_0c2626f6;
    param_1 = param_1 + -1;
    piVar1 = (int *)FUN_0c1c073c();
  } while ((piVar1 == (int *)0x0) || (*piVar1 != unaff_r9));
  FUN_0c1c2784();
LAB_0c2626f6:
  FUN_0c262488();
  return;
}


