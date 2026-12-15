// FUN_0c31f3a8 @ 0xc31f3a8  (thumb)

void FUN_0c31f3a8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_374 [656];
  code *pcStack_e4;
  undefined4 uStack_18;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar3 = *param_1;
  if (iVar3 != 0) {
    uStack_18 = param_4;
    FUN_0c318e34(iVar3,param_3);
    FUN_0c318e34(iVar3,param_2);
    *param_1 = 0;
    FUN_0c31acac(iVar3);
    FUN_0c31c09c(iVar3,*(undefined4 *)(iVar3 + 0x294));
    *(undefined4 *)(iVar3 + 0x294) = 0;
    FUN_0c31c09c(iVar3,*(undefined4 *)(iVar3 + 0x2e0));
    *(undefined4 *)(iVar3 + 0x2e0) = 0;
    FUN_0c31c09c(iVar3,*(undefined4 *)(iVar3 + 0x2d0));
    *(undefined4 *)(iVar3 + 0x2d0) = 0;
    FUN_0c31c09c(iVar3,*(undefined4 *)(iVar3 + 0x230));
    *(undefined4 *)(iVar3 + 0x230) = 0;
    FUN_0c31c09c(iVar3,*(undefined4 *)(iVar3 + 0x234));
    uVar1 = *(uint *)(iVar3 + 0x25c);
    *(undefined4 *)(iVar3 + 0x234) = 0;
    if ((int)(uVar1 << 0x13) < 0) {
      FUN_0c3183e8(iVar3,*(undefined4 *)(iVar3 + 0x168));
      uVar1 = *(uint *)(iVar3 + 0x25c);
      *(undefined4 *)(iVar3 + 0x168) = 0;
      uVar2 = uVar1 & 0xffffefff;
      *(uint *)(iVar3 + 0x25c) = uVar2;
    }
    else {
      uVar2 = uVar1 & 0xffffefff;
      *(uint *)(iVar3 + 0x25c) = uVar2;
    }
    if ((int)(uVar1 << 0x12) < 0) {
      FUN_0c31c09c(iVar3,*(undefined4 *)(iVar3 + 0x1dc));
      uVar2 = *(uint *)(iVar3 + 0x25c);
      *(undefined4 *)(iVar3 + 0x1dc) = 0;
    }
    *(uint *)(iVar3 + 0x25c) = uVar2 & 0xffffdfff;
    FUN_0c28eba4(iVar3 + 0xb0);
    FUN_0c31c09c(iVar3,*(undefined4 *)(iVar3 + 0x204));
    *(undefined4 *)(iVar3 + 0x204) = 0;
    FUN_0c31c09c(iVar3,*(undefined4 *)(iVar3 + 0x2c0));
    *(undefined4 *)(iVar3 + 0x2c0) = 0;
    FUN_0c31c09c(iVar3,*(undefined4 *)(iVar3 + 0x270));
    *(undefined4 *)(iVar3 + 0x270) = 0;
    FUN_0c31c09c(iVar3,*(undefined4 *)(iVar3 + 0x27c));
    *(undefined4 *)(iVar3 + 0x27c) = 0;
    if (iVar3 != 0) {
      func_0x0c595e30(auStack_374,iVar3,0x364,uStack_18);
      func_0x0c596e18(iVar3,0,0x364);
      if (pcStack_e4 == (code *)0x0) {
        FUN_0ca57f88(iVar3);
      }
      else {
        (*pcStack_e4)(auStack_374,iVar3);
      }
      FUN_0c31ba18(auStack_374);
      return;
    }
    return;
  }
  return;
}


