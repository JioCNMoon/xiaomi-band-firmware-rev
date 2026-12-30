// FUN_0c83ef3c @ 0xc83ef3c  (thumb)

void FUN_0c83ef3c(void)

{
  int iVar1;
  int *unaff_r6;
  int *unaff_r8;
  
  FUN_0c8356b4();
  iVar1 = *unaff_r6;
  *unaff_r6 = iVar1 + -1;
  if (iVar1 == 0) {
    (**(code **)(*unaff_r8 + 8))();
    FUN_0c15ca60();
    return;
  }
  return;
}


