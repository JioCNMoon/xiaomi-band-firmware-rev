// FUN_0c28f3a0 @ 0xc28f3a0  (thumb)

undefined4 FUN_0c28f3a0(void)

{
  int *unaff_r4;
  int *unaff_r8;
  
  FUN_0c28f14c();
  *unaff_r4 = *unaff_r8;
  unaff_r4[1] = (int)unaff_r8;
  *(int **)(*unaff_r8 + 4) = unaff_r4;
  *unaff_r8 = (int)unaff_r4;
  return 0;
}


