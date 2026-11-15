// timer_base_create @ 0xc0ead90  (thumb)

void timer_base_create(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    param_1 = param_1 + 0x58;
    iVar1 = func_0x0c3451cc(param_1,0x200ba4a4);
    if ((iVar1 != 0) && (iVar1 = subcribe_todo_list_protobuf(param_1), iVar1 == 0)) {
      func_0x0c06b0e8(6,0x2c6426ad,0x2c640109,0x2c646111);
      func_0x0c4535a4(param_1,0x18,0x30,4,500,0,0);
    }
  }
  return;
}


