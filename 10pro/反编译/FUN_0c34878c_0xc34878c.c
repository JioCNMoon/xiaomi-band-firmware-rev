// FUN_0c34878c @ 0xc34878c  (thumb)

undefined4 FUN_0c34878c(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  int iVar3;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar1 = 0xffffffea;
  }
  else {
    iVar2 = unaff_r4 + -0xe0;
    iVar3 = unaff_r7 + 4;
    FUN_0c346c9c(iVar2,0x7c,iVar3);
    *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) & 0xfc | 2;
    FUN_0c34694c(iVar2,0x7c,iVar3);
    FUN_0c135d0c(0x1c2);
    FUN_0c346c9c(iVar2,0x7c,iVar3);
    *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) & 0xfc | 3;
    FUN_0c34694c(iVar2,0x7c,iVar3);
    FUN_0c135d0c(0x1c2);
    uVar1 = 0;
  }
  return uVar1;
}


