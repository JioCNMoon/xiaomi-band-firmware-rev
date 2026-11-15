// goto_setting_guide_page @ 0xc1709c4  (thumb)

undefined8 goto_setting_guide_page(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_stack_00000004;
  int iStack_18;
  int iStack_14;
  
  iVar1 = func_0x0c15285e(param_1,&iStack_14,*in_stack_00000004,in_stack_00000004[1]);
  if ((iVar1 == 0) &&
     (iVar1 = func_0x0c15285e(param_1,&iStack_18,in_stack_00000004[2],in_stack_00000004[3]),
     iVar1 == 0)) {
    iStack_18 = iStack_18 * iStack_14;
    uVar2 = 0;
  }
  else {
    iStack_18 = 0;
    uVar2 = 6;
  }
  return CONCAT44(uVar2,iStack_18);
}


