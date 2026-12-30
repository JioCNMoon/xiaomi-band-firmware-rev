// FUN_0c516a90 @ 0xc516a90  (thumb)

void FUN_0c516a90(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 uStack00000000;
  
  iVar1 = *(int *)(unaff_r4 + 8);
  if (iVar1 < 0xc) {
    if (iVar1 == 0) {
      iVar1 = 0xc;
    }
    uStack00000000 = *(undefined4 *)(unaff_r4 + 4);
  }
  else {
    if (iVar1 != 0xc) {
      iVar1 = iVar1 % 0xc;
    }
    uStack00000000 = *(undefined4 *)(unaff_r4 + 4);
  }
  FUN_0c12a8bc(unaff_r7 + 0xb0,0x20,0x2cbe5ea4,iVar1);
  func_0x0c4c9490(*unaff_r5,unaff_r7 + 0xb0);
  return;
}


