// FUN_0c188ab4 @ 0xc188ab4  (thumb)

void FUN_0c188ab4(undefined4 param_1,undefined4 param_2,uint param_3,char param_4)

{
  char cVar1;
  int unaff_r4;
  char unaff_r5;
  uint unaff_r6;
  char in_CY;
  
  if ((in_CY != '\0') && (param_3 < unaff_r6)) {
    unaff_r5 = param_4;
  }
  cVar1 = *(char *)(unaff_r4 + 0x53);
  if (*(char *)(unaff_r4 + 0x53) == '\0') {
    cVar1 = unaff_r5;
  }
  *(char *)(unaff_r4 + 0x53) = cVar1;
  return;
}


