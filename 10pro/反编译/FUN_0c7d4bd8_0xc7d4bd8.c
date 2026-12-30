// FUN_0c7d4bd8 @ 0xc7d4bd8  (thumb)

int FUN_0c7d4bd8(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  
  puVar10 = &stack0xffffffe0;
  iVar4 = param_1[1];
  iVar7 = *param_1;
  if (iVar4 == param_1[2]) {
    iVar1 = iVar4 + (iVar4 >> 1) + 4;
    iVar4 = param_3;
    iVar7 = power_event_report_callback(iVar7,iVar1 * 0xc);
    if (iVar7 == 0) {
      FUN_0c12a810(0x2cc956b0);
      uVar9 = 0xc7d4c4b;
      FUN_0c12bd08(1);
      iVar4 = (int)*(char *)(param_4 + iVar4);
      iVar2 = FUN_0c130c48(0x2cda697c,extraout_r1,6);
      if (iVar2 == 0) {
        iVar7 = start_spo2_cb(iVar4,extraout_r1,&UNK_0c89443d);
      }
      else {
        FUN_0c12a810(0x2cc9574c,extraout_r1);
        iVar2 = iRam2013ce78;
        if (0 < iRam2013ce78) {
          iVar8 = 0;
          puVar5 = puRam2013ce74;
          do {
            uVar6 = *puVar5;
            iVar3 = func_0x0c4c9518(uVar6,extraout_r1);
            iVar8 = iVar8 + 1;
            if (iVar3 == 0) {
              FUN_0c7d4bd8(0x2013ce68,uVar6,puVar5[1],0,iVar1,param_1,param_4,puVar10,param_3,iVar7,
                           param_2,uVar9);
              iVar7 = start_spo2_cb(iVar4,extraout_r1,&UNK_0c89443d);
              return iVar7;
            }
            puVar5 = puVar5 + 3;
          } while (iVar2 != iVar8);
        }
        FUN_0c1ce8e8(iVar4,0x2cc95780,extraout_r1);
        iVar7 = 0;
      }
      return iVar7;
    }
    param_1[2] = iVar1;
    *param_1 = iVar7;
    iVar4 = param_1[1];
  }
  param_1[1] = iVar4 + 1;
  iVar1 = FUN_0c1306b4(param_2);
  *(int *)(iVar7 + iVar4 * 0xc) = iVar1;
  iVar7 = iVar7 + iVar4 * 0xc;
  if (param_3 != 0) {
    iVar1 = FUN_0c1306b4(param_3);
    param_3 = iVar1;
  }
  *(int *)(iVar7 + 4) = param_3;
  *(int *)(iVar7 + 8) = param_4;
  return iVar1;
}


