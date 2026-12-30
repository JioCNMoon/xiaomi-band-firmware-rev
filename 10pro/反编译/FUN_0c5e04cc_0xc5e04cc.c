// FUN_0c5e04cc @ 0xc5e04cc  (thumb)

void FUN_0c5e04cc(void)

{
  int iVar1;
  int *unaff_r4;
  int *piVar2;
  int *unaff_r5;
  
  iVar1 = *unaff_r4;
  *(int *)unaff_r4[1] = iVar1;
  *(int *)(iVar1 + 4) = unaff_r4[1];
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  *unaff_r4 = *unaff_r5;
  unaff_r4[1] = (int)unaff_r5;
  *(int **)(*unaff_r5 + 4) = unaff_r4;
  *unaff_r5 = (int)unaff_r4;
  iVar1 = FUN_0c135784(unaff_r5[3]);
  if (((iVar1 == 0) || (iVar1 = FUN_0c9fe3bc(unaff_r5[3]), iVar1 != 0)) &&
     (iVar1 = aKz(unaff_r5[3],0x2cb768f0), iVar1 != 0)) {
    for (piVar2 = (int *)unaff_r5[1]; unaff_r5 != piVar2; piVar2 = (int *)piVar2[1]) {
      FUN_0c12b54c(piVar2 + 2,0x84,1,iVar1);
    }
    FUN_0c12aea0(iVar1);
    return;
  }
  return;
}


