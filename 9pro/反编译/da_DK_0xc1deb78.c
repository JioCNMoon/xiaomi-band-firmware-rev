// da_DK @ 0xc1deb78  (thumb)

void da_DK(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if ((*(int *)(iVar1 + 0x40) != 0xffff) || (*(int *)(iVar1 + 0x44) != 0xffff)) {
    *(undefined4 *)(iVar1 + 0x40) = 0xffff;
    func_0x0c1bb38a();
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x44) = 0xffff;
    func_0x0c1bb38a();
  }
  return;
}


