// FUN_0c2beac0 @ 0xc2beac0  (thumb)

void FUN_0c2beac0(int *param_1,ushort *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = (uint)*(byte *)(param_1 + 2);
  if (-1 < (int)(uVar3 << 0x1e)) {
    return;
  }
  iVar1 = *param_1;
  if (*(char *)((int)param_1 + 9) == '\b') {
    if (uVar3 == 2) {
      iVar5 = 3;
    }
    else {
      if (uVar3 != 6) {
        return;
      }
      iVar5 = 4;
    }
    if (iVar1 != 0) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        *(char *)param_2 = (char)*param_2 + *(char *)((int)param_2 + 1);
        *(char *)(param_2 + 1) = *(char *)((int)param_2 + 1) + (char)param_2[1];
        param_2 = (ushort *)((int)param_2 + iVar5);
      } while (iVar1 != iVar4);
      return;
    }
  }
  else if (*(char *)((int)param_1 + 9) == '\x10') {
    if (uVar3 == 2) {
      iVar5 = 6;
    }
    else {
      if (uVar3 != 6) {
        return;
      }
      iVar5 = 8;
    }
    if (iVar1 != 0) {
      iVar4 = 0;
      do {
        uVar3 = (param_2[1] & 0xff) << 8 | (uint)(param_2[1] >> 8);
        iVar2 = ((*param_2 & 0xff) << 8 | (uint)(*param_2 >> 8)) + uVar3;
        *(char *)((int)param_2 + 1) = (char)iVar2;
        *(char *)param_2 = (char)((uint)iVar2 >> 8);
        iVar4 = iVar4 + 1;
        iVar2 = uVar3 + ((param_2[2] & 0xff) << 8 | (uint)(param_2[2] >> 8));
        *(char *)((int)param_2 + 5) = (char)iVar2;
        *(char *)(param_2 + 2) = (char)((uint)iVar2 >> 8);
        param_2 = (ushort *)((int)param_2 + iVar5);
      } while (iVar1 != iVar4);
      return;
    }
  }
  return;
}


