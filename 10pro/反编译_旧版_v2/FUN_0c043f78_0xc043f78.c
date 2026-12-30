// FUN_0c043f78 @ 0xc043f78  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c043fc0: Changing call to branch */

void FUN_0c043f78(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[4] != -0x54450ff3) {
    return;
  }
  param_1[4] = 0;
  iVar2 = iRam200f9964;
  iVar1 = iRam200f9964 + (uint)*(byte *)(param_1 + 5) * 0xc;
  iVar3 = (uint)*(byte *)(param_1 + 5) * 0xc + 0x20;
  *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + param_1[3];
  iVar1 = *param_1;
  if ((iVar1 == iVar2 + iVar3) || (*(int *)(iVar1 + 0x10) != 0)) {
    iVar2 = param_1[1];
    if (iVar2 == iRam200f9964 + iVar3) {
      return;
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      return;
    }
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + param_1[3];
    if ((uint)param_1[2] < *(uint *)(iVar2 + 8)) {
      *(int *)(iVar2 + 8) = param_1[2];
    }
    func_0x0c043d74(param_1);
  }
  else {
    param_1[3] = param_1[3] + *(int *)(iVar1 + 0xc);
    if (*(uint *)(iVar1 + 8) < (uint)param_1[2]) {
      param_1[2] = *(uint *)(iVar1 + 8);
    }
    func_0x0c043d74();
  }
  (*(code *)&UNK_0c224b3d)();
  return;
}


