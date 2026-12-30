// on_button_click @ 0xc198352  (thumb)

void on_button_click(int *param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = *param_1;
  uStack_18 = 0;
  uStack_14 = 0;
  func_0x0c2ff458(*(undefined4 *)(iVar1 + 0x6c),&uStack_18,8);
  if (*(int *)(iVar1 + 0x24) != *(int *)(iVar1 + 0x28)) {
    func_0x0c482b70(iVar1,*(int *)(iVar1 + 0x28),iVar1 + 0x4c);
  }
  return;
}


