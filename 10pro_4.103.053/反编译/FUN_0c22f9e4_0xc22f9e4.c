// FUN_0c22f9e4 @ 0xc22f9e4  (thumb)

int FUN_0c22f9e4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_2 + 0x7c);
  if (iVar2 < 0x10000) {
    iVar5 = iVar2 + 1;
    if (*(int *)(param_2 + 0x78) < iVar5) {
      iVar2 = FUN_0c22cbf0(param_1,param_2 + 0x74,0x10,param_2 + 0x78,iVar5);
      if (iVar2 != 0) goto LAB_0c22fa92;
      iVar2 = *(int *)(param_2 + 0x7c);
      iVar5 = iVar2 + 1;
    }
    iVar1 = *(int *)(param_2 + 0x74);
    iVar3 = iVar1 + iVar2 * 0x10;
    *(int *)(param_2 + 0x7c) = iVar5;
    *(undefined4 *)(iVar1 + iVar2 * 0x10) = 0;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    if (0xd3 < param_3) {
      piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_3 * 4);
      *piVar4 = *piVar4 + 1;
    }
    *(int *)(iVar1 + iVar2 * 0x10) = param_3;
    *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0x8000007f | 0x7fffff80;
    iVar2 = *(int *)(param_2 + 0x7c) + -1;
    if (-1 < iVar2) {
      *(int *)(param_2 + 0xa0) = iVar2;
      iVar5 = *(int *)(param_2 + 0x74) + iVar2 * 0x10;
      *(byte *)(iVar5 + 0xc) = *(byte *)(iVar5 + 0xc) & 0x87 | 0x20;
      if ((int)((uint)*(byte *)(param_2 + 0x6e) << 0x1f) < 0) {
        iVar5 = *(int *)(param_2 + 0x74) + iVar2 * 0x10;
        *(byte *)(iVar5 + 0xc) = *(byte *)(iVar5 + 0xc) | 1;
      }
    }
  }
  else {
    FUN_0c22c384(param_1,0x2cbe2560);
LAB_0c22fa92:
    iVar2 = -1;
  }
  return iVar2;
}


