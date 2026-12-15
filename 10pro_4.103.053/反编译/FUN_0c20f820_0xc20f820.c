// FUN_0c20f820 @ 0xc20f820  (thumb)

ulonglong FUN_0c20f820(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  
  if (param_4 != -1) {
    return 0x300000000;
  }
  uVar1 = *(ushort *)(param_3 + 6);
  if (uVar1 != 0x2d) {
    if (uVar1 < 0x2e) {
      if ((uVar1 != 0xd) && (uVar1 != 0x10)) {
        return 0x300000000;
      }
    }
    else if (uVar1 != 0x31) {
      return 0x300000000;
    }
  }
  iVar2 = *(int *)(param_3 + 0x20);
  if (iVar2 == 0) {
    return 0x300000000;
  }
  if ((*(byte *)(iVar2 + 0x12) & 4) != 0) {
    return (ulonglong)*(uint *)(iVar2 + 0x44);
  }
  return CONCAT44(3,*(byte *)(iVar2 + 0x12) & 4);
}


