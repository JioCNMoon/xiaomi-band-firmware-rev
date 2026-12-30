// detail_list_view_update @ 0xc12bea4  (thumb)

undefined4 * detail_list_view_update(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*pcRam200a19d0)(0x50);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = param_1;
    puVar1[3] = 0;
    func_0x0c4349c0(puVar1 + 4,0x2d,0x18);
    iVar2 = add_new_alarming_timer(param_1,puVar1 + 10,0x11);
    if (iVar2 == 0) {
      *(undefined1 *)(puVar1 + 0x10) = 0;
      puVar1[0x12] = 0;
      puVar1[0x13] = 0;
      puVar1[0x11] = 0;
    }
    else {
      (*pcRam200a19cc)(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}


