// FUN_0c0f0034 @ 0xc0f0034  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f0034(int param_1,char param_2,undefined4 param_3,int param_4)

{
  int unaff_r5;
  undefined1 unaff_r6;
  
  *(char *)(unaff_r5 + 0xb) = param_2 + ';';
  *(char *)(param_1 + 0xc) = (char)param_4;
  *(undefined1 *)(param_4 + 0xc) = unaff_r6;
  if (*_FUN_0c0f0060 != '\0') {
    *_FUN_0c0f0060 = '\0';
    FUN_0c0efdd8(10);
  }
  return;
}


