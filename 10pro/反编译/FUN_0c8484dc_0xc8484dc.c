// FUN_0c8484dc @ 0xc8484dc  (thumb)

void FUN_0c8484dc(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int in_r12;
  int in_lr;
  char in_ZR;
  
  while (in_ZR == '\0') {
    *param_3 = *param_4;
    in_ZR = param_4 + 1 == param_1;
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
  }
  puVar1 = (undefined1 *)(unaff_r6 + in_r12);
  if (in_r12 != unaff_r5) {
    *(undefined1 *)(unaff_r6 + in_lr * 4) = *(undefined1 *)(unaff_r4 + in_lr * 4);
    if ((unaff_r8 == (int)param_4 + 1) ||
       (puVar1[1] = *(undefined1 *)((int)param_4 + 1), unaff_r8 == (int)param_4 + 2)) {
      puVar1 = (undefined1 *)(unaff_r5 + unaff_r6);
    }
    else {
      puVar1[2] = *(undefined1 *)((int)param_4 + 2);
      puVar1 = (undefined1 *)(unaff_r5 + unaff_r6);
    }
  }
  *puVar1 = 0;
  return;
}


