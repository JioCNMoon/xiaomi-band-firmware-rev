// FUN_0c10b628 @ 0xc10b628  (thumb)

/* WARNING: Possible PIC construction at 0x0c10b670: Changing call to branch */

void FUN_0c10b628(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[4] != -0x54450ff3) {
    return;
  }
  param_1[4] = 0;
  iVar2 = iRam20122764;
  iVar1 = iRam20122764 + (uint)*(byte *)(param_1 + 5) * 0xc;
  iVar3 = (uint)*(byte *)(param_1 + 5) * 0xc + 0x20;
  *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + param_1[3];
  iVar1 = *param_1;
  if ((iVar1 == iVar2 + iVar3) || (*(int *)(iVar1 + 0x10) != 0)) {
    iVar2 = param_1[1];
    if (iVar2 == iRam20122764 + iVar3) {
      return;
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      return;
    }
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + param_1[3];
    if ((uint)param_1[2] < *(uint *)(iVar2 + 8)) {
      *(int *)(iVar2 + 8) = param_1[2];
    }
    FUN_0c10b424(param_1);
  }
  else {
    param_1[3] = param_1[3] + *(int *)(iVar1 + 0xc);
    if (*(uint *)(iVar1 + 8) < (uint)param_1[2]) {
      param_1[2] = *(uint *)(iVar1 + 8);
    }
    FUN_0c10b424();
  }
  FUN_0c9d0864();
  return;
}


