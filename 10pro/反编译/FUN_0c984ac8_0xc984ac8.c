// FUN_0c984ac8 @ 0xc984ac8  (thumb)

undefined4 FUN_0c984ac8(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int aiStack_28 [4];
  
  if ((cRam2013e93c == '\0') || ((char)uRam2013e93d == '\0')) {
LAB_0c984ada:
    uVar1 = 1;
  }
  else {
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      iVar3 = 0;
      aiStack_28[0] = 0;
      aiStack_28[1] = 0;
      aiStack_28[2] = 0;
      aiStack_28[3] = 0;
      FUN_0c141fe0(1,aiStack_28);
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
        uVar1 = func_0x0ca00c88(param_2);
        iVar3 = FUN_0c40509c(1,param_2,uVar1);
        if (iVar3 == 0) {
          FUN_0c130d20(6,0x2ccaa774,0x2ccaa634,0x2cdb9aec);
          FUN_0c9842ec();
          FUN_0c981584(0x12,0,0);
          uRam2013e92f = 0;
          uRam2013e93d = 0;
          uRam2013e930 = 0;
          FUN_0c981584(0x13,0x2013e93d,0);
          if ((char)uRam2013e93d == '\0') {
            if (param_1 == 0) {
              param_1 = 0x2ccaa8c0;
            }
            FUN_0c130d20(6,0x2ccaa6d0,0x2ccaa634,0x2cdb9a0c,param_1);
          }
          else {
            if (param_1 == 0) {
              param_1 = 0x2ccaa8c0;
            }
            FUN_0c130d20(6,0x2ccaa6ac,0x2ccaa634,0x2cdb9a0c,param_1);
          }
          goto LAB_0c984ada;
        }
        iVar3 = 0;
        iRam2013e960 = iRam2013e960 + 1;
        aiStack_28[0] = 0;
        aiStack_28[1] = 0;
        aiStack_28[2] = 0;
        aiStack_28[3] = 0;
        FUN_0c141fe0(1,aiStack_28);
        iRam2013e964 = aiStack_28[0];
        if (499999999 < aiStack_28[2]) {
          iRam2013e964 = aiStack_28[0] + 1;
        }
        iRam2013e968 = 0;
        FUN_0c31af80(0x2ccaa65c,iRam2013e960);
        FUN_0c31af80(0x2ccaa684,iRam2013e968);
        CURLOPT_SSLKEY();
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
        if (iRam2013e968 < iVar3) {
          if ((cRam2013e93c != '\0') && ((char)uRam2013e93d == '\0')) {
            uRam2013e93d = 1;
            FUN_0c981584(0x13,0x2013e93d);
            if ((char)uRam2013e93d == '\0') {
              FUN_0c130d20(6,0x2ccaa6d0,0x2ccaa634,0x2cdb9a70,0x2ccaa794);
            }
            else {
              FUN_0c130d20(6,0x2ccaa6ac,0x2ccaa634,0x2cdb9a70,0x2ccaa794);
            }
          }
          FUN_0c984364();
        }
        FUN_0c130d20(6,0x2ccaa7b4,0x2ccaa634,0x2cdb9aec,iRam2013e960);
        FUN_0c981584(0x12,0);
      }
      else {
        FUN_0c130d20(6,0x2ccaa744,0x2ccaa634,0x2cdb9aec,iVar3);
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


