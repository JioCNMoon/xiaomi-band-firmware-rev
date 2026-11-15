// FUN_0c1b952c @ 0xc1b952c  (FUN_0c3a2658)

void FUN_0c1b952c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 == -0x7c) {
    iVar2 = *param_1;
    if (0xfffffff4 < (uint)param_2[5]) {
      iVar1 = *(int *)param_2[4] + -1;
      *(int *)param_2[4] = iVar1;
      if (iVar1 < 1) {
        func_0x0c1b81e0(*(undefined4 *)(iVar2 + 0x10));
      }
      iVar2 = *param_1;
    }
    if ((uint)param_2[7] < 0xfffffff5) {
      return;
    }
    iVar1 = *(int *)param_2[6] + -1;
    *(int *)param_2[6] = iVar1;
joined_r0x0c1b95aa:
    if (iVar1 < 1) {
      func_0x0c1b81e0(*(undefined4 *)(iVar2 + 0x10));
      return;
    }
  }
  else {
    if (iVar2 + 0x7b < 0 == SCARRY4(iVar2,0x7b)) {
      if ((iVar2 != -0x57) && (0x2f < iVar2 + 0x55U)) {
        return;
      }
    }
    else if (iVar2 != -0x7d) {
      if (iVar2 + 0x7f < 0 != SCARRY4(iVar2,0x7f)) {
        return;
      }
      iVar2 = *param_1;
      if ((uint)param_2[5] < 0xfffffff5) {
        return;
      }
      iVar1 = *(int *)param_2[4] + -1;
      *(int *)param_2[4] = iVar1;
      goto joined_r0x0c1b95aa;
    }
    if (0xd3 < param_2[4]) {
      func_0x0c1b64b4(*(undefined4 *)(*param_1 + 0x10));
      return;
    }
  }
  return;
}


