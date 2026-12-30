// FUN_0c21816e @ 0xc21816e  (thumb)

int FUN_0c21816e(int param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  
  if ((param_1 != 0) && (0 < *(int *)(param_1 + 0x14))) {
    FUN_0c3ce970();
  }
  if (unaff_r4 == 0) {
    uVar1 = unaff_r6[1];
    *unaff_r5 = *unaff_r6;
    unaff_r5[1] = uVar1;
    unaff_r4 = 0;
  }
  return unaff_r4;
}


