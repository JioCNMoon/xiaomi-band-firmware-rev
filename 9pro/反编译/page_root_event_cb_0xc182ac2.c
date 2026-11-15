// page_root_event_cb @ 0xc182ac2  (thumb)

undefined4 page_root_event_cb(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_stack_00000000;
  undefined1 auStack_9c [128];
  
  uVar1 = func_0x0c06860c(auStack_9c,0x80,in_stack_00000000,&stack0x00000004);
  if (uVar1 < 0x80) {
    uVar2 = init_language_text(param_1,auStack_9c,uVar1);
  }
  else {
    iVar3 = on_destroy(param_1,param_1[1] + 1 + uVar1);
    if (iVar3 == 0) {
      func_0x0c06860c(param_1[1] + *param_1,param_1[2] - param_1[1],in_stack_00000000,
                      &stack0x00000004);
      param_1[1] = param_1[1] + uVar1;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


