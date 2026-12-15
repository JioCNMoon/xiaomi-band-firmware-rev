// alipay_get_sn @ 0xc39a01d  (thumb)

void alipay_get_sn(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((*(int *)(param_1 + 8) != 0) && (piVar1 = (int *)func_0x0c9c1c94(), piVar1 != (int *)0x0)) {
    iVar3 = *(int *)(param_1 + 4);
    if (iVar3 != 0) {
      piStack_2c = (int *)*param_2;
      *param_2 = 0;
      uStack_28 = *param_3;
      uStack_24 = param_3[1];
      func_0x0c399984(iVar3,&piStack_2c,&uStack_28);
      func_0x0c39a1c4(&uStack_28);
      piVar2 = piStack_2c;
      piStack_2c = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    iVar3 = piVar1[1];
    piVar1[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      piVar2 = piVar1 + 2;
      if (*piVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar1 + 0x10))();
        return;
      }
      iVar3 = *piVar2;
      *piVar2 = iVar3 + -1;
      if (iVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar1 + 0x10))();
        return;
      }
      return;
    }
  }
  return;
}


