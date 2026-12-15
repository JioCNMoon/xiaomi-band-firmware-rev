// onHide @ 0xc64aa89  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onHide(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = _DAT_0c64ab30;
  iVar3 = *(int *)(param_1 + 0xc);
  if ((((*(char *)(iVar3 + 0xd4) != '\0') && (*(char *)(iVar3 + 0xd5) != '\0')) &&
      (*(char *)(iVar3 + 0xd6) != '\0')) && (*(char *)(iVar3 + 0xd7) != '\0')) {
    func_0x0c596ec8(*(undefined4 *)(_DAT_0c64ab30 + 0xec));
    *(undefined4 *)(iVar1 + 0xec) = 0;
    func_0x0c596ec8(*(undefined4 *)(iVar1 + 0xf0));
    *(undefined4 *)(iVar1 + 0xf0) = 0;
    func_0x0c596ec8(*(undefined4 *)(iVar1 + 0xf8));
    uVar2 = _DAT_0c64ab34;
    *(undefined4 *)(iVar1 + 0xf8) = 0;
    func_0x0c5964a8(*(undefined4 *)(iVar1 + 0xe8),uVar2);
    uVar2 = func_0x0c5965a8(*(undefined4 *)(iVar1 + 0xe4));
    func_0x0c5963e8(uVar2,_DAT_0c64ab38);
    func_0x0c596708(uVar2,0,0);
    func_0x0c597290(uVar2,9,0,0);
    uVar2 = func_0x0c596ed8(_DAT_0c64ab3c,0x21,uVar2);
    *(undefined4 *)(iVar1 + 0xf4) = uVar2;
    *(undefined1 *)(iVar1 + 0xd8) = 1;
    func_0x0c597748(*(undefined4 *)(iVar1 + 0xe8));
    *(undefined4 *)(iVar1 + 0xe8) = 0;
    *(undefined4 *)(iVar1 + 0xe0) = 0;
    *(undefined4 *)(iVar1 + 0x30) = 0;
  }
  return;
}


