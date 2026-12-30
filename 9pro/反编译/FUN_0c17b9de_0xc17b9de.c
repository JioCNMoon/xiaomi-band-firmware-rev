// FUN_0c17b9de @ 0xc17b9de  (thumb)

int FUN_0c17b9de(uint *param_1,uint *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (param_3[1] != 0) {
    return 0;
  }
  uVar6 = *param_3;
  uVar8 = *param_1;
  uVar7 = *param_2;
  _in_stack_00000018 = (*(code *)param_3[6])(uVar6,param_3[8] * uVar8 + param_3[7]);
  _in_stack_00000020 = (*(code *)param_3[6])(uVar6,param_3[8] * uVar7 + param_3[7]);
  uVar9 = sport_set_algo_stop_args
                    (uVar6,(int)((ulonglong)_in_stack_00000020 >> 0x20),param_3[4],param_3[5]);
  iVar3 = (int)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  iVar5 = 0;
  if (iVar3 != 6) {
    if (iVar3 == 0) {
      iVar5 = iVar2 >> 0x1f;
      uVar4 = 0;
      if (0 < iVar2) {
        iVar5 = iVar5 + 1;
      }
    }
    else {
      uVar9 = FUN_0c153d88(uVar6,&stack0x00000010,iVar2,iVar3);
      uVar1 = in_stack_00000014;
      uVar4 = in_stack_00000010;
      iVar3 = (int)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 < 0) goto LAB_0c17ba3a;
      iVar5 = FUN_0c4865f8(in_stack_00000010,in_stack_00000014,0,0);
      if (iVar5 != 0) {
        iVar5 = 1;
      }
      uVar9 = FUN_0c4865bc(uVar4,uVar1,0,0);
      uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 != 0) {
        iVar5 = iVar5 + -1;
      }
    }
    if (iVar5 == 0) {
      iVar5 = (uint)(uVar7 < uVar8) - (uint)(uVar8 < uVar7);
    }
    uVar10 = FUN_0c17b978(uVar6,uVar4,param_3[2],param_3[3]);
    iVar3 = (int)((ulonglong)uVar10 >> 0x20);
    uVar9 = _in_stack_00000018;
    if (-1 < (int)uVar10) goto LAB_0c17ba6a;
  }
LAB_0c17ba3a:
  param_3[1] = 1;
  uVar9 = _in_stack_00000018;
LAB_0c17ba6a:
  in_stack_0000001c = (undefined4)((ulonglong)uVar9 >> 0x20);
  in_stack_00000018 = (undefined4)uVar9;
  FUN_0c14c0d0(uVar6,iVar3,in_stack_00000018,in_stack_0000001c);
  _in_stack_00000018 = uVar9;
  FUN_0c14c0d0(uVar6,extraout_r1,in_stack_00000020,in_stack_00000024);
  return iVar5;
}


