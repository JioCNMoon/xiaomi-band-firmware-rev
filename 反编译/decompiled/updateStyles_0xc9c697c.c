/* updateStyles @ 0xc9c697c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void updateStyles(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r9;
  
  uVar1 = *_DAT_0c9c699c;
  *param_2 = unaff_r5;
  **(int **)(unaff_r7 + 0x30) =
       unaff_r5 +
       (((int)((ulonglong)((longlong)iRam0c9c69ac * (longlong)unaff_r5) >> 0x20) + unaff_r5 >> 5) -
       (unaff_r5 >> 0x1f)) * -0x3c + -4;
  *unaff_r9 = uVar1;
  **(undefined4 **)(unaff_r7 + 4) = param_1;
  return;
}

