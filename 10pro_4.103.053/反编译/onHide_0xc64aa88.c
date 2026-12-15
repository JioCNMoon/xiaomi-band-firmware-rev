// onHide @ 0xc64aa88  (thumb)

void onHide(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((((*(char *)(iVar2 + 0xd4) != '\0') && (*(char *)(iVar2 + 0xd5) != '\0')) &&
      (*(char *)(iVar2 + 0xd6) != '\0')) && (*(char *)(iVar2 + 0xd7) != '\0')) {
    func_0x0c596ec8(uRam20106b84);
    uRam20106b84 = 0;
    func_0x0c596ec8(uRam20106b88);
    uRam20106b88 = 0;
    func_0x0c596ec8(uRam20106b90);
    uRam20106b90 = 0;
    func_0x0c5964a8(uRam20106b80,&UNK_0c64ab89);
    uVar1 = func_0x0c5965a8(uRam20106b7c);
    func_0x0c5963e8(uVar1,0x2cc53dd4);
    func_0x0c596708(uVar1,0,0);
    func_0x0c597290(uVar1,9,0,0);
    uRam20106b8c = func_0x0c596ed8(&UNK_0c64ab41,0x21,uVar1);
    uRam20106b70 = 1;
    func_0x0c597748(uRam20106b80);
    uRam20106b80 = 0;
    uRam20106b78 = 0;
    uRam20106ac8 = 0;
  }
  return;
}


