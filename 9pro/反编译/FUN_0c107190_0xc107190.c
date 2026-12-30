// FUN_0c107190 @ 0xc107190  (thumb)

undefined4 FUN_0c107190(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  
  uStack00000018 = in_stack_0000001c;
  if (in_stack_00000008 == 0) {
    if (in_stack_0000000c != 0) {
      FUN_0c0ffe22(in_stack_00000004,in_stack_0000000c);
      iVar2 = calendar_click_cb(in_stack_00000004,0xfffffffe,1);
      if (iVar2 == 0) {
        FUN_0c0ffd16(in_stack_00000004,0xfffffffe);
      }
    }
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_0c106ea8();
    FUN_0c0ffd9e(uVar1,0xfffffffe,1);
    uVar1 = 2;
  }
  return uVar1;
}


