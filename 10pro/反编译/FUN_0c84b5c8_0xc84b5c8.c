// FUN_0c84b5c8 @ 0xc84b5c8  (thumb)

void FUN_0c84b5c8(undefined4 param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  byte bVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r10;
  int in_lr;
  
  do {
    param_4 = param_4 + -1;
    param_3 = param_3 + -1;
    *param_3 = *param_4;
  } while (param_4 != param_2);
  *(undefined1 **)(unaff_r5 + 0x14) = param_2 + (unaff_r10 - unaff_r6);
  *(undefined4 *)(unaff_r5 + 0x18) = unaff_r8;
  *(undefined4 *)(unaff_r5 + 0x1c) = param_1;
  if (param_2 == (undefined1 *)0x0) {
    bVar1 = *(byte *)(unaff_r7 + 0x10);
  }
  else {
    FUN_0c688864(param_2,in_lr - (int)param_2);
    bVar1 = *(byte *)(unaff_r7 + 0x10);
  }
  if ((bVar1 & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  }
  return;
}


