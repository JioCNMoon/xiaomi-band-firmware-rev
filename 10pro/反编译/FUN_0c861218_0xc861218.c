// FUN_0c861218 @ 0xc861218  (thumb)

bool FUN_0c861218(char *param_1,char *param_2,int param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  while( true ) {
    if (in_ZR == '\0') {
      return false;
    }
    if (unaff_r6 + param_4 == 0) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    in_ZR = *param_1 == *param_2;
    param_4 = (param_3 - (int)param_1) + -1;
  }
  return *(int *)(unaff_r5 + 0x10) == *(int *)(unaff_r4 + 0x14);
}


