// FUN_0cb69e58 @ 0xcb69e58  (thumb)

int FUN_0cb69e58(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *piRam2014f51c;
  for (iVar1 = *(int *)(iVar2 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
    if ((int)((uint)*(ushort *)(iVar1 + 0x50) << 0x17) < 0) goto LAB_0cb69e76;
  }
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_0cb5fbec(0x6c);
  FUN_0cb5fc38(iVar2 + 8,iVar1);
  *(undefined1 *)(iVar1 + 0x47) = 1;
  *(ushort *)(iVar1 + 0x50) = *(ushort *)(iVar1 + 0x50) | 0x100;
LAB_0cb69e76:
  *(byte *)(iVar1 + 0x4e) = *(byte *)(iVar1 + 0x4e) | 1;
  return iVar1;
}


