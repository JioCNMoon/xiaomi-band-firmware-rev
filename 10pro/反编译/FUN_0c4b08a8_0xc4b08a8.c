// FUN_0c4b08a8 @ 0xc4b08a8  (thumb)

void FUN_0c4b08a8(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  char in_ZR;
  
  while( true ) {
    iVar2 = unaff_r5;
    if (in_ZR == '\0') {
      iVar2 = unaff_r6;
    }
    unaff_r6 = unaff_r6 + 0x1c;
    iVar1 = unaff_r4 * 4;
    unaff_r4 = unaff_r4 + 1;
    unaff_r5 = unaff_r5 + 0x1c;
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(*unaff_r9 + iVar1);
    if (unaff_r4 == unaff_r8) break;
    iVar2 = FUN_0c3ff490();
    in_ZR = iVar2 == 0;
  }
  return;
}


