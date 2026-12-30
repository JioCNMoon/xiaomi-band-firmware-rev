// FUN_0c380e04 @ 0xc380e04  (thumb)

void FUN_0c380e04(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint unaff_r4;
  int *piVar3;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  
  *unaff_r9 = unaff_r5[2];
  unaff_r5[2] = (int)unaff_r9;
  *(int **)(param_3 + unaff_r6 * 4) = unaff_r5 + 2;
  if (*unaff_r9 != 0) {
    uVar2 = *(uint *)(*unaff_r9 + 4);
    if ((unaff_r4 & unaff_r4 - 1) == 0) {
      uVar2 = uVar2 & unaff_r4 - 1;
    }
    else if (unaff_r4 <= uVar2) {
      uVar2 = uVar2 - unaff_r4 * (uVar2 / unaff_r4);
    }
    *(int **)(*unaff_r5 + uVar2 * 4) = unaff_r9;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  page_out_timer_cb(unaff_r7 + 0x34);
  FUN_0c0761d8(unaff_r7 + 0x28);
  page_out_timer_cb(unaff_r7 + 0x1c);
  iVar1 = FUN_0c34ccd2();
  if (iVar1 != 0) {
    for (piVar3 = *(int **)(*(int *)(unaff_r7 + 8) + 8); piVar3 != (int *)0x0;
        piVar3 = (int *)*piVar3) {
      FUN_0c380ba0(unaff_r7 + 0x28,iVar1 + 0x14,piVar3 + 2);
    }
  }
  return;
}


