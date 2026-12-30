// FUN_0c64abac @ 0xc64abac  (thumb)

undefined2 FUN_0c64abac(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (iRam200df400 != 0x200df3fc) {
    iVar1 = 0;
    iVar2 = iRam200df400;
    do {
      if (param_1 == *(int *)(iVar2 + 0x60)) {
        iVar1 = iVar2;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0x200df3fc);
    if (iVar1 != 0) {
      return *(undefined2 *)(iVar1 + 0x54);
    }
  }
  return 0xffff;
}


