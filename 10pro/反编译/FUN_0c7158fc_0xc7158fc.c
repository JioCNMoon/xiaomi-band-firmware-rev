// FUN_0c7158fc @ 0xc7158fc  (thumb)

undefined4 FUN_0c7158fc(uint param_1,undefined1 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = *(int *)(iRam200e16bc + 4);
  iVar2 = iRam200e16bc;
  if (iRam200e16bc != 0x200e16b8) {
    do {
      iVar2 = *(int *)(iVar2 + 0xc);
      if (*(ushort *)(iVar2 + 6) == param_1) {
        if (*(char *)(iVar2 + 0x4f) == '\0') {
          return 0xffffffff;
        }
        *param_2 = *(undefined1 *)(iVar2 + 0x58);
        *param_4 = *(undefined4 *)(iVar2 + 0xdc);
        uVar1 = func_0x0c4c85b0(iVar2 + 0x59);
        func_0x0c4c8db0(param_3,iVar2 + 0x59,uVar1);
        return 0;
      }
      bVar4 = iVar3 != 0x200e16b8;
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar3 + 4);
    } while (bVar4);
  }
  return 0xffffffff;
}


