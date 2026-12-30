// FUN_0c1e47e4 @ 0xc1e47e4  (thumb)

undefined8 FUN_0c1e47e4(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int *unaff_r10;
  char in_NG;
  
  FUN_0c1b8b74();
  if ((0xd3 < unaff_r5) &&
     (piVar1 = *(int **)(*(int *)(*(int *)(unaff_r4 + 0x10) + 0x38) + unaff_r5 * 4),
     iVar2 = *piVar1 + -1, *piVar1 = iVar2, iVar2 < 1)) {
    FUN_0c1b3ab0();
  }
  if ((0xfffffff4 < unaff_r6) && (iVar2 = *unaff_r10, *unaff_r10 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    return CONCAT44(1,(uint)(in_NG != '\0'));
  }
  return CONCAT44(1,(uint)(in_NG != '\0'));
}


