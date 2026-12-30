// FUN_0c9873bc @ 0xc9873bc  (thumb)

void FUN_0c9873bc(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  int *unaff_r5;
  
  if (*(int *)(unaff_r4 + 0x3c) != 0) {
    FUN_0c99f284(*(int *)(unaff_r4 + 0x3c),
                 param_2 + ((int)((longlong)param_1 * (longlong)param_4 >> 0x32) - (param_4 >> 0x1f)
                           ));
  }
  if (*(int *)(unaff_r4 + 0x38) != 0) {
    FUN_0c99f284(*(int *)(unaff_r4 + 0x38),*unaff_r5 + unaff_r5[1] * 0x3c);
  }
  if (*(int *)(unaff_r4 + 0x34) != 0) {
    FUN_0c99f284(*(int *)(unaff_r4 + 0x34),unaff_r5[1] + unaff_r5[2] * 0x3c);
  }
  return;
}


