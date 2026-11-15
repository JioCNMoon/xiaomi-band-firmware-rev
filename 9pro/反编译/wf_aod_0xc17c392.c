// wf_aod @ 0xc17c392  (thumb)

undefined4
wf_aod(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
      undefined4 *param_6,int param_7)

{
  undefined4 uVar1;
  uint extraout_r1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1_00;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_48 [28];
  
  uVar7 = FUN_0c17be18();
  if ((int)uVar7 < 0) {
LAB_0c17c3b6:
    uVar1 = 0;
  }
  else {
    if (((param_7 == 0) && (0 < param_5)) && (param_6[1] != 3)) {
      uVar8 = func_0x0c156764(param_1,(int)((ulonglong)uVar7 >> 0x20),*param_6);
      if ((int)((ulonglong)uVar8 >> 0x20) == 6) goto LAB_0c17c3b6;
      if (*(int *)((int)uVar8 + 4) == 1) {
        uVar5 = (uint)*(byte *)((int)uVar8 + 0x10);
      }
      else {
        uVar5 = 0xffffffff;
      }
    }
    else {
      uVar5 = 0x2c;
      uVar8 = 0x300000000;
    }
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar4 = (int)uVar8;
    func_0x0c14e910(param_1,auStack_48,0);
    uVar3 = extraout_r1;
    for (iVar6 = 0; iVar6 != (int)uVar7; iVar6 = iVar6 + 1) {
      if (iVar6 != 0) {
        if (uVar5 == 0xffffffff) {
          uVar8 = func_0x0c14e708(auStack_48,iVar4,0,*(uint *)(iVar4 + 4) & 0x7fffffff);
        }
        else {
          uVar8 = func_0x0c14e63a(auStack_48,uVar5);
        }
        uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
        if ((int)uVar8 == 0) goto LAB_0c17c442;
LAB_0c17c478:
        func_0x0c14b038(auStack_48);
        func_0x0c14c0d0(param_1,extraout_r1_00,iVar4,uVar1);
        goto LAB_0c17c3b6;
      }
LAB_0c17c442:
      uVar8 = func_0x0c154fe0(param_1,uVar3,param_3,param_4,iVar6);
      iVar2 = (int)((ulonglong)uVar8 >> 0x20);
      uVar3 = iVar2 - 2;
      if (1 < uVar3) {
        if (iVar2 != 6) {
          if (param_7 != 0) {
            uVar8 = func_0x0c1567a2(param_1,uVar3,(int)uVar8);
            uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
          }
          uVar8 = func_0x0c14e810(auStack_48,uVar3,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
          uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
          if ((int)uVar8 == 0) goto LAB_0c17c45e;
        }
        goto LAB_0c17c478;
      }
LAB_0c17c45e:
    }
    func_0x0c14c0d0(param_1,uVar3,iVar4,uVar1);
    uVar1 = func_0x0c14efb0(auStack_48);
  }
  return uVar1;
}


