// alarm_start_wake_up_itlg_reminder @ 0xc41ef88  (thumb)

void alarm_start_wake_up_itlg_reminder(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  
  if (param_2 != 0) {
    puVar4 = (undefined4 *)param_1[1];
    iVar2 = param_1[2];
    if ((uint)(iVar2 - (int)puVar4 >> 4) < param_2) {
      iVar7 = *param_1;
      iVar1 = (int)puVar4 - iVar7 >> 4;
      uVar6 = param_2 + iVar1;
      if (0xfffffff < uVar6) {
        iVar7 = 0xc41efdd;
        iVar2 = func_0x0c064b80(iVar2,param_2,iVar1,param_1 + 2);
      }
      if ((uint)(iVar2 - iVar7) < 0x7fffffe1) {
        uVar3 = (iVar2 - iVar7 >> 4) << 1;
        if (uVar3 < uVar6) {
          uVar3 = uVar6;
        }
      }
      else {
        uVar3 = 0xfffffff;
      }
      func_0x0c470fee(&iStack_2c,uVar3);
      puVar4 = puStack_24 + param_2 * 4;
      for (; puStack_24 != puVar4; puStack_24 = puStack_24 + 4) {
        if (puStack_24 != (undefined4 *)0x0) {
          *puStack_24 = 0;
          puStack_24[1] = 0;
          puStack_24[2] = 0;
          puStack_24[3] = 0;
        }
      }
      func_0x0c187582(param_1,&iStack_2c);
      for (; puStack_28 != puStack_24; puStack_24 = puStack_24 + -4) {
      }
      if (iStack_2c != 0) {
        func_0x0c4908d4(iStack_2c,iStack_20 - iStack_2c);
      }
    }
    else {
      puVar5 = puVar4 + param_2 * 4;
      for (; puVar5 != puVar4; puVar4 = puVar4 + 4) {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
        }
      }
      param_1[1] = (int)puVar5;
    }
  }
  return;
}


