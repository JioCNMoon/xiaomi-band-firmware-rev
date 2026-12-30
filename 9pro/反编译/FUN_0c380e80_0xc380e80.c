// FUN_0c380e80 @ 0xc380e80  (thumb)

void FUN_0c380e80(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 in_r3;
  int iVar3;
  int *unaff_r5;
  
  piVar2 = (int *)FUN_0c354f40();
  iVar3 = *piVar2;
  bVar1 = iVar3 == 0;
  if (bVar1) {
    iVar3 = FUN_0c4916d8(0x1c);
    FUN_0c07813e(iVar3 + 0x10,in_r3);
    trial_restore_last_wf();
  }
  *unaff_r5 = iVar3;
  *(bool *)(unaff_r5 + 1) = bVar1;
  return;
}


