// FUN_0c3915f8 @ 0xc3915f8  (thumb)

void FUN_0c3915f8(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar3;
  
  iVar2 = param_1 + unaff_r6;
  Flow_Spec_Modify_Complete(*(int *)(*(int *)(param_1 + unaff_r6) + -0xc) + iVar2);
  *(undefined4 *)(iVar2 + 8) =
       *(undefined4 *)(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + iVar2 + 0x66c);
  FUN_0c130d20(6,0x2cd1233c);
  iVar1 = FUN_0c36741c(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + iVar2 + 8,iVar2 + 4);
  if (iVar1 != 8) {
    uVar3 = *(undefined4 *)(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + iVar2 + 0x658);
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cd12364,0x2cd12334,uVar3);
  }
  *(undefined4 *)(iVar2 + 4) = 0;
  return;
}


