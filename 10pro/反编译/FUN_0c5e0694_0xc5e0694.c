// FUN_0c5e0694 @ 0xc5e0694  (thumb)

void FUN_0c5e0694(void)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  
  iVar1 = FUN_0c135784(*(undefined4 *)(unaff_r5 + 0xc));
  if (((iVar1 == 0) || (iVar1 = FUN_0c9fe3bc(*(undefined4 *)(unaff_r5 + 0xc)), iVar1 != 0)) &&
     (iVar1 = aKz(*(undefined4 *)(unaff_r5 + 0xc),0x2cb768f0), iVar1 != 0)) {
    iVar2 = *(int *)(unaff_r5 + 4);
    if (unaff_r5 == iVar2) {
      FUN_0c12aea0(iVar1);
    }
    else {
      do {
        FUN_0c12b54c(iVar2 + 8,0x84,1,iVar1);
        iVar2 = *(int *)(iVar2 + 4);
      } while (unaff_r5 != iVar2);
      FUN_0c12aea0(iVar1);
    }
  }
  return;
}


