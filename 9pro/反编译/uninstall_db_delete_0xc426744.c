// uninstall_db_delete @ 0xc426744  (thumb)

void uninstall_db_delete(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam200d5150;
  for (iVar1 = iRam200d5160; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
    func_0x0c323f0c(iVar1,1);
    func_0x0c45d524(*(undefined2 *)(iVar1 + 0xc));
  }
  for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
    func_0x0c323fc0(iVar2,1);
  }
  return;
}


