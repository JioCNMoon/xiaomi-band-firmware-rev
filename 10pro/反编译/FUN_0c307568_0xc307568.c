// FUN_0c307568 @ 0xc307568  (thumb)

void FUN_0c307568(int param_1,char *param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (param_3 < 1) {
    if (param_3 != 0) {
      FUN_0c12a810(0x2cb5a470,0x2cd00434);
      FUN_0c2e9b6c(param_1);
      for (piVar6 = piRam200ca7c0; piVar6 != (int *)0x200ca7bc; piVar6 = (int *)piVar6[1]) {
        if (param_1 == piVar6[2]) {
          FUN_0c2ea050(param_1);
          iVar5 = *piVar6;
          *(int *)piVar6[1] = iVar5;
          *(int *)(iVar5 + 4) = piVar6[1];
          aod_alarm_cb(piVar6);
          return;
        }
      }
      FUN_0c12a810(0x2cb5a494,param_1);
    }
  }
  else if (cRam20104e7d == '\0') {
    iVar5 = FUN_0c130c48(param_2,0x2cb5a3c4,6);
    if (iVar5 == 0) {
      func_0x0c4c8980(0x20104e7c,0,0x2c);
      cRam20104e7d = '\x03';
      iRam20104e78 = param_1;
      xcE(param_2,0x2cb5a244,0x20104e8c);
      FUN_0c12a810(0x2cb5a3cc,uRam20104e8c);
      FUN_0c2e9bfc(param_1,0x2cb5a40c,9,0);
      uRam20104e98 = FUN_0c304530();
      iRam20104e9c = 0;
    }
    else {
      FUN_0c126d90(0x2cb5a418,param_2,param_3);
    }
  }
  else if (param_1 == iRam20104e78) {
    if (cRam20104e7d == '\x02') {
      if (((*param_2 == 'E') && (param_2[1] == 'O')) && (bVar1 = param_2[2], bVar1 - 0x46 == 0)) {
        uRam20104ea0 = FUN_0c304530();
        iRam20104ea4 = bVar1 - 0x46;
        fVar4 = (float)FUN_0c67e6cc(uRam20104ea0 - uRam20104e98,
                                    -iRam20104e9c - (uint)(uRam20104ea0 < uRam20104e98));
        uVar3 = uRam20104e8c;
        uVar7 = FUN_0c67ddfc(fVar4 / 1000.0);
        uVar8 = FUN_0c67ddfc((float)(longlong)(int)(uVar3 >> 10) / (fVar4 / 1000.0));
        FUN_0c12a810(0x2cb5a424,uVar3,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar8);
        func_0x0c4c8980(0x20104e78,0,0x30);
      }
      else {
        iVar5 = FUN_0c130c48(param_2,0x2cb5a40c,9);
        if (iVar5 == 0) {
          evt_sendconfirm(0x2010511c);
          uVar2 = uRam20104e88;
          uRam20104e80 = report_screen_on_count_power_event(uRam20104e88);
          func_0x0c4c8980(uRam20104e80,0xa5,uVar2);
          uRam20104e98 = FUN_0c304530();
          iRam20104e9c = iVar5;
          FUN_0c2e9bfc(param_1,uRam20104e80,uRam20104e88,&UNK_0c3c74d5);
        }
      }
    }
    else if ((cRam20104e7d == '\x03') &&
            (uRam20104e90 = uRam20104e90 + param_3, uRam20104e8c <= uRam20104e90)) {
      uRam20104ea0 = FUN_0c304530();
      iRam20104ea4 = 0;
      fVar4 = (float)FUN_0c67e6cc(uRam20104ea0 - uRam20104e98,
                                  -iRam20104e9c - (uint)(uRam20104ea0 < uRam20104e98));
      uVar3 = uRam20104e8c;
      uVar7 = FUN_0c67ddfc(fVar4 / 1000.0);
      uVar8 = FUN_0c67ddfc((float)(longlong)(int)(uVar3 >> 10) / (fVar4 / 1000.0));
      FUN_0c12a810(0x2cb5a424,uVar3,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar8);
      FUN_0c2e9bfc(param_1,0x2cb3e158,4,0);
      func_0x0c4c8980(0x20104e78,0,0x30);
    }
  }
  else {
    FUN_0c12ab30(0x2cb5a3a0);
  }
  return;
}


