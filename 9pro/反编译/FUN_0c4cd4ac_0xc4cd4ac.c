// FUN_0c4cd4ac @ 0xc4cd4ac  (thumb)

int FUN_0c4cd4ac(uint param_1)

{
  int iVar1;
  
  iVar1 = iRam200aef68;
  if (iRam200aef68 != 0x200aef64) {
    do {
      if (*(ushort *)(iVar1 + 0xe) == param_1) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0x200aef64);
  }
  return 0;
}


