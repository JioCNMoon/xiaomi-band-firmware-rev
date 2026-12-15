// FUN_0c8ea12c @ 0xc8ea12c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19fc90) */

void FUN_0c8ea12c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_18;
  
  iVar3 = FUN_0c19d8b0(param_2,0xffffffff);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
    iVar3 = FUN_0c1a5a10(param_2,0,auStack_84);
    if (iVar3 != 0) {
      FUN_0c1a5c80(param_2,0x2cc0909c,auStack_84);
      iVar3 = func_0x0c597140(uStack_7c,0x2cbf74bc);
      if (iVar3 == 0) {
        uVar2 = 0xfffffffe;
      }
      if (iStack_80 == 0) {
        iVar3 = FUN_0c19fa08(param_2,auStack_84);
        if (iVar3 == 0) {
          iStack_80 = 0x2cd72bec;
        }
        else {
          iStack_80 = FUN_0c19dd60(param_2,0xffffffff,0);
        }
      }
      FUN_0c19fbac(param_2,0x2cbbccd8,uVar2,iStack_80,0x2cccef80);
      return;
    }
    FUN_0c19fbac(param_2,0x2cbbcca0,0xffffffff,0x2cccef80);
    return;
  }
  iVar3 = FUN_0c19dd60(param_2,0xffffffff,0);
  if (*(int *)(param_1 + 0x34) != iVar3) {
    uStack_18 = param_4;
    func_0x0c596b38();
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    else {
      iVar1 = func_0x0c5975d8(iVar3);
      uVar2 = func_0x0c596660(iVar1 + 1);
      *(undefined4 *)(param_1 + 0x34) = uVar2;
      func_0x0c596958(uVar2,iVar3,iVar1 + 1);
    }
    if (((*(int *)(param_1 + 0x7c) == 0) || (*(int *)(param_1 + 0x38) == 0)) ||
       (*(int *)(param_1 + 0x34) == 0)) {
      *(undefined4 *)(param_1 + 0x94) = 0;
      *(undefined4 *)(param_1 + 0x98) = 0;
      func_0x0c595e00(param_1 + 0x84,0,0x10);
    }
    else {
      FUN_0c87f504(param_1);
    }
    func_0x0c596820(param_1);
    (*(code *)0x1c02af8d)(param_1);
    return;
  }
  return;
}


