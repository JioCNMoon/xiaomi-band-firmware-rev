// alarm_close_alarm_cb @ 0xc13434c  (thumb)

int alarm_close_alarm_cb(int param_1,undefined1 *param_2)

{
  longlong lVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar4 = *(int *)(param_1 + 0xc);
  func_0x0c13bbdc(&uStack_30,param_1,3);
  if ((*(uint *)(*(int *)(iVar4 + 0x230) + 0x4c) & 0x10) == 0) {
    *param_2 = 0;
    *(byte *)(iVar4 + 0x208) = *(byte *)(iVar4 + 0x208) & 0xef;
    *(undefined4 *)(param_1 + 0xbb0) = 0;
    *(undefined4 *)(param_1 + 0xbb4) = 0;
    FUN_0c1309d0(&uStack_30);
    *(undefined4 *)(iVar4 + 0x100) = uStack_30;
    *(undefined4 *)(iVar4 + 0x104) = uStack_2c;
    *(undefined4 *)(iVar4 + 0x108) = uStack_28;
    *(undefined4 *)(iVar4 + 0x10c) = uStack_24;
    if (*(int *)(iVar4 + 0x130) == -1) {
      *(undefined1 *)(iVar4 + 0x204) = 0;
      piVar5 = *(int **)(iVar4 + 0x44);
      lVar6 = func_0x0c1242f4(param_1,0,1);
      if (lVar6 < 0) {
        FUN_0c12f298(param_1,0x2c656973);
        return 0x1c;
      }
      iVar3 = 0;
      for (iVar2 = *piVar5; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
        iVar3 = iVar3 + 1;
      }
      *(int *)(iVar4 + 0x2c8) = iVar3;
      iVar3 = *piVar5;
      *(undefined4 *)(iVar4 + 0x138) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x13c) = 0xffffffff;
      *(int *)(iVar4 + 0x4c) = iVar3;
      *(int *)(iVar4 + 0x50) = iVar3;
      lVar1 = lVar6;
      if (*(int *)(iVar3 + 0x1c) != 0) {
        lVar1 = lVar6 >> 1;
      }
      *(longlong *)(iVar4 + 0x220) = lVar1;
      if (*(int *)(iVar3 + 0x1c) != 0) {
        lVar6 = lVar6 >> 1;
      }
      *(longlong *)(iVar4 + 0x228) = lVar6;
      if (*(char *)(iVar4 + 0x2de) == '\0') {
        *(undefined4 *)(iVar4 + 0x140) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar4 + 0x144) = 0;
      }
      else {
        *(uint *)(iVar4 + 0x140) = (uint)(*(char *)(iVar4 + 0x2de) == '\x01') * 2;
        *(undefined4 *)(iVar4 + 0x144) = 0;
        func_0x0c12445c(iVar4,0);
      }
      func_0x0c12445c(iVar4,1,0);
      iVar3 = 0;
      uVar7 = CONCAT44(extraout_r1,7);
LAB_0c134442:
      while (iVar2 = *(int *)(iVar4 + iVar3 * 4 + 0x4c), iVar2 != 0) {
        uVar7 = func_0x0c126ae4(param_1,iVar4,iVar2,iVar3);
        if ((int)uVar7 == 0) break;
        func_0x0c12445c(iVar4,iVar3,1);
        uVar7 = CONCAT44(extraout_r1_00,(int)uVar7);
      }
      iVar2 = (int)uVar7;
      if (iVar3 == 0) {
        if (iVar2 == 0) goto LAB_0c134456;
        iVar3 = 1;
        goto LAB_0c134442;
      }
      if (iVar2 != 0) {
        return iVar2;
      }
LAB_0c134456:
      func_0x0c125168(param_1,(int)((ulonglong)uVar7 >> 0x20),*(undefined4 *)(param_1 + 0x1dc),0,6);
    }
    else {
      func_0x0c13bbdc(&uStack_30,param_1,4);
      if (((int)((uint)*(byte *)(iVar4 + 0x160) << 0x1f) < 0) ||
         ((*(uint *)(*(int *)(iVar4 + 0x230) + 0x44) & 0x30) != 0)) {
        func_0x0c13bbdc(&uStack_30,param_1,5);
      }
      *(undefined1 *)(iVar4 + 0x204) = 1;
      *param_2 = 1;
      func_0x0c126a10(param_1,iVar4,*(undefined4 *)(iVar4 + 0x130));
      get_same_rules_item(param_1,iVar4);
    }
    FUN_0c1309d0(&uStack_30);
    *(undefined4 *)(iVar4 + 0x100) = uStack_30;
    *(undefined4 *)(iVar4 + 0x104) = uStack_2c;
    *(undefined4 *)(iVar4 + 0x108) = uStack_28;
    *(undefined4 *)(iVar4 + 0x10c) = uStack_24;
  }
  else {
    *param_2 = 1;
  }
  return 0;
}


