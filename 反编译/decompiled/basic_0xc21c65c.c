/* basic @ 0xc21c65c */

int basic(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  code *unaff_r5;
  int in_r12;
  
  param_3 = param_3 * 0x100000;
  iVar1 = *(int *)(in_r12 + 0x98);
  if (((*(uint *)(in_r12 + 0x5c) & 3) == 0) && (iVar1 != -1)) {
    *(undefined4 *)(param_3 + 4) = *param_4;
    iVar1 = (*unaff_r5)(iVar1,param_2,param_3 + 4);
    if (iVar1 != 0) {
      piVar2 = (int *)func_0x0c124610();
      return -*piVar2;
    }
    *param_4 = *(undefined4 *)(param_3 + 4);
    iVar1 = 0;
  }
  else {
    iVar1 = -9;
  }
  return iVar1;
}

