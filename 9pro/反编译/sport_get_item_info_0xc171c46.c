// sport_get_item_info @ 0xc171c46  (thumb)

undefined4 sport_get_item_info(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000008;
  uint auStack_24 [2];
  
  uVar6 = func_0x0c15235c();
  piVar1 = (int *)uVar6;
  if (piVar1 == (int *)0x0) {
    *in_stack_00000008 = 0;
  }
  else {
    iVar4 = *piVar1;
    if (piVar1[1] != 3) {
      uVar5 = piVar1[3];
      auStack_24[0] = uVar5;
      if (uVar5 < (*(uint *)(iVar4 + 4) & 0x7fffffff)) {
        uVar2 = func_0x0c14b064(iVar4,auStack_24);
        piVar1[3] = auStack_24[0];
        *in_stack_00000008 = 0;
        if (uVar2 < 0x10000) {
          uVar3 = func_0x0c14ebee(param_1,uVar2 & 0xffff);
          return uVar3;
        }
        uVar3 = func_0x0c14e8ba(param_1,iVar4 + 0x10 + uVar5 * 2,2,0,param_2);
        return uVar3;
      }
      func_0x0c14c0d0(param_1,(int)((ulonglong)uVar6 >> 0x20),*piVar1,piVar1[1]);
      *piVar1 = 0;
      piVar1[1] = 3;
    }
    *in_stack_00000008 = 1;
  }
  return 0;
}


