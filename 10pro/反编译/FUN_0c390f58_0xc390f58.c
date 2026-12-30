// FUN_0c390f58 @ 0xc390f58  (thumb)

void FUN_0c390f58(void)

{
  int iVar1;
  int *unaff_r4;
  undefined4 uVar2;
  
  Flow_Spec_Modify_Complete();
  unaff_r4[2] = *(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x66c);
  FUN_0c130d20(6,0x2cd1233c);
  iVar1 = FUN_0c36741c((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 8,unaff_r4 + 1);
  if (iVar1 != 8) {
    uVar2 = *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x658);
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cd12364,0x2cd12334,uVar2);
  }
  unaff_r4[1] = 0;
  return;
}


