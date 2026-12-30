// FUN_0c36de42 @ 0xc36de42  (thumb)

int FUN_0c36de42(int param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(char *)(param_1 + 4) == '\a') {
    if ((int)((uint)*param_2 << 0x1f) < 0) {
      uVar3 = *(uint *)(param_2 + 4);
    }
    else {
      uVar3 = (uint)(*param_2 >> 1);
    }
    if (uVar3 == 0) {
      return 0;
    }
    iVar6 = *(int *)(param_1 + 0xc);
    for (iVar5 = 0; iVar5 != iVar6; iVar5 = iVar5 + 1) {
      iVar4 = *(int *)(*(int *)(param_1 + 0x18) + iVar5 * 4);
      iVar2 = *(int *)(iVar4 + 0x10);
      if (iVar2 != 0) {
        uVar1 = func_0x0c434888(iVar2);
        iVar2 = FUN_0c4593c0(param_2,iVar2,uVar1);
        if (iVar2 == 0) {
          return iVar4;
        }
      }
    }
  }
  return 0;
}


