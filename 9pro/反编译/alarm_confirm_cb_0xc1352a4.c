// alarm_confirm_cb @ 0xc1352a4  (thumb)

undefined4 alarm_confirm_cb(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  
  if (param_1 != 0) {
    iVar1 = free_incoming_data(param_1,0x2c65c9e5);
    if (iVar1 != 0) {
      *param_2 = 0xffffffff;
      param_2[1] = 0xffffffff;
      return 0;
    }
    *param_2 = 0;
    param_2[1] = 0;
    while( true ) {
      iVar2 = func_0x0c0667a4(param_1,0x2c);
      iVar1 = iVar2;
      if (iVar2 == 0) {
        iVar1 = func_0x0c0667a4(param_1,0);
      }
      iVar6 = iVar1 - param_1;
      if (iVar6 != 0) {
        piVar5 = (int *)0x2c657238;
        while( true ) {
          if (*piVar5 == 0) {
            return 0x2b;
          }
          iVar3 = func_0x0c434888();
          if ((iVar6 == iVar3) && (iVar3 = alarm_del_cb(param_1,*piVar5,iVar6), iVar3 != 0)) break;
          piVar5 = piVar5 + 4;
        }
        uVar4 = piVar5[3];
        *param_2 = *param_2 | piVar5[2];
        param_2[1] = param_2[1] | uVar4;
        if (*piVar5 == 0) {
          return 0x2b;
        }
      }
      if (iVar2 == 0) break;
      param_1 = iVar1 + 1;
    }
    if (*param_2 != 0 || param_2[1] != 0) {
      return 0;
    }
  }
  return 0x2b;
}


