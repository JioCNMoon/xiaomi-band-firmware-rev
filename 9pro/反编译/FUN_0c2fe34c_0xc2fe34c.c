// FUN_0c2fe34c @ 0xc2fe34c  (thumb)

int FUN_0c2fe34c(int *param_1,int param_2,int param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined2 uStack_34;
  undefined1 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((param_2 != 0) && (param_1 == (int *)0x0)) {
    FUN_0c064b8a(0x2c6f0502,0x17e,0);
  }
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_34 = 0;
  uStack_32 = 0;
  piVar6 = param_1;
  for (iVar7 = 0; param_2 != iVar7; iVar7 = iVar7 + 1) {
    piVar6[3] = (int)&uStack_34;
    piVar6[4] = (int)&UNK_0c37be8d;
    piVar6[2] = 0;
    piVar6[5] = 0;
    if ((-1 < *piVar6) && (uVar5 = FUN_0c2fc144(*piVar6,piVar6,1), (int)uVar5 < 0)) {
      for (iVar8 = 0; iVar8 != iVar7 * 0x18; iVar8 = iVar8 + 0x18) {
        FUN_0c2fc144(*(undefined4 *)((int)param_1 + iVar8),(int)param_1 + iVar8,0);
      }
      piVar6[2] = piVar6[2] | 8;
      iVar7 = 0;
      goto LAB_0c2fe402;
    }
    piVar6 = piVar6 + 6;
  }
  if (param_3 != 0) {
    if (param_3 < 1) {
      uVar3 = FUN_0c03c074(&uStack_34);
      goto LAB_0c2fe3ac;
    }
    lVar1 = (longlong)param_3 * 1000 + 99;
    uVar2 = FUN_0c486a24((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),100,0);
    uVar3 = at_activities_dispatch(&uStack_34,uVar2);
    if (uVar3 != 0xffffff92) goto LAB_0c2fe3ac;
  }
  uVar3 = 0;
LAB_0c2fe3ac:
  iVar7 = 0;
  piVar6 = param_1 + param_2 * 6;
  uVar4 = 0;
  uVar5 = uVar3;
  for (; piVar6 != param_1; param_1 = param_1 + 6) {
    if (-1 < *param_1) {
      uVar4 = FUN_0c2fc144(*param_1,param_1,0);
    }
    uVar5 = uVar5 & ~((int)uVar4 >> 0x20);
    if ((int)uVar4 < 0) {
      uVar5 = uVar4;
    }
    if (param_1[2] != 0) {
      iVar7 = iVar7 + 1;
    }
    param_1[3] = 0;
    param_1[4] = 0;
  }
  if (-1 < (int)(uVar5 & ~uVar3)) {
    uVar5 = uVar3;
  }
LAB_0c2fe402:
  FUN_0c03bfe0(&uStack_34);
  if ((int)uVar5 < 0) {
    piVar6 = (int *)nfc_app_bridge_sem_timedwait();
    iVar7 = -1;
    *piVar6 = -uVar5;
  }
  return iVar7;
}


