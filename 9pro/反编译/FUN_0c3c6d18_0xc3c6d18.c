// FUN_0c3c6d18 @ 0xc3c6d18  (thumb)

void FUN_0c3c6d18(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  undefined1 unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int in_r12;
  undefined1 in_lr;
  
  do {
    *(undefined1 *)(unaff_r7 + param_4 + 0x14) = param_3;
    param_4 = param_4 + 1;
    do {
      if ((*(int *)(unaff_r7 + 8) != 0) && (unaff_r10 == param_1)) {
        if (param_4 == 0) {
          param_4 = 1;
          *(undefined1 *)(unaff_r7 + 0x14) = unaff_r6;
        }
        else {
          *(undefined1 *)(unaff_r7 + param_4 + 0x14) = in_lr;
          param_4 = param_4 + 1;
        }
      }
      if ((in_r12 != 0) && (*(int *)(unaff_r7 + 4) == param_1)) {
        *(undefined1 *)(unaff_r7 + param_4 + 0x14) = unaff_r8;
        param_4 = param_4 + 1;
      }
      param_1 = param_1 + 1;
      if (param_1 == 4) {
        if (param_4 == 2) {
          check_support_language();
        }
        else if (param_4 == 3) {
          check_support_language();
        }
        else if (param_4 == 1) {
          check_support_language();
        }
        return;
      }
    } while ((*(int *)(unaff_r7 + 0xc) == 0) || (unaff_r9 != param_1));
  } while( true );
}


