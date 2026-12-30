// FUN_0c39bd2c @ 0xc39bd2c  (thumb)

void FUN_0c39bd2c(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int iVar2;
  undefined4 uVar3;
  
  if ((0 < unaff_r6) && (iVar2 = *unaff_r7, 0 < iVar2)) {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x14);
    iVar1 = FUN_0c4335f8(uVar3);
    FUN_0c433608(uVar3);
    unaff_r5 = (iVar2 * iVar1) / unaff_r6;
  }
  FUN_0c469070(unaff_r4 + 0x224,0x42,unaff_r5,0);
  return;
}


