// FUN_0c7a9394 @ 0xc7a9394  (thumb)

undefined4 FUN_0c7a9394(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 uStack_30;
  
  if (param_2 == 0) {
    FUN_0c7a64a4(3,0x2cc8ab64,0x2cc8ab50,0x158);
LAB_0c7a9474:
    uVar1 = 0;
  }
  else {
    if (param_4[1] - 2 < 2) {
      FUN_0c7a6564(2,0x2cc8ab94,0x2cc8ab50,0x15d);
    }
    else {
      uVar6 = FUN_0c1bda88(param_3,param_4[1] - 2,*param_4);
      if ((int)uVar6 == 0) {
        iVar2 = DhB(param_3,(int)((ulonglong)uVar6 >> 0x20),*param_4,param_4[1]);
        if (iVar2 == 0) {
          FUN_0c7a64a4(3,0x2cc8ac04,0x2cc8ab50,0x172);
          goto LAB_0c7a9474;
        }
        iVar2 = FUN_0c7b1728(param_3,param_4);
        if (iVar2 != 0) {
          iVar5 = 0;
          do {
            uVar7 = on_unsub_event_v2(param_3,param_4,iVar5);
            uVar1 = (undefined4)(uVar7 >> 0x20);
            piVar3 = (int *)uVar7;
            iVar4 = FUN_0c1bda88(param_3,uVar1,piVar3,uVar1);
            if (iVar4 == 0) {
              FUN_0c7a64a4(3,0x2cc8abc8,0x2cc8ab50,0x169);
              if (0xfffffff4ffffffff < uVar7) {
                FUN_0c2147f8(param_3,extraout_r1_01,piVar3,uVar1);
                iVar2 = *piVar3;
                *piVar3 = iVar2 + -1;
                if (iVar2 + -1 < 1) {
                  FUN_0c1bad94(param_3,extraout_r1_02,piVar3,uVar1);
                }
              }
              goto LAB_0c7a9474;
            }
            uStack_30 = uVar7;
            FUN_0c7a6688(param_1 + 0x48,param_2,&uStack_30);
            if (0xfffffff4ffffffff < uVar7) {
              FUN_0c2147f8(param_3,extraout_r1,piVar3,uVar1);
              iVar4 = *piVar3;
              *piVar3 = iVar4 + -1;
              if (iVar4 + -1 < 1) {
                FUN_0c1bad94(param_3,extraout_r1_00,piVar3,uVar1);
              }
            }
            iVar5 = iVar5 + 1;
          } while (iVar2 != iVar5);
        }
      }
      else {
        uStack_30._0_4_ = *param_4;
        uStack_30._4_4_ = param_4[1];
        FUN_0c7a6688(param_1 + 0x48,param_2,&uStack_30);
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}


