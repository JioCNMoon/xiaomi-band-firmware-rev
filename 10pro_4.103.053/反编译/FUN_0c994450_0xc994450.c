// FUN_0c994450 @ 0xc994450  (thumb)

uint FUN_0c994450(byte *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 == 0) {
    return 0;
  }
  pbVar4 = param_1;
  while( true ) {
    pbVar3 = pbVar4 + 1;
    uVar5 = (uint)*pbVar4;
    if (*pbVar4 != 0) break;
    pbVar4 = pbVar3;
    if (param_1 + param_2 == pbVar3) {
      return 0;
    }
  }
  do {
    uVar1 = uVar5 >> 1;
    pbVar4 = pbVar3;
    if ((int)(uVar5 << 0x1f) < 0) {
      uVar5 = uVar1 ^ 0xa1;
      uVar1 = uVar5;
      if ((int)(uVar5 << 0x1f) < 0) {
LAB_0c99451c:
        uVar5 = (uVar1 << 0x17) >> 0x18;
        uVar2 = uVar5 ^ 0xa1;
        if (-1 < (int)(uVar5 << 0x1f)) goto LAB_0c99454c;
        uVar1 = uVar2 >> 1;
        if ((int)(uVar2 << 0x1e) < 0) goto LAB_0c99448e;
        uVar1 = uVar2 >> 2;
        if ((int)(uVar2 << 0x1d) < 0) goto LAB_0c994500;
        uVar1 = uVar2 >> 3;
        if ((int)(uVar2 << 0x1c) < 0) goto LAB_0c994576;
        uVar5 = uVar2 >> 4;
        if ((int)(uVar2 << 0x1b) < 0) goto LAB_0c9944ae;
        uVar1 = uVar2 >> 5;
      }
      else {
        uVar2 = uVar5 >> 1;
        if ((int)(uVar5 << 0x1e) < 0) {
LAB_0c99454c:
          uVar6 = uVar2 >> 1 ^ 0xa1;
          uVar1 = uVar6;
          if (-1 < (int)((uVar2 >> 1) << 0x1f)) goto LAB_0c99448e;
          uVar1 = (uVar6 << 0x17) >> 0x18;
          if ((int)(uVar6 << 0x1e) < 0) goto LAB_0c994500;
          uVar1 = (uVar6 << 0x16) >> 0x18;
          if ((int)(uVar6 << 0x1d) < 0) goto LAB_0c994576;
          uVar5 = (uVar6 << 0x15) >> 0x18;
          if ((int)(uVar6 << 0x1c) < 0) goto LAB_0c9944ae;
          uVar1 = (uVar6 << 0x14) >> 0x18;
        }
        else {
          uVar1 = (uVar5 << 0x16) >> 0x18;
          if ((int)(uVar5 << 0x1d) < 0) {
LAB_0c99448e:
            uVar5 = (uVar1 << 0x17) >> 0x18;
            uVar2 = uVar5 ^ 0xa1;
            uVar1 = uVar2;
            if (-1 < (int)(uVar5 << 0x1f)) goto LAB_0c994500;
            uVar1 = uVar2 >> 1;
            if ((uVar2 & 2) != 0) goto LAB_0c994576;
            uVar5 = (uVar2 << 0x16) >> 0x18;
            if ((uVar2 & 4) != 0) goto LAB_0c9944ae;
            uVar1 = (uVar2 << 0x15) >> 0x18;
          }
          else {
            uVar1 = (uVar5 << 0x15) >> 0x18;
            if ((int)(uVar5 << 0x1c) < 0) {
LAB_0c994500:
              uVar5 = (uVar1 << 0x17) >> 0x18;
              uVar1 = uVar5 ^ 0xa1;
              if ((uVar5 & 1) == 0) {
LAB_0c994576:
                uVar1 = (uVar1 << 0x17) >> 0x18;
                uVar5 = uVar1 ^ 0xa1;
                if (-1 < (int)(uVar1 << 0x1f)) goto LAB_0c9944ae;
                uVar1 = uVar5 >> 1;
              }
              else {
                uVar5 = uVar1 >> 1;
                if ((int)(uVar1 << 0x1e) < 0) goto LAB_0c9944ae;
                uVar1 = (uVar1 << 0x16) >> 0x18;
              }
            }
            else {
              uVar1 = (uVar5 << 0x14) >> 0x18;
              if ((int)(uVar5 << 0x1b) < 0) goto LAB_0c994576;
              uVar1 = (uVar5 << 0x13) >> 0x18;
LAB_0c9945cc:
              uVar5 = uVar1;
              if (-1 < (int)(uVar1 << 0x1f)) {
                uVar1 = (uVar1 << 0x17) >> 0x18;
                if (uVar1 == 0) goto LAB_0c9944c4;
                goto LAB_0c9944b6;
              }
LAB_0c9944ae:
              uVar1 = (uVar5 << 0x17) >> 0x18 ^ 0xa1;
            }
          }
        }
      }
LAB_0c9944b6:
      uVar1 = ((int)(uVar1 << 0x1f) >> 0x1f & 0xffffffa1U ^ uVar1 >> 1) & 0xff;
    }
    else if (uVar1 != 0) {
      if ((int)(uVar1 << 0x1f) < 0) goto LAB_0c99451c;
      uVar2 = uVar5 >> 2;
      if (uVar2 == 0) {
        uVar1 = 0;
      }
      else {
        if ((int)(uVar2 << 0x1f) < 0) goto LAB_0c99454c;
        uVar1 = uVar5 >> 3;
        if (uVar1 != 0) {
          if ((int)(uVar1 << 0x1f) < 0) goto LAB_0c99448e;
          uVar1 = uVar5 >> 4;
          if (uVar1 != 0) {
            if ((int)(uVar1 << 0x1f) < 0) goto LAB_0c994500;
            uVar1 = uVar5 >> 5;
            if (uVar1 != 0) {
              if ((int)(uVar1 << 0x1f) < 0) goto LAB_0c994576;
              uVar1 = uVar5 >> 6;
              if (uVar1 != 0) goto LAB_0c9945cc;
            }
          }
        }
      }
    }
LAB_0c9944c4:
    while( true ) {
      if (param_1 + param_2 == pbVar4) {
        return uVar1;
      }
      pbVar3 = pbVar4 + 1;
      uVar5 = *pbVar4 ^ uVar1;
      if (*pbVar4 != uVar1) break;
      uVar1 = 0;
      pbVar4 = pbVar3;
    }
  } while( true );
}


