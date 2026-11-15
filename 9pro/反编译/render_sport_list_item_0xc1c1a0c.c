// render_sport_list_item @ 0xc1c1a0c  (thumb)

void render_sport_list_item(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 4) == '\x02') {
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == 0) {
      return;
    }
    if (-1 < *(int *)(iVar2 + 0x10)) {
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
      return;
    }
    func_0x0c1d8498(*(undefined4 *)(iVar2 + 4));
    uVar1 = *(undefined4 *)(param_1 + 0x14);
  }
  else {
    if (*(char *)(param_1 + 4) != '\x05') {
      return;
    }
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  func_0x0c1d8498(uVar1);
  return;
}


