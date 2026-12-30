// FUN_0c14b064 @ 0xc14b064  (thumb)

uint FUN_0c14b064(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_2;
  iVar2 = iVar4 + 1;
  if (*(char *)(param_1 + 7) < '\0') {
    iVar5 = param_1 + iVar4 * 2;
    uVar3 = (uint)*(ushort *)(iVar5 + 0x10);
    if (((uVar3 - 0xd800 < 0x400) && (iVar2 < (int)(*(uint *)(param_1 + 4) & 0x7fffffff))) &&
       (uVar1 = (uint)*(ushort *)(iVar5 + 0x12), uVar1 - 0xdc00 < 0x400)) {
      uVar3 = ((uVar3 & 0x3ff) << 10 | uVar1 & 0x3ff) + 0x10000;
      iVar2 = iVar4 + 2;
    }
  }
  else {
    uVar3 = (uint)*(byte *)(param_1 + iVar4 + 0x10);
  }
  *param_2 = iVar2;
  return uVar3;
}


