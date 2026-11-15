// charger_reminder_start @ 0xc175afc  (thumb)

undefined8 charger_reminder_start(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 auStack_2c [2];
  
  iVar1 = func_0x0c1502ec(param_1,auStack_2c,*in_stack_00000004,in_stack_00000004[1],0);
  if (iVar1 != 0) {
    uVar4 = charger_reminder(param_1,iVar1,auStack_2c[0],0x2c6633fc);
    func_0x0c14c12c(param_1,iVar1);
    if ((int)((ulonglong)uVar4 >> 0x20) == 6) {
      return uVar4;
    }
    if (in_stack_00000000 < 2) {
      return uVar4;
    }
    iVar1 = func_0x0c152312(param_1,extraout_r1,in_stack_00000004[2],in_stack_00000004[3]);
    if (iVar1 == 0) {
      return uVar4;
    }
    uVar5 = func_0x0c14dd80(param_1);
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    uVar2 = (undefined4)uVar5;
    if (iVar1 == 6) {
      uVar3 = 6;
      uVar5 = uVar4;
    }
    else {
      uVar4 = func_0x0c156150(param_1,iVar1,uVar2,iVar1,0x31);
      uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if (-1 < (int)uVar4) {
        uVar4 = parsing_protobuf(param_1,uVar3,uVar2,iVar1,0x31);
        func_0x0c14c0d0(param_1,(int)((ulonglong)uVar4 >> 0x20),uVar2,iVar1);
        return uVar4;
      }
    }
    func_0x0c14c0d0(param_1,uVar3,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  }
  return 0x600000000;
}


