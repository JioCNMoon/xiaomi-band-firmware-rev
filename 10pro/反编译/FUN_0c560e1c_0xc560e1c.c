// FUN_0c560e1c @ 0xc560e1c  (thumb)

void FUN_0c560e1c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r9;
  
  do {
    func_0x0c4c9188(param_1,param_2,param_3,param_4);
    unaff_r4 = unaff_r4 + *(int *)(unaff_r5 + 0x10) * 4 + -0x30;
    if (unaff_r6 + -2 == unaff_r9) {
      func_0x0c4c8800();
      return;
    }
    param_1 = func_0x0c4c8d58();
    if (param_1 != 0) {
      switch(*(undefined1 *)(unaff_r6 + 0xa7)) {
      case 0:
        func_0x0c4c7fa0(param_1,0x2cbd75b4);
        break;
      case 1:
        if (*(char *)(unaff_r6 + 0xa8) != '\0') goto code_r0x0c560e06;
        func_0x0c4c7fa0(param_1,0x2cbd75fc);
        break;
      case 2:
        func_0x0c4c7fa0(param_1,0x2cbd7620);
        break;
      case 3:
code_r0x0c560e06:
        func_0x0c4c7fa0(param_1);
      }
    }
    param_4 = 0;
    param_3 = unaff_r4 + *(int *)(unaff_r5 + 0x10) * 4;
    param_2 = 7;
    unaff_r6 = unaff_r6 + -2;
  } while( true );
}


