// FUN_0c83a8ec @ 0xc83a8ec  (thumb)

void FUN_0c83a8ec(void)

{
  int iVar1;
  int *unaff_r4;
  
  if ((unaff_r4 != (int *)0x0) && (iVar1 = unaff_r4[1], unaff_r4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*unaff_r4 + 8))();
    FUN_0c15ca60();
    return;
  }
  return;
}


