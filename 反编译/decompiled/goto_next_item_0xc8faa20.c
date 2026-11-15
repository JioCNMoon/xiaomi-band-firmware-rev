/* goto_next_item @ 0xc8faa20 */

undefined4 goto_next_item(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int iVar2;
  
  do {
    param_2 = param_2 + 1;
    if ((int *)*param_4 == unaff_r4) {
      if (unaff_r6 == param_4) {
        return 4;
      }
      iVar2 = (int)unaff_r6 - (int)param_2;
      if (iVar2 != 0) {
        param_4 = (int *)func_0x0ca006d4(param_4,param_2,iVar2);
      }
      unaff_r5[0x98] = (int)param_4 + iVar2;
      (**(code **)(*unaff_r4 + 0xd0))();
      iVar2 = unaff_r4[5];
      uVar1 = func_0x0c8ce024();
      func_0x0ca0079c(iVar2,uVar1);
      (**(code **)(*unaff_r5 + 0xdc))();
      return 0;
    }
    param_4 = param_2;
  } while (unaff_r6 != param_2);
  return 4;
}

