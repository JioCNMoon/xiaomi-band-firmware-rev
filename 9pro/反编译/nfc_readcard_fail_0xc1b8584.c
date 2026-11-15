// nfc_readcard_fail @ 0xc1b8584  (thumb)

undefined4 nfc_readcard_fail(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  int *apiStack_1c [2];
  
  if (param_3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    piVar1 = (int *)FUN_0c1b15c4();
    *(undefined1 *)(piVar1 + 5) = 0xb;
    apiStack_1c[0] = piVar1;
    (**(code **)(*piVar1 + 0x18))(piVar1,param_2,param_3);
    if (((*(int *)(param_1 + 0x144) == 0) && (*(char *)(param_1 + 0xa1) == '\0')) ||
       (*(char *)(param_1 + 0x150) == '\x03')) {
      FUN_0c1b4c98(*(undefined4 *)(param_1 + 4),piVar1);
      if (*(char *)(param_1 + 0x150) != '\x03') {
        uVar7 = draw_today_report_point();
        *(undefined8 *)(param_1 + 0x168) = uVar7;
        iVar4 = *(int *)(param_1 + 0x148);
        *(undefined1 *)(param_1 + 0xa1) = 1;
        if (iVar4 != 0) {
          func_0x0c187a16(param_1);
          *(undefined4 *)(param_1 + 0x148) = 0;
          iVar4 = extraout_r1;
        }
        if (*(char *)(param_1 + 0xa0) == '\x05') {
          uVar2 = 3000000;
        }
        else {
          uVar2 = 180000;
        }
        uVar2 = func_0x0c187a54(param_1,iVar4,uVar2,0,0,0,1,0);
        *(undefined4 *)(param_1 + 0x148) = uVar2;
      }
    }
    else {
      create_zoon_view(param_1 + 0x13c,apiStack_1c);
      if ((*(char *)(param_1 + 0xa0) == '\x03') &&
         (uVar7 = draw_today_report_point(), uVar3 = (uint)((ulonglong)uVar7 >> 0x20),
         *(char *)(param_1 + 0xa1) != '\0')) {
        uVar5 = *(int *)(param_1 + 0x16c) + (uint)(0xfffff82f < *(uint *)(param_1 + 0x168));
        bVar6 = (uint)uVar7 <= *(uint *)(param_1 + 0x168) + 2000;
        if (uVar5 <= uVar3 && (uint)bVar6 <= uVar5 - uVar3) {
          nfc_trade_resp_callback(param_1,(uVar5 - uVar3) - (uint)!bVar6);
        }
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


