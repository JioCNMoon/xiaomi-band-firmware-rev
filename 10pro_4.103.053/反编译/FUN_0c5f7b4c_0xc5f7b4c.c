// FUN_0c5f7b4c @ 0xc5f7b4c  (thumb)

void FUN_0c5f7b4c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_30 [8];
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = func_0x0c5976f0();
  piVar2 = (int *)func_0x0c596908(param_1);
  if (((*(int *)(iVar1 + 0x4c) != 0) || (*(int *)(iVar1 + 0x50) != 0x100)) ||
     (*(int *)(iVar1 + 0x54) != 0x100)) {
    func_0x0c595ed8(iVar1,auStack_30);
    func_0x0c596a50(&iStack_28,*(undefined4 *)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 0x48),
                    *(undefined4 *)(iVar1 + 0x4c),*(undefined2 *)(iVar1 + 0x50),
                    *(undefined2 *)(iVar1 + 0x54),auStack_30);
    iVar3 = func_0x0c596de8(iVar1);
    iVar4 = func_0x0c596fa0(iVar1);
    if ((*(byte *)(iVar1 + 0x61) & 0xf) == 9) {
      iVar5 = (iVar3 - *(int *)(iVar1 + 0x44)) / 2;
      iVar1 = (iVar4 - *(int *)(iVar1 + 0x48)) / 2;
    }
    else {
      iVar1 = 0;
      iVar5 = 0;
    }
    iVar6 = -(iStack_28 + iVar5);
    if (-(iStack_28 + iVar5) < *piVar2) {
      iVar6 = *piVar2;
    }
    *piVar2 = iVar6;
    iVar3 = (iStack_20 + iVar5) - iVar3;
    if (iVar3 < iVar6) {
      iVar3 = iVar6;
    }
    *piVar2 = iVar3;
    iVar5 = -(iStack_24 + iVar1);
    if (-(iStack_24 + iVar1) < iVar3) {
      iVar5 = iVar3;
    }
    *piVar2 = iVar5;
    iVar4 = (iVar1 + iStack_1c) - iVar4;
    if (iVar4 < iVar5) {
      iVar4 = iVar5;
    }
    *piVar2 = iVar4;
  }
  return;
}


