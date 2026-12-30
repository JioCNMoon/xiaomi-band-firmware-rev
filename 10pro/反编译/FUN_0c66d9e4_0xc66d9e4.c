// FUN_0c66d9e4 @ 0xc66d9e4  (thumb)

int FUN_0c66d9e4(undefined4 param_1,int param_2,char *param_3,int param_4)

{
  char cVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if ((unaff_r6 == param_2 + param_4) &&
     (cVar1 = *param_3, *(char *)(unaff_r4 + 0xf) = cVar1, cVar1 == '\x02')) {
    *(char *)(unaff_r4 + 0x10) = param_3[1];
    *(char *)(unaff_r4 + 0x11) = param_3[2];
  }
  return unaff_r6 + 1 + unaff_r5;
}


