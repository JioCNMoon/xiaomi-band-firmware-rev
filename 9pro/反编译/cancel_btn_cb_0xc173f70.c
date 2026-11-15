// cancel_btn_cb @ 0xc173f70  (thumb)

uint cancel_btn_cb(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *in_stack_00000004;
  
  uVar4 = *in_stack_00000004;
  if (in_stack_00000004[1] == -1) {
    uVar5 = func_0x0c154e5c(param_1,0,in_stack_00000004[2],in_stack_00000004[3]);
    iVar2 = (int)uVar5;
    if (iVar2 != 0) {
      iVar3 = func_0x0c14d940(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar4,0xffffffff,iVar2);
      func_0x0c14ae90(param_1,iVar2);
      if (-1 < iVar3) {
        return (uint)(iVar3 != 0);
      }
    }
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x0c14d2cc();
  }
  return uVar1;
}


