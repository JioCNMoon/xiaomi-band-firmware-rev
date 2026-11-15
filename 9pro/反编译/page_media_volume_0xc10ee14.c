// page_media_volume @ 0xc10ee14  (thumb)

undefined4
page_media_volume(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  iVar1 = root_pos_change_cb(param_2);
  if ((iVar1 == 0) ||
     (puVar3 = (undefined1 *)slide_cont_scroll_cb(param_1), puVar3 == (undefined1 *)0x0)) {
    uVar2 = 4;
  }
  else {
    *puVar3 = (char)param_1;
    uVar2 = 0;
    puVar3[1] = 0;
    puVar3[3] = param_3;
    puVar3[4] = param_4;
    puVar3[2] = (char)param_2;
    *(uint *)(iVar1 + 4) =
         *(uint *)(iVar1 + 4) | 1 << ((int)(puVar3 + -0x200bc598) * -0x33333333 & 0xffU);
  }
  return uVar2;
}


