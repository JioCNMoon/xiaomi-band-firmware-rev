// app_widget_refresh_normal_item @ 0xc11649c  (thumb)

void app_widget_refresh_normal_item(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c116488(*(undefined1 *)(*(int *)(param_1 + 8) + 1));
  if ((int)uVar3 != 0) {
    bVar1 = *(byte *)((int)((ulonglong)uVar3 >> 0x20) + 2);
    *(byte *)((int)uVar3 + 0x1a) = bVar1;
    if ((bVar1 == 0) || ((bVar1 & 0xf0) == 0x90)) {
      if (pcRam200bc1e8 == (code *)0x0) {
        return;
      }
      uVar2 = 5;
    }
    else {
      if (bVar1 != 2) {
        return;
      }
      if (pcRam200bc1e8 == (code *)0x0) {
        return;
      }
      uVar2 = 7;
    }
    (*pcRam200bc1e8)(uVar2);
  }
  return;
}


