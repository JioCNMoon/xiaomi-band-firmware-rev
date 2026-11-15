// renderer_set_widget @ 0xc38e5a6  (thumb)

void renderer_set_widget(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = param_2;
  puVar1 = (undefined1 *)renderer_refresh_async_render(param_1 + 0x210,auStack_1c);
  *puVar1 = param_4;
  iVar2 = renderer_refresh_async_render(param_1 + 0x210,auStack_1c);
  *(undefined4 *)(iVar2 + 4) = param_3;
  return;
}


