/* desCBC @ 0xc6dc82e */

void desCBC(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_r4;
  undefined2 unaff_r5;
  
  *unaff_r4 = param_2;
  *(undefined2 *)(unaff_r4 + 1) = 0;
  *(undefined2 *)((int)unaff_r4 + 6) = unaff_r5;
  return;
}

