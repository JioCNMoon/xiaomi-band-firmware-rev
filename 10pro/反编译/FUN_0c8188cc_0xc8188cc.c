// FUN_0c8188cc @ 0xc8188cc  (thumb)

void FUN_0c8188cc(void)

{
  int iVar1;
  int *unaff_r5;
  
  if ((unaff_r5 != (int *)0x0) && (iVar1 = unaff_r5[1], unaff_r5[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*unaff_r5 + 8))();
    FUN_0c15ca60();
    return;
  }
  return;
}


