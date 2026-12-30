// FUN_0c4326bc @ 0xc4326bc  (thumb)

void FUN_0c4326bc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000018;
  
  iVar1 = func_0x0c4c8210();
  uVar2 = func_0x0c4c8ce8(param_1);
  if (iVar1 == 7) {
    bt_send_next_file(uVar2,&stack0x00000004);
    if (in_stack_00000004._3_1_ - 1 < 0x1f) {
      func_0x0c4c8980(&stack0x0000000c,0,0x2c);
      in_stack_00000010 = 0x450004;
      in_stack_00000018 = uVar2;
      (*pcRam200eb6e4)(&stack0x0000000c);
      dfx_uploader_check_charging_interval_ok();
      return;
    }
  }
  return;
}


