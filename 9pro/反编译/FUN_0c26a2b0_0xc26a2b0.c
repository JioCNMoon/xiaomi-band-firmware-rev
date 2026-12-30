// FUN_0c26a2b0 @ 0xc26a2b0  (thumb)

void FUN_0c26a2b0(undefined4 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = '\x05';
  do {
    FUN_0c1bef90(0x2c6b9734,param_2);
    cVar2 = cVar2 + -1;
    pag_main_anim_state_changed_cb();
  } while (cVar2 != '\0');
  FUN_0c268d28(param_2);
  FUN_0c269540(param_2);
  *(undefined1 *)(param_2 + 0x25) = 0;
  FUN_0c25d938(param_2,0x42,&UNK_0c2ea329,0);
  iVar1 = FUN_0c2588ec(0x42);
  if (iVar1 != 0) {
    FUN_0c06b0e8(6,0x2c6b74a1,0x2c6bf31a,0x2c6b8f31,*(undefined4 *)(iVar1 + 0x10));
    dom_get_element_attr(param_2,*(undefined1 *)(iVar1 + 0x10));
  }
  return;
}


