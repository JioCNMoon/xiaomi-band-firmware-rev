// FUN_0c3c7f80 @ 0xc3c7f80  (thumb)

void FUN_0c3c7f80(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r6 + 0x54) = *(int *)(unaff_r6 + 0x54) + (int)*(short *)(unaff_r7 + 6);
  iVar3 = *(int *)(unaff_r5 + 4);
  iVar1 = *(int *)(iVar3 + 0x54) / 0x32;
  if (iVar1 != 0) {
    uVar2 = *(int *)(iVar3 + 0x48) * iVar1;
    if (((int)uVar2 < 1) || (uVar2 <= *(uint *)(iVar3 + 0x3c))) {
      iVar1 = *(uint *)(iVar3 + 0x3c) - uVar2;
    }
    else {
      iVar1 = *(int *)(iVar3 + 0x40);
    }
    FUN_0c3c6de4(iVar3,iVar1);
    FUN_0c210018();
    *(undefined4 *)(iVar3 + 0x54) = 0;
  }
  *(byte *)(unaff_r5 + 0x18) = *(byte *)(unaff_r5 + 0x18) & 0xfe | 1;
  return;
}


