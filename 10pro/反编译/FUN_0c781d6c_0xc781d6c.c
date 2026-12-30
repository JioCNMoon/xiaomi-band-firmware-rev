// FUN_0c781d6c @ 0xc781d6c  (thumb)

void FUN_0c781d6c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_stack_00000000;
  
  if (*in_stack_00000000 == 0) {
    uVar3 = 0x2cc842e4;
  }
  else {
    FUN_0c780ff4(1,0x2cc84558,0x2cc84528,0x1c4,*in_stack_00000000);
    iVar1 = FUN_0c1306b4(*in_stack_00000000);
    if (iVar1 != 0) {
      iVar2 = FUN_0c78b4e0();
      if (iVar2 == 0) {
        FUN_0c7a20a0(param_1,in_stack_00000000[1]);
      }
      else {
        FUN_0c7a20a0(param_1,in_stack_00000000[2],0x2cc84588,iVar2);
      }
      FUN_0c7a20a0(param_1,in_stack_00000000[3]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[1]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[2]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
      aod_alarm_cb(iVar1);
      return;
    }
    uVar3 = 0x2cc8431c;
  }
  FUN_0c7a20a0(param_1,in_stack_00000000[2],uVar3,0xffffffff);
  FUN_0c7a20a0(param_1,in_stack_00000000[3]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[1]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[2]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
  return;
}


