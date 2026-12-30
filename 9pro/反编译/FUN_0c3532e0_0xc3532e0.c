// FUN_0c3532e0 @ 0xc3532e0  (thumb)

undefined4
FUN_0c3532e0(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5,int param_6,
            int param_7,int param_8,uint param_9,int param_10)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  puVar5 = *(undefined4 **)(param_1 + 0x4c);
  if (puVar5 == (undefined4 *)0x0) {
LAB_0c353324:
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = *puVar5;
    iVar1 = param_4;
    uVar2 = param_5;
    iVar3 = param_3;
    iVar4 = param_6;
    if ((puVar5[3] == 1) ||
       (iVar1 = param_8, uVar2 = param_9, iVar3 = param_7, iVar4 = param_10, puVar5[3] - 3 < 2)) {
      param_6 = iVar4;
      param_3 = iVar3;
      param_5 = uVar2;
      param_4 = iVar1;
      if (param_5 == 0 && param_6 == 0) {
        if (param_3 != 0 || param_4 != 0) goto LAB_0c353398;
      }
      else {
        if (param_3 != 0 || param_4 != 0) goto LAB_0c35339c;
        uStack_40 = 0xffffffff;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 3;
        uStack_30 = 0;
        uStack_2c = 3;
        iStack_28 = 0;
        uStack_24 = 3;
LAB_0c353358:
        sport_set_algo_stop_args(uVar6,param_8,puVar5[8],puVar5[9],0,3,4,&uStack_40);
        if (extraout_r1 == 6) {
          FUN_0c35e5e0(3,0x2c709aa6,0x2c709a52,0x163);
          FUN_0c35f0d4(uVar6);
        }
      }
    }
    else {
      if ((param_3 == 0 && param_4 == 0) &&
         (param_4 = param_8, param_5 = param_9, param_3 = param_7, param_6 = param_10,
         param_7 == 0 && param_8 == 0)) {
        FUN_0c35e5e0(3,0x2c709a60,0x2c709a52,0x14d);
        goto LAB_0c353324;
      }
      if (param_5 == 0 && param_6 == 0) {
LAB_0c353398:
        param_5 = 0;
        param_6 = 0;
      }
LAB_0c35339c:
      if (puVar5[0xf] != param_6 || puVar5[0xe] != param_5) {
        uStack_40 = 0;
        uStack_3c = 0;
        uVar7 = FUN_0c486984((int)((ulonglong)param_5 * 100),
                             param_6 * 100 + (int)((ulonglong)param_5 * 100 >> 0x20),param_3,param_4
                            );
        param_8 = (int)((ulonglong)uVar7 >> 0x20);
        uStack_38 = (undefined4)uVar7;
        puVar5[0xe] = param_5;
        puVar5[0xf] = param_6;
        uStack_34 = 0;
        uStack_2c = 0;
        uStack_24 = 0;
        uStack_30 = param_5;
        iStack_28 = param_3;
        goto LAB_0c353358;
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}


