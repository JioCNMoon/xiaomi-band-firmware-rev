// FUN_0c3ce9d4 @ 0xc3ce9d4  (thumb)

void FUN_0c3ce9d4(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *piVar2;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  
  while( true ) {
    iVar1 = *unaff_r4;
    *(int *)unaff_r4[1] = iVar1;
    *(int *)(iVar1 + 4) = unaff_r4[1];
    *unaff_r4 = unaff_r8;
    unaff_r4[1] = unaff_r8;
    FUN_0c0961e8(unaff_r9);
    FUN_0c3ce970();
    piVar2 = (int *)unaff_r6[1];
    if (unaff_r6 == unaff_r10) break;
    unaff_r9 = unaff_r6 + 2;
    FUN_0c09996e(unaff_r9);
    unaff_r4 = unaff_r6;
    unaff_r6 = piVar2;
  }
  while (0 < *(int *)(unaff_r5 + 0x14)) {
    FUN_0c3ce970();
  }
  return;
}


