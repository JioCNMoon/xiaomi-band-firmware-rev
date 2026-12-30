// FUN_0c047cd4 @ 0xc047cd4  (thumb)

int FUN_0c047cd4(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_r4;
  
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (unaff_r4 = *(int **)(*(int *)(param_1 + 0x10) + 0x1c), unaff_r4 != (int *)0x0))
  goto LAB_0c047cf2;
  uVar3 = 0x1ca;
  while( true ) {
    FUN_0c064b8a(0x2c5dad54,uVar3,0);
LAB_0c047cf2:
    if (iRam200afb14 == 0) break;
    uVar3 = 0x1d1;
  }
  iVar2 = ftp_entry_path(unaff_r4 + 2);
  if (-1 < iVar2) {
    iVar2 = 0;
    while ((param_3 != iVar2 && (*unaff_r4 != unaff_r4[1]))) {
      uVar1 = *(undefined1 *)(unaff_r4[7] + unaff_r4[1]);
      *(undefined1 *)(unaff_r4[7] + unaff_r4[1]) = 0;
      iVar4 = unaff_r4[1];
      unaff_r4[1] = iVar4 + 1U;
      if ((uint)unaff_r4[6] <= iVar4 + 1U) {
        unaff_r4[1] = 0;
      }
      *(undefined1 *)(param_2 + iVar2) = uVar1;
      iVar2 = iVar2 + 1;
    }
    FUN_0c069e8c(unaff_r4 + 2);
    if (iVar2 != 0) {
      analyze_vigor_by_path(unaff_r4,4);
    }
  }
  return iVar2;
}


