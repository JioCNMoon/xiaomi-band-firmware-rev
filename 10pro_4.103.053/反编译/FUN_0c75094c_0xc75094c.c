// FUN_0c75094c @ 0xc75094c  (thumb)

void FUN_0c75094c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (iRam2010d334 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda5f8,0x2cc87d98,0x2cc52434);
    return;
  }
  if (*(int *)(iRam2010d334 + 0x18) == 3) {
    piVar1 = (int *)(iRam2010d334 + 0xc);
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*piVar1 != 0) {
      func_0x0c596ec8();
      *piVar1 = 0;
    }
    return;
  }
  iVar3 = *(int *)(iRam2010d334 + 0x1c);
  if (iVar3 == 0) {
    FUN_0c72cf18(iRam2010d334 + 0xc);
    iVar2 = iRam2010d334;
    piVar1 = (int *)(iRam2010d334 + 0x18);
    *(undefined4 *)(iRam2010d334 + 0x1c) = 3;
    if (*piVar1 == 1) {
      *(undefined1 *)(iVar2 + 0x123) = 0;
      (**(code **)(*(int *)(iVar2 + 0x124) + 0x94))();
      iVar3 = *(int *)(iRam2010d334 + 0x1c) + -1;
      iVar2 = iRam2010d334;
      goto LAB_0c750964;
    }
    if (*piVar1 != 2) {
      iVar3 = 2;
      goto LAB_0c750964;
    }
    FUN_0c72cf18(iVar2 + 0x10);
    if (**(int **)(iRam2010d334 + 0x20) != 0x33) {
      FUN_0c7506f8();
      iVar2 = iRam2010d334;
      piVar1 = (int *)(iRam2010d334 + 0x1c);
      *(int *)(iRam2010d334 + 0x18) = *(int *)(iRam2010d334 + 0x18) + 1;
      iVar3 = *piVar1 + -1;
      goto LAB_0c750964;
    }
    (**(code **)(*(int *)(iRam2010d334 + 0x124) + 0x78))();
    iVar3 = *(int *)(iRam2010d334 + 0x1c);
  }
  iVar3 = iVar3 + -1;
  iVar2 = iRam2010d334;
LAB_0c750964:
  *(int *)(iVar2 + 0x1c) = iVar3;
  return;
}


