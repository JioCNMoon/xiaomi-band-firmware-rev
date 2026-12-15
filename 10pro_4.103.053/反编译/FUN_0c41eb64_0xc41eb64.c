// FUN_0c41eb64 @ 0xc41eb64  (thumb)

int FUN_0c41eb64(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  
  if (*(int *)(param_1 + 0x218) == *(int *)(param_1 + 0x220)) {
    return param_2;
  }
  fVar5 = ((float)(longlong)param_2 / (float)(longlong)*(int *)(param_1 + 0x220)) *
          (float)(longlong)*(int *)(param_1 + 0x218);
  uVar2 = (uint)((int)fVar5 << 1) >> 0x18;
  uVar4 = uVar2 - 0x7f;
  if ((int)fVar5 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 1;
  }
  if (0x1e < (int)uVar4) {
    return (int)fVar5;
  }
  if ((int)uVar4 < 0) {
    if (uVar4 != 0xffffffff) {
      iVar1 = 0;
    }
    return iVar1;
  }
  uVar3 = (uint)fVar5 & 0x7fffff | 0x800000;
  if ((int)uVar4 < 0x17) {
    return ((0x400000 >> (uVar4 & 0xff)) + uVar3 >> (0x17 - uVar4 & 0xff)) * iVar1;
  }
  return (uVar3 << (uVar2 - 0x96 & 0xff)) * iVar1;
}


