// on_destroy @ 0xc1701c0  (thumb)

int on_destroy(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_3[1] != 0) {
    return 0;
  }
  uVar6 = *param_3;
  if (param_3[2] == 0) {
    puVar3 = param_2;
    if (param_1[2] == 0) {
      uVar7 = update_row_from_list(uVar6,param_2,*param_1,param_1[1]);
      puVar3 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
      if (puVar3 == (undefined4 *)0x6) goto LAB_0c1702c4;
      param_1[2] = (int)uVar7;
    }
    if (param_2[2] == 0) {
      uVar7 = update_row_from_list(uVar6,puVar3,*param_2,param_2[1]);
      if ((int)((ulonglong)uVar7 >> 0x20) == 6) goto LAB_0c1702c4;
      param_2[2] = (int)uVar7;
    }
    iVar4 = func_0x0c4420fc(param_1[2],param_2[2]);
  }
  else {
    uVar7 = func_0x0c06674e(param_1,param_2,8);
    if ((int)uVar7 == 0) goto LAB_0c1701e6;
    uStack_30 = *param_1;
    uStack_2c = param_1[1];
    uStack_28 = *param_2;
    uStack_24 = param_2[1];
    uVar7 = sport_set_algo_stop_args
                      (uVar6,(int)((ulonglong)uVar7 >> 0x20),param_3[4],param_3[5],0,3,2,&uStack_30)
    ;
    iVar4 = (int)((ulonglong)uVar7 >> 0x20);
    iVar5 = (int)uVar7;
    if (iVar4 == 6) {
LAB_0c1702c4:
      param_3[1] = 1;
      return 0;
    }
    if (iVar4 == 0) {
      iVar4 = iVar5 >> 0x1f;
      if (0 < iVar5) {
        iVar4 = iVar4 + 1;
      }
    }
    else {
      iVar4 = reset_setting(uVar6,&uStack_38,iVar5,iVar4);
      if (iVar4 < 0) goto LAB_0c1702c4;
      iVar4 = func_0x0c4865f8(uStack_38,uStack_34,0,0);
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      iVar5 = func_0x0c4865bc(uStack_38,uStack_34,0,0);
      if (iVar5 != 0) {
        iVar4 = iVar4 + -1;
      }
    }
  }
  if (iVar4 != 0) {
    return iVar4;
  }
LAB_0c1701e6:
  uVar1 = param_1[4];
  iVar5 = param_1[5];
  uVar2 = param_2[4];
  iVar4 = param_2[5];
  return (uint)((int)((iVar4 - iVar5) - (uint)(uVar2 < uVar1)) < 0 !=
               (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar2 < uVar1)))) -
         (uint)((int)((iVar5 - iVar4) - (uint)(uVar1 < uVar2)) < 0 !=
               (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)(uVar1 < uVar2))));
}


