// FUN_0c215e04 @ 0xc215e04  (thumb)

void FUN_0c215e04(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5,
                 int param_6)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(param_3 + 6);
  if (uVar1 != 0x2d) {
    if (uVar1 < 0x2e) {
      if ((uVar1 != 0xd) && (uVar1 != 0x10)) {
        return;
      }
    }
    else if (uVar1 != 0x31) {
      return;
    }
  }
  if (-1 < (int)((uint)*(byte *)(*(int *)(param_3 + 0x20) + 0x11) << 0x1c)) {
    return;
  }
  piVar2 = *(int **)(param_3 + 0x28);
  if ((piVar2 != (int *)0x0) && (iVar3 = *piVar2, *piVar2 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  if (param_6 == -1) {
    *param_5 = *param_5 + 1;
  }
  else {
    param_5 = (int *)0x0;
  }
  *(int **)(param_3 + 0x28) = param_5;
  return;
}


