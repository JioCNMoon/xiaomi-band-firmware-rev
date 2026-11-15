/* nsh_session @ 0xc07ab48 */

void nsh_session(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  
  iVar2 = func_0x0c0a73dc(param_1,uRam0c07ab94);
  uVar1 = uRam0c07ab98;
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 != 0) {
      *unaff_r4 = -*(int *)(iVar2 + 0x20);
      iVar2 = func_0x0c0a73dc(param_1,uVar1);
      goto joined_r0x0c07ab82;
    }
  }
  else {
    iVar2 = -*(int *)(iVar2 + 0x2c);
  }
  *unaff_r4 = iVar2;
  iVar2 = func_0x0c0a73dc(param_1,uVar1);
joined_r0x0c07ab82:
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 != 0) {
      unaff_r4[1] = -*(int *)(iVar2 + 0x24);
      return;
    }
  }
  else {
    iVar2 = -*(int *)(iVar2 + 0x2c);
  }
  unaff_r4[1] = iVar2;
  return;
}

