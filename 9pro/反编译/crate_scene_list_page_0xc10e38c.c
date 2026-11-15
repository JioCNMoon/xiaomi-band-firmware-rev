// crate_scene_list_page @ 0xc10e38c  (thumb)

undefined4 crate_scene_list_page(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  scroll_end_handle();
  iVar2 = iRam200bbd08;
  iVar1 = iRam200bbbe8;
  if ((iRam200bbce0 == 0) || (iRam200bbbe8 == 0)) {
    uVar3 = 0xff;
  }
  else {
    uVar3 = 0;
    *(int *)(iRam200bbd08 + 4) = iRam200bbce0;
    *(int *)(iVar2 + 8) = iVar1;
  }
  return uVar3;
}


