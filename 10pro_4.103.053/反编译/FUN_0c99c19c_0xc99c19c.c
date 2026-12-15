// FUN_0c99c19c @ 0xc99c19c  (thumb)

char FUN_0c99c19c(int param_1,int param_2,undefined2 param_3,int param_4,short *param_5,
                 short param_6,byte param_7)

{
  short sVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  char cVar5;
  
  if ((((param_1 != 0) && (param_4 != 0)) && (param_5 != (short *)0x0)) && (param_7 < 2)) {
    iVar2 = FUN_0c99d92c();
    if (iVar2 == 1) {
      uVar4 = param_2 + 1U & 0xff;
      pbVar3 = (byte *)FUN_0c9917ac(uVar4);
      if (pbVar3 != (byte *)0x0) {
        FUN_0c9917e4(pbVar3,0,uVar4);
        *pbVar3 = param_7;
        FUN_0c9917f4(pbVar3 + 1,param_1,uVar4 - 1);
        cVar5 = '\x01';
        if (cRam200ec1ca == '\x01') {
          if (cRam2011e530 == '\0') {
            cVar5 = '\t';
          }
          else {
            if (param_6 == 0) {
              param_6 = 0x32;
            }
            uRam2011e3f8 = 9;
            uRam2011e3ec = param_3;
            iRam2011e3f0 = param_4;
            FUN_0c99e898(pbVar3,uVar4,0x2ee);
            iVar2 = FUN_0c99d0f8(uRam2011e408,param_6);
            cVar5 = cRam2011e4c4;
            sVar1 = sRam2011e3ea;
            if (iVar2 == 0) {
              *param_5 = sRam2011e3ea;
              if (cVar5 == '\0') {
                *param_5 = sVar1 + -1;
                FUN_0c9917f4(param_4,param_4 + 1);
              }
            }
            else {
              FUN_0ca4ef40(3,0,0x2ccf2a0c);
              cVar5 = '\x03';
              uRam2011e3f8 = 0xff;
            }
          }
        }
        FUN_0c9917bc(pbVar3);
        return cVar5;
      }
    }
    else {
      if (cRam200ec1ca != '\x01') {
        return '\x01';
      }
      if (cRam2011e530 == '\0') {
        return '\t';
      }
      if (param_6 == 0) {
        param_6 = 0x32;
      }
      uRam2011e3f8 = 9;
      uRam2011e3ec = param_3;
      iRam2011e3f0 = param_4;
      FUN_0c99e898(param_1,param_2,0x2ee);
      iVar2 = FUN_0c99d0f8(uRam2011e408,param_6);
      cVar5 = cRam2011e4c4;
      if (iVar2 == 0) {
        *param_5 = sRam2011e3ea;
        return cVar5;
      }
      FUN_0ca4ef40(3,0,0x2ccf2a0c);
      uRam2011e3f8 = 0xff;
    }
  }
  return '\x03';
}


