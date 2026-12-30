// FUN_0c64156c @ 0xc64156c  (thumb)

void FUN_0c64156c(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c130bd8();
  if (unaff_r5 == 0) {
    iVar1 = FUN_0c646a88();
    if (iVar1 != 0) {
      FUN_0c646a38();
      iVar1 = FUN_0c2e8f5c();
      if (iVar1 != 0) goto LAB_0c64153c;
    }
    *(undefined2 *)(unaff_r7 + 0xc) = 0x201;
  }
LAB_0c64153c:
  iVar1 = FUN_0c9fdf38(9,0xb,unaff_r7 + 8,0xa0);
  if (iVar1 != 0) {
    FUN_0c648a1c(0xb,unaff_r7 + 0xa8,iVar1);
    return;
  }
  return;
}


