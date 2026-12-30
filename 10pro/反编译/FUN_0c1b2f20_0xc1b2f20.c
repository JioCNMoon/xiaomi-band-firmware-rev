// FUN_0c1b2f20 @ 0xc1b2f20  (thumb)

uint FUN_0c1b2f20(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *param_2;
  iVar4 = iVar2 + 1;
  if (*(char *)(param_1 + 7) < '\0') {
    iVar5 = param_1 + iVar2 * 2;
    uVar1 = (uint)*(ushort *)(iVar5 + 0x10);
    if (((uVar1 - 0xd800 < 0x400) && (iVar4 < (int)(*(uint *)(param_1 + 4) & 0x7fffffff))) &&
       (uVar3 = (uint)*(ushort *)(iVar5 + 0x12), uVar3 - 0xdc00 < 0x400)) {
      uVar1 = ((uVar1 & 0x3ff) << 10 | uVar3 & 0x3ff) + 0x10000;
      iVar4 = iVar2 + 2;
    }
  }
  else {
    uVar1 = (uint)*(byte *)(param_1 + iVar2 + 0x10);
  }
  *param_2 = iVar4;
  return uVar1;
}


