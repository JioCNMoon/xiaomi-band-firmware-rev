// data_manager_value_equals @ 0xc9846f4  (FUN_0c3a2658)

undefined4 data_manager_value_equals(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int aiStack_28 [5];
  
  if (((cRam2013e93c != '\0') && (param_1 != (char *)0x0)) && (*param_1 != '\0')) {
    iVar3 = 0;
    aiStack_28[0] = 0;
    aiStack_28[1] = 0;
    aiStack_28[2] = 0;
    aiStack_28[3] = 0;
    func_0x0c141fe0(1,aiStack_28);
    iVar2 = aiStack_28[0];
    if (499999999 < aiStack_28[2]) {
      iVar2 = aiStack_28[0] + 1;
    }
    if (4 < iRam2013e960) {
      if (iRam2013e960 < 10) {
        iVar3 = 0x3c;
      }
      else if (iRam2013e960 == 10) {
        iVar3 = 300;
      }
      else {
        iVar3 = 600;
      }
    }
    iVar3 = iVar3 - (iVar2 - iRam2013e964);
    if (iVar3 < 1) {
      uVar1 = func_0x0ca00c88(param_1);
      iVar2 = func_0x0c40509c(1,param_1,uVar1);
      if (iVar2 == 0) {
        uVar1 = 1;
        func_0x0c130d20(6,0x2ccaa774,0x2ccaa634,0x2cdb9aec);
        deal_json_parse_watchface_config();
      }
      else {
        uVar1 = 0;
        iVar2 = 0;
        iRam2013e960 = iRam2013e960 + 1;
        aiStack_28[0] = 0;
        aiStack_28[1] = 0;
        aiStack_28[2] = 0;
        aiStack_28[3] = 0;
        func_0x0c141fe0(1,aiStack_28);
        iRam2013e964 = aiStack_28[0];
        if (499999999 < aiStack_28[2]) {
          iRam2013e964 = aiStack_28[0] + 1;
        }
        iRam2013e968 = 0;
        func_0x0c31af80(0x2ccaa65c,iRam2013e960);
        func_0x0c31af80(0x2ccaa684,iRam2013e968);
        func_0x0c31ac44();
        if (4 < iRam2013e960) {
          if (iRam2013e960 < 10) {
            iVar2 = 0x3c;
          }
          else if (iRam2013e960 == 10) {
            iVar2 = 300;
          }
          else {
            iVar2 = 600;
          }
        }
        if (iRam2013e968 < iVar2) {
          if ((cRam2013e93c != '\0') && ((char)uRam2013e93d == '\0')) {
            uRam2013e93d = 1;
            func_0x0c981584(0x13,0x2013e93d);
            if ((char)uRam2013e93d == '\0') {
              func_0x0c130d20(6,0x2ccaa6d0,0x2ccaa634,0x2cdb9a70,0x2ccaa794);
            }
            else {
              func_0x0c130d20(6,0x2ccaa6ac,0x2ccaa634,0x2cdb9a70,0x2ccaa794);
            }
          }
          func_0x0c984364();
        }
        func_0x0c130d20(6,0x2ccaa7b4,0x2ccaa634,0x2cdb9aec,iRam2013e960);
      }
      func_0x0c981584(0x12,0);
      return uVar1;
    }
    func_0x0c130d20(6,0x2ccaa744,0x2ccaa634,0x2cdb9aec,iVar3);
  }
  return 0;
}


