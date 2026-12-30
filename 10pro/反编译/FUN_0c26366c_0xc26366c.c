// FUN_0c26366c @ 0xc26366c  (thumb)

undefined4 FUN_0c26366c(int param_1)

{
  byte bVar1;
  int iVar2;
  
  *(int *)(param_1 + 0xbf8) = *(int *)(param_1 + 0x200);
  *(int *)(param_1 + 0xbfc) = *(int *)(param_1 + 0x204);
  if (*(int *)(param_1 + 0x200) == 0 && *(int *)(param_1 + 0x204) == 0) {
    iVar2 = *(int *)(param_1 + 0x500);
    if (iVar2 == 0) {
      *(byte *)(param_1 + 0xce1) = *(byte *)(param_1 + 0xce1) & 0xfd;
      return 0;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x1d) < 0) {
LAB_0c263692:
      (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xbf0));
      if (*(int *)(param_1 + 0xbf8) != 0 || *(int *)(param_1 + 0xbfc) != 0) goto LAB_0c2636e0;
      iVar2 = *(int *)(param_1 + 0x500);
    }
    iVar2 = (*pcRam200c9ae4)(iVar2);
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x1d) < 0) goto LAB_0c263692;
LAB_0c2636e0:
    iVar2 = FUN_0c254e04(0x2cb466b0);
  }
  *(int *)(param_1 + 0xbf0) = iVar2;
  bVar1 = *(byte *)(param_1 + 0xce1) & 0xfb | (iVar2 != 0) << 2;
  *(byte *)(param_1 + 0xce1) = bVar1;
  if (iVar2 != 0) {
    *(byte *)(param_1 + 0xce1) = bVar1 | 2;
    return 0;
  }
  return 0x1b;
}


