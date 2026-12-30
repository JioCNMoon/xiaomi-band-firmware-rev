// FUN_0c392620 @ 0xc392620  (thumb)

void FUN_0c392620(int param_1)

{
  int iVar1;
  int *unaff_r4;
  undefined4 uVar2;
  
  if (param_1 == 5) {
    iVar1 = *(int *)((int)unaff_r4 + 0x5bb);
  }
  else {
    uVar2 = *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x658);
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75fb4,0x2cb71b50,uVar2);
    iVar1 = *(int *)((int)unaff_r4 + 0x5bb);
  }
  *(int *)((int)unaff_r4 + 0x5bb) = iVar1 + 1;
  FUN_0c38e824(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
  return;
}


