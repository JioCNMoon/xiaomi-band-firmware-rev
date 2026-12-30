// FUN_0c5e05a4 @ 0xc5e05a4  (thumb)

void FUN_0c5e05a4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  undefined4 *unaff_r6;
  code *unaff_r9;
  
  *(undefined4 *)(param_3 + 4) = unaff_r6[1];
  *unaff_r6 = param_4;
  unaff_r6[1] = param_4;
  if (unaff_r9 != (code *)0x0) {
    (*unaff_r9)(unaff_r6 + 2,unaff_r6[0x22]);
  }
  aod_alarm_cb();
  iVar1 = FUN_0c135784(*(undefined4 *)(unaff_r5 + 0xc),0);
  if (((iVar1 == 0) || (iVar1 = FUN_0c9fe3bc(*(undefined4 *)(unaff_r5 + 0xc)), iVar1 != 0)) &&
     (iVar1 = aKz(*(undefined4 *)(unaff_r5 + 0xc),0x2cb768f0), iVar1 != 0)) {
    for (iVar2 = *(int *)(unaff_r5 + 4); unaff_r5 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
      FUN_0c12b54c(iVar2 + 8,0x84,1,iVar1);
    }
    FUN_0c12aea0(iVar1);
  }
  return;
}


