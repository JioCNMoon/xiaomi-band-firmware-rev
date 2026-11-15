// done_cb @ 0xc3a6c58  (thumb)

void done_cb(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  
  iVar2 = *param_1;
  uStack_20 = 0;
  while( true ) {
    iStack_34 = iVar2 + 0x118;
    func_0x0c06b56e(iVar2 + 0x118);
    bVar1 = *(int *)(iVar2 + 0x114) == 0;
    if (!bVar1) {
      func_0x0c472596(auStack_30,*(int *)(iVar2 + 0x110) + 8);
      FUN_0c3a5c98(iVar2 + 0x10c);
    }
    system_is_in_dnd_mode(&iStack_34);
    if (bVar1) break;
    func_0x0c470e84(auStack_30);
  }
  func_0x0c37de68();
  return;
}


