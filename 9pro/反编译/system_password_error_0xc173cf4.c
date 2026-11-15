// system_password_error @ 0xc173cf4  (thumb)

uint system_password_error(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *in_stack_00000004;
  
  uVar4 = *in_stack_00000004;
  if (in_stack_00000004[1] == -1) {
    uVar5 = func_0x0c154e5c(param_1,param_2,in_stack_00000004[2],in_stack_00000004[3]);
    iVar2 = (int)uVar5;
    if (iVar2 != 0) {
      iVar3 = func_0x0c153ca4(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar4,0xffffffff,iVar2,0);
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


