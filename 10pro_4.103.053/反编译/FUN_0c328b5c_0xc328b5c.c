// FUN_0c328b5c @ 0xc328b5c  (thumb)

void FUN_0c328b5c(int *param_1)

{
  int iVar1;
  undefined1 auStack_374 [656];
  code *pcStack_e4;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_0c318e34(iVar1);
    *param_1 = 0;
    if (*(int *)(iVar1 + 0xa4) << 0x1e < 0) {
      FUN_0c28b6d0(iVar1 + 0xb0);
    }
    FUN_0c328be4(iVar1,iVar1 + 0xe8);
    FUN_0c31c09c(iVar1,*(undefined4 *)(iVar1 + 0x150));
    *(undefined4 *)(iVar1 + 0x150) = 0;
    FUN_0c31c09c(iVar1,*(undefined4 *)(iVar1 + 0x14c));
    FUN_0c31c09c(iVar1,*(undefined4 *)(iVar1 + 0x154));
    FUN_0c31c09c(iVar1,*(undefined4 *)(iVar1 + 0x158));
    *(undefined4 *)(iVar1 + 0x154) = 0;
    *(undefined4 *)(iVar1 + 0x158) = 0;
    *(undefined4 *)(iVar1 + 0x14c) = 0;
    FUN_0c31c09c(iVar1,*(undefined4 *)(iVar1 + 0x270));
    *(undefined4 *)(iVar1 + 0x270) = 0;
    if (iVar1 != 0) {
      func_0x0c595e30(auStack_374,iVar1,0x364);
      func_0x0c596e18(iVar1,0,0x364);
      if (pcStack_e4 == (code *)0x0) {
        FUN_0ca57f88(iVar1);
      }
      else {
        (*pcStack_e4)(auStack_374,iVar1);
      }
      FUN_0c31ba18(auStack_374);
      return;
    }
    return;
  }
  return;
}


