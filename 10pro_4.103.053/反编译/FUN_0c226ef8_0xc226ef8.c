// FUN_0c226ef8 @ 0xc226ef8  (thumb)

void FUN_0c226ef8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  
  iVar1 = param_1;
  if ((param_4 != 1) &&
     (((param_4 != -1 || (*(short *)(param_3 + 6) != 6)) ||
      (piVar2 = (int *)(param_3 + 0x24), param_3 = *(int *)(param_3 + 0x20), *piVar2 != 1)))) {
    uVar7 = FUN_0c22687c(param_1,0x2cbe2328);
    param_3 = (int)uVar7;
    iVar1 = param_3;
    if ((int)((ulonglong)uVar7 >> 0x20) == 6) {
      return;
    }
  }
  bVar6 = param_3 == 0;
  if (bVar6) {
    uVar4 = 2;
  }
  else {
    uVar4 = 3;
  }
  if (bVar6) {
    iVar1 = 8;
  }
  if (!bVar6) {
    iVar1 = 0xc;
  }
  if (uVar4 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
    piVar2 = *(int **)(iVar5 + iVar1);
    if (((*(byte *)((int)piVar2 + 0xb) & 0xc0) != 0x40) && (piVar2[1] == -0x80000000)) {
      piVar2 = *(int **)(iVar5 + 0xc4);
    }
    *piVar2 = *piVar2 + 1;
    return;
  }
  uVar3 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  FUN_0c226198(uVar3,4,0x2cbe2338);
  return;
}


