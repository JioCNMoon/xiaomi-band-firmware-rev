// FUN_0c861200 @ 0xc861200  (thumb)

bool FUN_0c861200(char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  pcVar1 = (char *)(param_2 + -1);
  do {
    param_1 = param_1 + 1;
    pcVar1 = pcVar1 + 1;
    if (*param_1 != *pcVar1) {
      return false;
    }
  } while (unaff_r6 + (param_3 - (int)param_1) + -1 != 0);
  return *(int *)(unaff_r5 + 0x10) == *(int *)(unaff_r4 + 0x14);
}


