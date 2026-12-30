// FUN_0c364624 @ 0xc364624  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c364624(void)

{
  int iVar1;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  setAttrIteration(unaff_r7 + 8);
  FUN_0c0761d8(unaff_r7 + 0x28);
  if (*(char *)(unaff_r7 + 0xc) == '\0') {
    func_0x0c434888();
    FUN_0c0781a8(unaff_r7 + 0x28);
    iVar1 = FUN_0c36de42();
    FUN_0c0761d8(unaff_r7 + 0x28);
    if (iVar1 == 0) goto LAB_0c3645e4;
    if ((*(char *)(iVar1 + 4) == '\b') && (*(int *)(unaff_r8 + 0x30) != 0)) {
      FUN_0c35e5e0(3,0x2c71182a,_FUN_0c3646b8,0x79);
      goto LAB_0c3645e4;
    }
    *(undefined4 *)(unaff_r7 + 0x28) = unaff_r5;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x28) = unaff_r5;
    iVar1 = unaff_r7 + 8;
  }
  FUN_0c4695f0(unaff_r7 + 0x30,iVar1);
  FUN_0c3700f4();
  FUN_0c36de14(unaff_r7 + 0x30);
LAB_0c3645e4:
  FUN_0c36de14(unaff_r7 + 8);
  return;
}


