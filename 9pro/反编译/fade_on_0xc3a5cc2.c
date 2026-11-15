// fade_on @ 0xc3a5cc2  (thumb)

void fade_on(int *param_1)

{
  int iVar1;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  
  iVar1 = *param_1;
  uStack_18 = 0;
  while (*(int *)(iVar1 + 0xc) != 0) {
    func_0x0c472596(auStack_28,*(int *)(iVar1 + 8) + 8);
    FUN_0c3a5c98(iVar1 + 4);
    func_0x0c470e84(auStack_28);
  }
  func_0x0c472638(iVar1 + 4);
  func_0x0c37de68(auStack_28);
  return;
}


