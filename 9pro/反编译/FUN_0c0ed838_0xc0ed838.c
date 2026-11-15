//  @ 0xc0ed838  (thumb)

void FUN_0c0ed838(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uRam200ba4cd = (undefined1)param_1;
  uVar1 = FUN_0c0e9008(param_2,0);
  iVar2 = FUN_0c0e8f18();
  if ((iVar2 == 0) || (cRam200ba49d != '\x01')) {
    if (param_1 == 0) {
      FUN_0c0ea0cc(0x13,param_2);
      iVar2 = subcribe_todo_list_protobuf(param_2);
      if (iVar2 != 0) {
        func_0x0c4cd968(uVar1,0);
        func_0x0c0f4b34(1,0,0);
        if (iRam200ba4c4 << 0x15 < 0) {
          widget_update(uVar1,0);
        }
      }
    }
    else {
      if (iRam200bad88 != 0) {
        func_0x0c09996e();
      }
      FUN_0c0ea0cc(0x12,param_2);
      func_0x0c4cd968(uVar1,1);
      func_0x0c0f4b34(1,0);
      iVar2 = step_widget_create(&UNK_0c167a1d,uVar1);
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x5b) = 1;
      }
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c64373d,0x2c640109,0x2c6464a7);
  }
  return;
}


