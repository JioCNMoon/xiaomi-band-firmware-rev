// FUN_0c3bb8b8 @ 0xc3bb8b8  (thumb)

void FUN_0c3bb8b8(void)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar1;
  
  iVar1 = *(int *)(unaff_r4 + 0x40);
  if ((iVar1 == *(int *)(unaff_r4 + 0x28)) || (iVar1 == *(int *)(unaff_r4 + 0x2c))) {
    FUN_0c1b9f2c(*unaff_r5,unaff_r4 + 0x3c);
    *(int *)(unaff_r4 + 0x30) = iVar1;
  }
  return;
}


