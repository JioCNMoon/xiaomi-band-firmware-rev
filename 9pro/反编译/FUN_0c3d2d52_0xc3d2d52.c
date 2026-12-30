// FUN_0c3d2d52 @ 0xc3d2d52  (thumb)

void FUN_0c3d2d52(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(param_1 + 0x70);
  if ((int)((uint)*(byte *)(iVar6 + 0x14) << 0x1f) < 0) {
    iVar4 = *(int *)(param_1 + 0x4c);
  }
  else {
    iVar4 = *(int *)(iVar6 + 0x18);
  }
  if ((int)((uint)*(byte *)(iVar6 + 0x14) << 0x1e) < 0) {
    iVar3 = *(int *)(param_1 + 0x50) - iVar4;
  }
  else {
    iVar3 = *(int *)(iVar6 + 0x1c);
  }
  iVar5 = *(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) == 0x7fffffff) {
    iVar5 = iVar4;
  }
  iVar2 = (int)*(short *)(iVar6 + 0x24);
  iVar7 = iVar5 - iVar4;
  iVar1 = iVar2;
  if (iVar3 != 0) {
    iVar1 = (iVar7 * *(short *)(iVar6 + 0x26)) / iVar3 + iVar2;
    if (0 < iVar3) {
      if (iVar3 < iVar7) {
        iVar1 = *(short *)(iVar6 + 0x26) + iVar2;
      }
      else if (iVar5 < iVar4) {
        iVar1 = iVar2;
      }
      goto LAB_0c3d2d9c;
    }
  }
  if (iVar7 < iVar3) {
    iVar1 = *(short *)(iVar6 + 0x26) + iVar2;
  }
  else if (iVar4 < iVar5) {
    iVar1 = iVar2;
  }
LAB_0c3d2d9c:
  if (iVar1 < 0xe11) {
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0xe10;
    }
  }
  else {
    iVar1 = iVar1 + -0xe10;
  }
  if (*(short *)(param_1 + 0x74) != iVar1) {
    *(short *)(param_1 + 0x74) = (short)iVar1;
    pl_PL();
  }
  return;
}


