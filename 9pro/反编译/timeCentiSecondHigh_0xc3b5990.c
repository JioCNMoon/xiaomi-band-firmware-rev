// timeCentiSecondHigh @ 0xc3b5990  (thumb)

void timeCentiSecondHigh(uint param_1,undefined4 param_2,int param_3,uint param_4)

{
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  do {
    if (*(char *)(param_3 + 9) == '\0') {
LAB_0c3b596a:
      if ((unaff_r9 != 0 || unaff_r10 != 0) ||
         (iRam200adad4 == unaff_r8 && iRam200adad0 == unaff_r6)) {
        timeSecond();
      }
      return;
    }
    do {
      param_4 = param_4 + 1;
      if (param_1 <= (param_4 & 0xff)) {
        *(undefined1 *)(unaff_r4 + 0x89) = 1;
        uRam200d6a5a = 1;
        func_0x0c3b2b38();
        uRam200d6a5a = 0;
        isShown();
        goto LAB_0c3b596a;
      }
      param_3 = *(int *)(unaff_r4 + 0x6c) + param_4 * 0x10;
    } while (*(char *)(param_3 + 8) != '\0');
  } while( true );
}


