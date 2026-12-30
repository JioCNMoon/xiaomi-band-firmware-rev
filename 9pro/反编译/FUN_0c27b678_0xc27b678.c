// FUN_0c27b678 @ 0xc27b678  (thumb)

uint FUN_0c27b678(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = FUN_0c2d5f5c();
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + 1);
    iVar2 = FUN_0c27b630(&UNK_0c2f8f97,param_1);
    if (iVar2 != 0) {
      if (cVar1 == '\x11') {
        if ((*(byte *)(iVar2 + 0xe) & 1) == 0) {
          return *(byte *)(iVar2 + 0xe) & 1;
        }
        bVar3 = *(int *)(iVar2 + 8) == 3;
      }
      else {
        if (cVar1 != '\x12') {
          if (cVar1 != '\x10') {
            return 0;
          }
          return ((uint)*(byte *)(iVar2 + 0xe) << 0x1e) >> 0x1f;
        }
        if ((*(byte *)(iVar2 + 0xe) & 1) == 0) {
          return *(byte *)(iVar2 + 0xe) & 1;
        }
        bVar3 = *(int *)(iVar2 + 8) == 0xe;
      }
      return (uint)bVar3;
    }
  }
  return 0;
}


