// FUN_0c6450d8 @ 0xc6450d8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c644b1a) */
/* WARNING: Removing unreachable block (ram,0x0c644b1e) */
/* WARNING: Removing unreachable block (ram,0x0c644b28) */
/* WARNING: Removing unreachable block (ram,0x0c644b32) */
/* WARNING: Removing unreachable block (ram,0x0c644b3e) */
/* WARNING: Removing unreachable block (ram,0x0c644b62) */

uint FUN_0c6450d8(uint param_1,int param_2)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_30 [28];
  int iStack_14;
  
  if (*(char *)(param_1 + 0x7f8) == '\0') {
    return param_1;
  }
  if (*(char *)(param_1 + 0x7fa) == '\0') {
    return param_1;
  }
  iVar4 = *(int *)(param_1 + 0x7fc);
  *(undefined1 *)(param_1 + 0x7fa) = 0;
  *(undefined4 *)(param_1 + 0x7fc) = 0;
  if (param_2 == 0) {
    iStack_14 = param_2;
    if (*(int *)(param_1 + 0x7e8) != 0) {
      FUN_0c8f7404();
      *(int *)(param_1 + 0x7e8) = iStack_14;
    }
    uVar3 = FUN_0ca57f88(*(undefined4 *)(param_1 + 0x7ec));
    *(undefined4 *)(param_1 + 0x7ec) = 0;
    *(undefined4 *)(param_1 + 0x7f4) = 0;
    if (1 < *(byte *)(param_1 + 0x7f9) - 2) {
      return uVar3;
    }
    *(undefined1 *)(param_1 + 0x7f9) = 1;
    return uVar3;
  }
  if (iVar4 == 0) {
    return param_1;
  }
  if (*(int *)(param_1 + 0x7f4) != 0) {
    uVar3 = (**(code **)(iRam200eade4 + 0x74))();
    if (((uVar3 == 0) || (sVar1 = *(short *)(uVar3 + 0x16), sVar1 == 0x10)) || (sVar1 == 0x4f)) {
      if (*(int *)(param_1 + 0x7e8) != 0) {
        FUN_0c8f7404();
        *(undefined4 *)(param_1 + 0x7e8) = 0;
      }
      uVar3 = FUN_0ca57f88(*(undefined4 *)(param_1 + 0x7ec));
      *(undefined4 *)(param_1 + 0x7ec) = 0;
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined1 *)(param_1 + 0x7f9) = 1;
      *(undefined1 *)(param_1 + 0x850) = 0;
      return uVar3;
    }
    if ((sVar1 == 0x52) && (-1 < iVar4 << 0x1f)) {
      return uVar3;
    }
    uVar3 = (uint)*(byte *)(param_1 + 0x7f8);
    if ((uVar3 != 0) && (cVar2 = *(char *)(param_1 + 0x7f9), cVar2 != '\0')) {
      if (cVar2 == '\x04') {
        return uVar3;
      }
      if (cVar2 != '\x05') {
        *(undefined4 *)(param_1 + 0x800) = 0;
        *(undefined1 *)(param_1 + 0x804) = *(undefined1 *)(param_1 + 0x850);
      }
      *(undefined1 *)(param_1 + 0x7f9) = 4;
      if (*(int *)(param_1 + 0x7e8) != 0) {
        FUN_0c8f7404();
        *(undefined4 *)(param_1 + 0x7e8) = 0;
      }
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x7ec));
      *(undefined4 *)(param_1 + 0x7ec) = 0;
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined1 *)(param_1 + 0x7fa) = 0;
      *(undefined4 *)(param_1 + 0x7fc) = 0;
      if ((((*(int *)(param_1 + 0x98) != 0) && (*(char *)(param_1 + 0x820) != '\0')) &&
          (*(char *)(param_1 + 0x821) == '\0')) &&
         (*(int *)(param_1 + 0x824) != *(int *)(param_1 + 0x828))) {
        uVar5 = *(undefined4 *)(param_1 + 0x81c);
        func_0x0c595e30(auStack_30,param_1 + 0x805,uVar5);
        *(undefined1 *)(param_1 + 0x821) = 1;
        *(undefined4 *)(param_1 + 0x828) = *(undefined4 *)(param_1 + 0x824);
        if (*(int *)(param_1 + 0x98) != 0) {
          FUN_0c644454(param_1,auStack_30,uVar5);
        }
        *(undefined1 *)(param_1 + 0x821) = 0;
      }
      FUN_0c6445e8(param_1);
      func_0x0c596508(param_1 + 0x29c,0);
      iVar4 = func_0x0c596d60(&UNK_0c6452e9,param_1);
      if (iVar4 == 1) {
        return uVar3;
      }
      *(undefined1 *)(param_1 + 0x7f9) = 5;
      FUN_0ca4ef40(3,0,0x2cc52a64,0x2cc5265c,0x2cdc98c0,*(undefined4 *)(param_1 + 0x7f0),
                   *(undefined4 *)(param_1 + 0x800));
      if (*(int *)(param_1 + 0x800) == 0) {
        func_0x0c596508(param_1 + 0x29c,1);
      }
    }
    return 0;
  }
  return param_1;
}


