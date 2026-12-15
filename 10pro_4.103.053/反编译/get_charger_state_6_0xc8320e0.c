// get_charger_state_6 @ 0xc8320e0  (thumb)

void get_charger_state_6(undefined4 param_1,int param_2)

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
    uVar4 = 0x2cc4de98;
LAB_0c832114:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded7d0,uVar4);
    return;
  }
  iVar1 = func_0x0c597210(param_1,1);
  if (iVar1 == 0) {
    uVar4 = 0x2cc23330;
    goto LAB_0c832114;
  }
  iVar1 = func_0x0c597210(iVar1,1);
  if (iVar1 == 0) {
    uVar4 = 0x2cc44ef8;
    goto LAB_0c832114;
  }
  iVar2 = FUN_0c895d3c(uRam201159f8);
  if (*(int *)(iVar2 + 0x28) == 0) {
    uVar4 = 0x2ccb2c50;
    goto LAB_0c832114;
  }
  if (*(char *)(*(int *)(iVar2 + 0x28) + 0x90) == '\0') {
    return;
  }
  if (*(char *)(param_2 + 0x90) == '\0') {
    func_0x0c597760(iVar1,CONCAT22((short)(CONCAT13(uVar5,0x660000) >> 0x10),0x6666),0);
    if (cRam20115ae8 == '\0') {
      uVar3 = 0;
      goto SUB_0c597208;
    }
  }
  else if (cRam20115ae8 == '\0') {
    func_0x0c597760(iVar1,0x666666);
  }
  else {
    func_0x0c597760(iVar1,CONCAT13(uVar3,0x4788ff),0);
  }
  uVar3 = 0xff;
SUB_0c597208:
  (*(code *)0x2c58d5)(iVar1,uVar3,0);
  return;
}


