// FUN_0c496348 @ 0xc496348  (thumb)

void FUN_0c496348(int param_1,undefined4 param_2)

{
  int iVar1;
  int iStack_18;
  int iStack_14;
  
  iVar1 = func_0x0c597770();
  if (iVar1 != 0) {
    func_0x0c5968d0(iVar1,&iStack_18);
    if (*(char *)(param_1 + 0x120) == '\0') {
      iStack_18 = iStack_18 - *(int *)(param_1 + 0x164);
    }
    else {
      iStack_18 = iStack_14 - *(int *)(param_1 + 0x168);
    }
    if (*(int *)(param_1 + 0xc0) != *(int *)(param_1 + 0xbc)) {
      if (iStack_18 < 0) {
        iVar1 = FUN_0c495cfc(param_1);
        if (iVar1 == (*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2) + -1) {
          return;
        }
      }
      else {
        iVar1 = FUN_0c495cfc(param_1);
        if (iVar1 == 0) {
          return;
        }
      }
      func_0x0c597658(param_2);
    }
  }
  return;
}


