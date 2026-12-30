// handle_sport_item_cb @ 0xc1c19d8  (thumb)

undefined4 handle_sport_item_cb(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = 0;
  uVar3 = 0;
  puVar2 = (undefined4 *)0x200bf410;
  do {
    if (puVar2[1] == param_1) {
      uVar3 = *puVar2;
      render_devices_list((int)(short)iVar1);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 2;
  } while (iVar1 != 0x10);
  return uVar3;
}


