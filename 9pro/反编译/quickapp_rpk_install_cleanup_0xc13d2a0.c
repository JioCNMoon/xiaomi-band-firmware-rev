// quickapp_rpk_install_cleanup @ 0xc13d2a0  (thumb)

void quickapp_rpk_install_cleanup(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0xd4c) <= iVar1) break;
    func_0x0c1242c4(*(undefined4 *)(*(int *)(param_1 + 0xd50) + iVar1 * 4));
    *(undefined4 *)(*(int *)(param_1 + 0xd50) + iVar1 * 4) = 0;
    iVar1 = iVar1 + 1;
  }
  (*pcRam200a19cc)();
  *(undefined4 *)(param_1 + 0xd50) = 0;
  *(undefined4 *)(param_1 + 0xd4c) = 0;
  return;
}


