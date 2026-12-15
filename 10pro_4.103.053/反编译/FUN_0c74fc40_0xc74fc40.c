// FUN_0c74fc40 @ 0xc74fc40  (thumb)

/* WARNING: Possible PIC construction at 0x0c7420a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7420ac) */
/* WARNING: Removing unreachable block (ram,0x0c742074) */
/* WARNING: Removing unreachable block (ram,0x0c74207c) */
/* WARNING: Removing unreachable block (ram,0x0c742094) */
/* WARNING: Removing unreachable block (ram,0x0c7420b8) */

void FUN_0c74fc40(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (iRam2010d250 == 0) {
    uVar5 = 0x2cdda48c;
  }
  else {
    iVar2 = FUN_0c74fa30();
    if (iVar2 == 0) {
      cVar1 = *(char *)(iRam2010d250 + 0x40);
    }
    else {
      iVar2 = FUN_0c54c948(0x2cc53458,0);
      if (iVar2 == 1) {
        uVar5 = FUN_0ca41974(0x2cc87cbc);
        FUN_0c72cd18(uVar5,3000);
        FUN_0c54c84c(0x2cc53458,2);
      }
      FUN_0c74f994();
      cVar1 = *(char *)(iRam2010d250 + 0x40);
    }
    if (cVar1 == '\0') {
      return;
    }
    iVar2 = FUN_0c74f010();
    if (iRam2010d250 != 0) {
      if (iVar2 == 0) {
        iVar4 = 3;
      }
      else {
        iVar4 = 6;
      }
      iVar3 = *(int *)(iRam2010d250 + 8);
      *(char *)(iRam2010d250 + 0x41) = (char)iVar2;
      if (iVar3 != 0) {
        if (iVar4 != 0) {
          FUN_0c88a7c0();
          func_0x0c596038(iVar3);
          (*(code *)0x1c02cdb5)(iVar3);
          return;
        }
        return;
      }
      return;
    }
    uVar5 = 0x2cdda430;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar5,0x2cc87ac8,0x2cc52434);
  return;
}


