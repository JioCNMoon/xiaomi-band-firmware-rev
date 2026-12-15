// FUN_0c644b94 @ 0xc644b94  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c644b1a) */
/* WARNING: Removing unreachable block (ram,0x0c644b1e) */
/* WARNING: Removing unreachable block (ram,0x0c644b28) */
/* WARNING: Removing unreachable block (ram,0x0c644b32) */
/* WARNING: Removing unreachable block (ram,0x0c644b3e) */
/* WARNING: Removing unreachable block (ram,0x0c644b62) */

uint FUN_0c644b94(uint param_1)

{
  short sVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_30 [32];
  
  piVar5 = *(int **)(param_1 + 0xc);
  if (piVar5 == (int *)0x0) {
    return param_1;
  }
  iVar6 = *piVar5;
  iVar3 = *(int *)(iVar6 + 0x7f4);
  if (((iVar3 == 0) || (iVar3 != piVar5[1])) || (iVar3 != *(int *)(iVar6 + 0x7f0))) {
    return param_1;
  }
  iVar3 = *(int *)(param_1 + 8);
  if (*(char *)(iVar6 + 0x7fa) != '\0') {
    if (iVar3 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    *(uint *)(iVar6 + 0x7fc) = *(uint *)(iVar6 + 0x7fc) | uVar4;
    return param_1;
  }
  uVar4 = (**(code **)(iRam200eade4 + 0x74))();
  if (((uVar4 != 0) && (sVar1 = *(short *)(uVar4 + 0x16), sVar1 != 0x10)) && (sVar1 != 0x4f)) {
    if ((sVar1 == 0x52) && (iVar3 != 0)) {
      return uVar4;
    }
    uVar4 = (uint)*(byte *)(iVar6 + 0x7f8);
    if ((uVar4 != 0) && (cVar2 = *(char *)(iVar6 + 0x7f9), cVar2 != '\0')) {
      if (cVar2 == '\x04') {
        return uVar4;
      }
      if (cVar2 != '\x05') {
        *(undefined4 *)(iVar6 + 0x800) = 0;
        *(undefined1 *)(iVar6 + 0x804) = *(undefined1 *)(iVar6 + 0x850);
      }
      *(undefined1 *)(iVar6 + 0x7f9) = 4;
      if (*(int *)(iVar6 + 0x7e8) != 0) {
        FUN_0c8f7404();
        *(undefined4 *)(iVar6 + 0x7e8) = 0;
      }
      FUN_0ca57f88(*(undefined4 *)(iVar6 + 0x7ec));
      *(undefined4 *)(iVar6 + 0x7ec) = 0;
      *(undefined4 *)(iVar6 + 0x7f4) = 0;
      *(undefined1 *)(iVar6 + 0x7fa) = 0;
      *(undefined4 *)(iVar6 + 0x7fc) = 0;
      if ((((*(int *)(iVar6 + 0x98) != 0) && (*(char *)(iVar6 + 0x820) != '\0')) &&
          (*(char *)(iVar6 + 0x821) == '\0')) &&
         (*(int *)(iVar6 + 0x824) != *(int *)(iVar6 + 0x828))) {
        uVar7 = *(undefined4 *)(iVar6 + 0x81c);
        func_0x0c595e30(auStack_30,iVar6 + 0x805,uVar7);
        *(undefined1 *)(iVar6 + 0x821) = 1;
        *(undefined4 *)(iVar6 + 0x828) = *(undefined4 *)(iVar6 + 0x824);
        if (*(int *)(iVar6 + 0x98) != 0) {
          FUN_0c644454(iVar6,auStack_30,uVar7);
        }
        *(undefined1 *)(iVar6 + 0x821) = 0;
      }
      FUN_0c6445e8(iVar6);
      func_0x0c596508(iVar6 + 0x29c,0);
      iVar3 = func_0x0c596d60(&UNK_0c6452e9,iVar6);
      if (iVar3 == 1) {
        return uVar4;
      }
      *(undefined1 *)(iVar6 + 0x7f9) = 5;
      FUN_0ca4ef40(3,0,0x2cc52a64,0x2cc5265c,0x2cdc98c0,*(undefined4 *)(iVar6 + 0x7f0),
                   *(undefined4 *)(iVar6 + 0x800));
      if (*(int *)(iVar6 + 0x800) == 0) {
        func_0x0c596508(iVar6 + 0x29c,1);
      }
    }
    return 0;
  }
  if (*(int *)(iVar6 + 0x7e8) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(iVar6 + 0x7e8) = 0;
  }
  uVar4 = FUN_0ca57f88(*(undefined4 *)(iVar6 + 0x7ec));
  *(undefined4 *)(iVar6 + 0x7ec) = 0;
  *(undefined4 *)(iVar6 + 0x7f4) = 0;
  *(undefined1 *)(iVar6 + 0x7f9) = 1;
  *(undefined1 *)(iVar6 + 0x850) = 0;
  return uVar4;
}


