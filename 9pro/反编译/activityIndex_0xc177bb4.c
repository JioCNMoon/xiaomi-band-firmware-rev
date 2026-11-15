// activityIndex @ 0xc177bb4  (thumb)

undefined8
activityIndex(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
             int *param_6)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  
  if ((param_4 == -1) && (*(short *)((int)param_3 + 6) == 0x12)) {
    iVar1 = *param_6;
    iVar6 = param_6[2];
    iVar4 = param_6[3];
    if (param_6[1] == -1) {
      if (*(short *)(iVar1 + 6) != 0x12) {
LAB_0c177c9e:
        uVar7 = func_0x0c156764(param_1);
        goto LAB_0c177c6a;
      }
      if (iVar4 != 3) {
        uVar7 = func_0x0c14d222(param_1,0x2c663a1b);
        uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
        param_3 = (int *)uVar7;
        goto LAB_0c177bf0;
      }
      piVar2 = *(int **)(iVar1 + 0x28);
      *piVar2 = *piVar2 + 1;
      piVar5 = *(int **)(iVar1 + 0x2c);
      *piVar5 = *piVar5 + 1;
      uVar7 = CONCAT44(0x12,piVar5);
LAB_0c177c20:
      func_0x0c14c0d0(param_1,(int)((ulonglong)uVar7 >> 0x20),param_3[10],0xfffffff9);
      func_0x0c14c0d0(param_1,extraout_r1,param_3[0xb],0xfffffff9);
      param_3[10] = (int)piVar2;
      param_3[0xb] = (int)uVar7;
      iVar1 = func_0x0c14ac8a(param_1,extraout_r1_00,param_3,0xffffffff,0x57);
      if (-1 < iVar1) {
        *param_3 = *param_3 + 1;
        uVar3 = 0xffffffff;
        goto LAB_0c177bf0;
      }
    }
    else {
      if (param_6[1] != 3) goto LAB_0c177c9e;
      uVar7 = func_0x0c14eba8(param_1,0x31);
LAB_0c177c6a:
      iVar1 = (int)((ulonglong)uVar7 >> 0x20);
      piVar2 = (int *)uVar7;
      if (iVar1 == 6) {
        iVar4 = 3;
        uVar7 = 0x600000000;
      }
      else {
        uVar7 = finish_pair_req(param_1,iVar1,piVar2,iVar1,iVar6,iVar4);
        iVar4 = (int)((ulonglong)uVar7 >> 0x20);
        if (iVar4 != 6) goto LAB_0c177c20;
      }
      func_0x0c14c0d0(param_1,(int)((ulonglong)uVar7 >> 0x20),piVar2,iVar1);
      func_0x0c14c0d0(param_1,extraout_r1_01,(int)uVar7,iVar4);
    }
  }
  else {
    func_0x0c14d2a8(param_1,0x12);
  }
  param_3 = (int *)0x0;
  uVar3 = 6;
LAB_0c177bf0:
  return CONCAT44(uVar3,param_3);
}


