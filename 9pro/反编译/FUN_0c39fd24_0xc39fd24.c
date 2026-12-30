// FUN_0c39fd24 @ 0xc39fd24  (thumb)

undefined4 FUN_0c39fd24(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r7;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1,*(undefined4 *)(unaff_r7 + 4));
  if (iVar1 == 0) {
    FUN_0c1c0bcc(*(undefined4 *)(unaff_r5 + 0x240),0,0xffff);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0c3853d0();
  }
  return uVar2;
}


