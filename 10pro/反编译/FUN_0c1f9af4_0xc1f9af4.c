// FUN_0c1f9af4 @ 0xc1f9af4  (thumb)

undefined4 FUN_0c1f9af4(void)

{
  int iVar1;
  int *unaff_r5;
  undefined4 uVar2;
  byte unaff_r9;
  
  iVar1 = *unaff_r5;
  if (unaff_r5[1] == -1) {
    if (*(short *)(iVar1 + 6) != 0x29) {
      *(byte *)(iVar1 + 5) = *(byte *)(iVar1 + 5) & 0xfe | unaff_r9 & 1;
      return 1;
    }
    uVar2 = FUN_0c1f9a28();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


