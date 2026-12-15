// FUN_0c8e9ff8 @ 0xc8e9ff8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19fc90) */

void FUN_0c8e9ff8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_20;
  
  iVar2 = FUN_0c19d8b0(param_2,0xffffffff);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
    iVar2 = FUN_0c1a5a10(param_2,0,auStack_84);
    if (iVar2 != 0) {
      FUN_0c1a5c80(param_2,0x2cc0909c,auStack_84);
      iVar2 = func_0x0c597140(uStack_7c,0x2cbf74bc);
      if (iVar2 == 0) {
        uVar3 = 0xfffffffe;
      }
      if (iStack_80 == 0) {
        iVar2 = FUN_0c19fa08(param_2,auStack_84);
        if (iVar2 == 0) {
          iStack_80 = 0x2cd72bec;
        }
        else {
          iStack_80 = FUN_0c19dd60(param_2,0xffffffff,0);
        }
      }
      FUN_0c19fbac(param_2,0x2cbbccd8,uVar3,iStack_80,0x2cccef80);
      return;
    }
    FUN_0c19fbac(param_2,0x2cbbcca0,0xffffffff,0x2cccef80);
    return;
  }
  iVar2 = FUN_0c19dd60(param_2,0xffffffff,0);
  if (iVar2 != 0) {
    if ((*(int *)(param_1 + 0x34) == 0) || (iVar1 = func_0x0c597140(), iVar1 != 0)) {
      iVar1 = func_0x0c5975d8(iVar2);
      iVar1 = func_0x0c596660(iVar1 + 1);
      if (iVar1 != 0) {
        func_0x0c596378(iVar1,iVar2);
        if (*(int *)(param_1 + 0x34) != 0) {
          func_0x0c596b38();
        }
        *(int *)(param_1 + 0x34) = iVar1;
        if (*(int *)(param_1 + 0x4c) != 0) {
          func_0x0c596b38();
          *(undefined4 *)(param_1 + 0x4c) = 0;
          *(undefined4 *)(param_1 + 0x54) = 0;
          *(undefined2 *)(param_1 + 0x50) = 0;
        }
        *(byte *)(param_1 + 0x3e) = *(byte *)(param_1 + 0x3e) | 2;
        (*(code *)0x1c02b969)(param_1);
        return;
      }
      uStack_20 = 0x2ccc16fc;
      func_0x0c596c78(3,0x2ccc16a8,0x80,0x2cdfa310);
    }
    return;
  }
  return;
}


