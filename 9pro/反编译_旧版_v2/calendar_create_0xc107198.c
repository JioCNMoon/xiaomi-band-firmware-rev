// calendar_create @ 0xc107198  (thumb)

undefined4 calendar_create(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  
  uStack0000001c = in_stack_00000020;
  if (in_stack_0000000c == 0) {
    if (in_stack_00000010 != 0) {
      FUN_0c0ffe22(in_stack_00000008,in_stack_00000010);
      iVar2 = calendar_click_cb(in_stack_00000008,0xfffffffe,1);
      if (iVar2 == 0) {
        FUN_0c0ffd16(in_stack_00000008,0xfffffffe);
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


