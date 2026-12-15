// get_charger_state @ 0xc8320e1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_charger_state(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  undefined1 uVar5;
  
  uVar5 = (undefined1)((uint)in_stack_ffffffec >> 0x18);
  uVar3 = (undefined1)((uint)in_stack_ffffffe8 >> 0x18);
  if (param_2 == 0) {
    uVar4 = _DAT_0c83215c;
LAB_0c832114:
    func_0x0ca4ef40(3,0,_DAT_0c832158,_DAT_0c832154,_DAT_0c832150,uVar4);
    return;
  }
  iVar1 = func_0x0c597210(param_1,1);
  if (iVar1 == 0) {
    uVar4 = _DAT_0c832160;
    goto LAB_0c832114;
  }
  iVar1 = func_0x0c597210(iVar1,1);
  if (iVar1 == 0) {
    uVar4 = _DAT_0c832164;
    goto LAB_0c832114;
  }
  iVar2 = func_0x0c895d3c(*_DAT_0c832148);
  if (*(int *)(iVar2 + 0x28) == 0) {
    uVar4 = _DAT_0c83214c;
    goto LAB_0c832114;
  }
  if (*(char *)(*(int *)(iVar2 + 0x28) + 0x90) == '\0') {
    return;
  }
  if (*(char *)(param_2 + 0x90) == '\0') {
    func_0x0c597760(iVar1,CONCAT22((short)(CONCAT13(uVar5,0x660000) >> 0x10),0x6666),0);
    if (*_DAT_0c8320dc == '\0') {
      uVar3 = 0;
      goto SUB_0c597208;
    }
  }
  else if (*_DAT_0c8320dc == '\0') {
    func_0x0c597760(iVar1,0x666666);
  }
  else {
    func_0x0c597760(iVar1,CONCAT13(uVar3,0x4788ff),0);
  }
  uVar3 = 0xff;
SUB_0c597208:
                    /* WARNING: Could not recover jumptable at 0x0c597208. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59720c)(iVar1,uVar3,0);
  return;
}


