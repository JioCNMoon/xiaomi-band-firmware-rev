/* QUAD_REL @ 0xc9e5186 */

undefined4 QUAD_REL(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  
  if (param_3 == param_4) {
    iVar1 = *unaff_r4;
    *(int *)unaff_r4[1] = iVar1;
    *(int *)(iVar1 + 4) = unaff_r4[1];
    *unaff_r4 = unaff_r5;
    unaff_r4[1] = unaff_r5;
    func_0x0c9e58d0(unaff_r4 + 2,unaff_r4[9]);
  }
  return 0;
}

