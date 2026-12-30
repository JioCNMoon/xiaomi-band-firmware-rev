// FUN_0c65fbf4 @ 0xc65fbf4  (thumb)

char FUN_0c65fbf4(int param_1,int param_2,undefined2 param_3,int param_4,short *param_5,
                 short param_6,byte param_7)

{
  short sVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  char cVar5;
  
  if ((((param_1 != 0) && (param_4 != 0)) && (param_5 != (short *)0x0)) && (param_7 < 2)) {
    iVar2 = FUN_0c661510();
    if (iVar2 == 1) {
      uVar4 = param_2 + 1U & 0xff;
      pbVar3 = (byte *)FUN_0c6560d4(uVar4);
      if (pbVar3 != (byte *)0x0) {
        FUN_0c6560fc(pbVar3,0,uVar4);
        *pbVar3 = param_7;
        FUN_0c656108(pbVar3 + 1,param_1,uVar4 - 1);
        cVar5 = '\x01';
        if (cRam200e09a6 == '\x01') {
          if (cRam201279c5 == '\0') {
            cVar5 = '\t';
          }
          else {
            if (param_6 == 0) {
              param_6 = 0x32;
            }
            uRam201278bc = 9;
            uRam201278b0 = param_3;
            iRam201278b4 = param_4;
            FUN_0c662474(pbVar3,uVar4,0x2ee);
            iVar2 = FUN_0c660d00(uRam201278cc,param_6);
            cVar5 = cRam20127958;
            sVar1 = sRam201278ae;
            if (iVar2 == 0) {
              *param_5 = sRam201278ae;
              if (cVar5 == '\0') {
                *param_5 = sVar1 + -1;
                FUN_0c656108(param_4,param_4 + 1);
              }
            }
            else {
              FUN_0c130d20(3,0x2cc182c8);
              cVar5 = '\x03';
              uRam201278bc = 0xff;
            }
          }
        }
        FUN_0c6560e0(pbVar3);
        return cVar5;
      }
    }
    else {
      if (cRam200e09a6 != '\x01') {
        return '\x01';
      }
      if (cRam201279c5 == '\0') {
        return '\t';
      }
      if (param_6 == 0) {
        param_6 = 0x32;
      }
      uRam201278bc = 9;
      uRam201278b0 = param_3;
      iRam201278b4 = param_4;
      FUN_0c662474(param_1,param_2,0x2ee);
      iVar2 = FUN_0c660d00(uRam201278cc,param_6);
      cVar5 = cRam20127958;
      if (iVar2 == 0) {
        *param_5 = sRam201278ae;
        return cVar5;
      }
      FUN_0c130d20(3,0x2cc182c8);
      uRam201278bc = 0xff;
    }
  }
  return '\x03';
}


