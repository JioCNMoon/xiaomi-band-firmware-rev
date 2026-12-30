// FUN_0c1bdd44 @ 0xc1bdd44  (thumb)

void FUN_0c1bdd44(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  iVar2 = *unaff_r5;
  *unaff_r5 = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    uVar1 = *(undefined4 *)(unaff_r8 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = param_2;
    FUN_0c1b81e0(uVar1);
  }
  return;
}


