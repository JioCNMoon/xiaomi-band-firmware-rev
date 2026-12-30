// FUN_0c83aa7a @ 0xc83aa7a  (thumb)

void FUN_0c83aa7a(void)

{
  int iVar1;
  int in_r3;
  int *unaff_r4;
  
  (**(code **)(in_r3 + 0x2c))();
  if ((unaff_r4 != (int *)0x0) && (iVar1 = unaff_r4[1], unaff_r4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*unaff_r4 + 8))();
    FUN_0c15ca60();
    return;
  }
  return;
}


