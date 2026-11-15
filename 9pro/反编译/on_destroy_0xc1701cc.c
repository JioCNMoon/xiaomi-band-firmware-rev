// on_destroy @ 0xc1701cc  (thumb)

int on_destroy(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (unaff_r4 != 0) {
    return 0;
  }
  uVar6 = *param_3;
  if (param_3[2] == 0) {
    if (param_1[2] == 0) {
      uVar7 = update_row_from_list(uVar6,param_2,*param_1,param_1[1]);
      param_2 = (int)((ulonglong)uVar7 >> 0x20);
      if (param_2 == 6) goto LAB_0c1702c4;
      unaff_r5[2] = (int)uVar7;
    }
    if (unaff_r6[2] == 0) {
      uVar7 = update_row_from_list(uVar6,param_2,*unaff_r6,unaff_r6[1]);
      if ((int)((ulonglong)uVar7 >> 0x20) == 6) goto LAB_0c1702c4;
      unaff_r6[2] = (int)uVar7;
    }
    iVar4 = func_0x0c4420fc(unaff_r5[2],unaff_r6[2]);
  }
  else {
    uVar7 = func_0x0c06674e(param_1,param_2,8);
    if ((int)uVar7 == 0) goto LAB_0c1701e6;
    in_stack_00000018 = *unaff_r5;
    in_stack_0000001c = unaff_r5[1];
    in_stack_00000020 = *unaff_r6;
    in_stack_00000024 = unaff_r6[1];
    uVar7 = sport_set_algo_stop_args(uVar6,(int)((ulonglong)uVar7 >> 0x20),param_3[4],param_3[5]);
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
      iVar4 = reset_setting(uVar6,&stack0x00000010,iVar5,iVar4);
      uVar1 = in_stack_00000014;
      uVar6 = in_stack_00000010;
      if (iVar4 < 0) goto LAB_0c1702c4;
      iVar4 = func_0x0c4865f8(in_stack_00000010,in_stack_00000014,0,0);
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      iVar5 = func_0x0c4865bc(uVar6,uVar1,0,0);
      if (iVar5 != 0) {
        iVar4 = iVar4 + -1;
      }
    }
  }
  if (iVar4 != 0) {
    return iVar4;
  }
LAB_0c1701e6:
  uVar2 = unaff_r5[4];
  iVar5 = unaff_r5[5];
  uVar3 = unaff_r6[4];
  iVar4 = unaff_r6[5];
  return (uint)((int)((iVar4 - iVar5) - (uint)(uVar3 < uVar2)) < 0 !=
               (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar3 < uVar2)))) -
         (uint)((int)((iVar5 - iVar4) - (uint)(uVar2 < uVar3)) < 0 !=
               (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)(uVar2 < uVar3))));
}


