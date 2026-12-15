// FUN_0c5f84ec @ 0xc5f84ec  (thumb)

void FUN_0c5f84ec(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined3 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 in_stack_ffffffd8;
  undefined4 uVar6;
  
  uVar1 = (undefined1)((uint)in_stack_ffffffd8 >> 0x18);
  if (param_2 == 0) {
    if (param_3 == 0) {
      return;
    }
    func_0x0c596100(param_1,0xa0000,0x5a);
    func_0x0c596100(param_1,0xa0000,0x58);
    uVar4 = func_0x0c596100(param_1,0xb0000,0x5a);
  }
  else {
    if (param_3 == 0) {
      uVar4 = func_0x0c596100(param_1,0x90000,0x5a);
      uVar2 = func_0x0c596100(param_1,0x90000,0x58);
      uVar5 = CONCAT13(uVar1,uVar2);
      uVar3 = func_0x0c597170(*(undefined4 *)(param_1 + 0x94));
      func_0x0c595d58(uVar3,uVar4,0);
      func_0x0c5966a0(uVar3,uVar5,0);
      func_0x0c5964c0(uVar3,0x20000064);
      func_0x0c595b38(uVar3,2,0);
      func_0x0c595c20(uVar3,param_2);
      *(undefined4 *)(param_1 + 0xa0) = uVar3;
      return;
    }
    uVar3 = func_0x0c596100(param_1,0xa0000,0x5a);
    uVar4 = func_0x0c596100(param_1,0xa0000,0x58);
    uVar6 = CONCAT22(CONCAT11(uVar1,(char)((uint)uVar4 >> 0x10)),(short)uVar4);
    uVar4 = func_0x0c596100(param_1,0xb0000,0x5a,uVar4,uVar6,uVar4);
    uVar5 = func_0x0c597170(*(undefined4 *)(param_1 + 0x94));
    func_0x0c595d58(uVar5,uVar3,0);
    func_0x0c5966a0(uVar5,uVar6,0);
    func_0x0c5964c0(uVar5,0x20000064);
    func_0x0c595b38(uVar5,2,0);
    func_0x0c595c20(uVar5,param_2);
    *(undefined4 *)(param_1 + 0xa0) = uVar5;
  }
  uVar3 = func_0x0c597170(*(undefined4 *)(param_1 + 0x94));
  func_0x0c595d58(uVar3,uVar4,0);
  uVar1 = func_0x0c596100(param_1,0xb0000,0x59);
  uVar4 = func_0x0c596100(param_1,0xb0000,0x58);
  func_0x0c596868(uVar3,uVar1,0);
  func_0x0c5964c0(uVar3,0x20000064);
  func_0x0c595b38(uVar3,2,0);
  func_0x0c595c20(uVar3,param_3);
  func_0x0c5966a0(uVar3,uVar4,0);
  *(undefined4 *)(param_1 + 0xa4) = uVar3;
  return;
}


