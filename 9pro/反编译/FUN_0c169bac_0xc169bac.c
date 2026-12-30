// FUN_0c169bac @ 0xc169bac  (thumb)

undefined8 FUN_0c169bac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_stack_00000004;
  
  iVar1 = apply_switch_style(param_1,param_2,*in_stack_00000004,in_stack_00000004[1]);
  if (iVar1 < 0) {
    uVar2 = 0;
    uVar3 = 6;
  }
  else {
    uVar2 = (uint)(iVar1 != 0);
    uVar3 = 1;
  }
  return CONCAT44(uVar3,uVar2);
}


