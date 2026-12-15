// FUN_0c575eae @ 0xc575eae  (thumb)

void FUN_0c575eae(void)

{
  int iVar1;
  int *unaff_r5;
  code *pcVar2;
  
  FUN_0ca4ef40(4,0,0x2cc32ef0,0x2cc32d6c);
  pcVar2 = *(code **)(*unaff_r5 + 0x60);
  FUN_0c570804();
  iVar1 = (*pcVar2)();
  if (iVar1 < 0) {
                    /* WARNING: Could not recover jumptable at 0x0c575ee2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*unaff_r5 + 0x40))();
    return;
  }
  return;
}


