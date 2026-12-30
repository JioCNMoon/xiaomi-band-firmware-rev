// FUN_0c659302 @ 0xc659302  (thumb)

void FUN_0c659302(undefined4 param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *in_r12;
  uint uVar5;
  
  do {
    uVar1 = param_4 >> 1;
    pbVar3 = param_3;
    if ((int)(param_4 << 0x1f) < 0) {
      uVar4 = uVar1 ^ 0xa1;
      uVar2 = uVar4 & 0xff;
      uVar1 = uVar2;
      if ((int)(uVar4 << 0x1f) < 0) {
LAB_0c6593b0:
        uVar1 = (uVar1 << 0x17) >> 0x18;
        uVar4 = uVar1 ^ 0xa1;
        if (-1 < (int)(uVar1 << 0x1f)) goto LAB_0c6593e0;
        uVar1 = uVar4 >> 1;
        if ((int)(uVar4 << 0x1e) < 0) goto LAB_0c659322;
        uVar1 = uVar4 >> 2;
        if ((int)(uVar4 << 0x1d) < 0) goto LAB_0c659394;
        uVar1 = uVar4 >> 3;
        if ((int)(uVar4 << 0x1c) < 0) goto LAB_0c65940a;
        uVar2 = uVar4 >> 4;
        if ((int)(uVar4 << 0x1b) < 0) goto LAB_0c659342;
        uVar1 = uVar4 >> 5;
      }
      else {
        uVar4 = uVar2 >> 1;
        if ((int)(uVar2 << 0x1e) < 0) {
LAB_0c6593e0:
          uVar5 = uVar4 >> 1 ^ 0xa1;
          uVar1 = uVar5;
          if (-1 < (int)((uVar4 >> 1) << 0x1f)) goto LAB_0c659322;
          uVar1 = (uVar5 << 0x17) >> 0x18;
          if ((int)(uVar5 << 0x1e) < 0) goto LAB_0c659394;
          uVar1 = (uVar5 << 0x16) >> 0x18;
          if ((int)(uVar5 << 0x1d) < 0) goto LAB_0c65940a;
          uVar2 = (uVar5 << 0x15) >> 0x18;
          if ((int)(uVar5 << 0x1c) < 0) goto LAB_0c659342;
          uVar1 = (uVar5 << 0x14) >> 0x18;
        }
        else {
          uVar1 = (uVar2 << 0x16) >> 0x18;
          if ((int)(uVar2 << 0x1d) < 0) {
LAB_0c659322:
            uVar4 = (uVar1 << 0x17) >> 0x18;
            uVar5 = uVar4 ^ 0xa1;
            uVar1 = uVar5;
            if (-1 < (int)(uVar4 << 0x1f)) goto LAB_0c659394;
            uVar1 = uVar5 >> 1;
            if ((uVar5 & 2) != 0) goto LAB_0c65940a;
            uVar2 = (uVar5 << 0x16) >> 0x18;
            if ((uVar5 & 4) != 0) goto LAB_0c659342;
            uVar1 = (uVar5 << 0x15) >> 0x18;
          }
          else {
            uVar1 = (uVar2 << 0x15) >> 0x18;
            if ((int)(uVar2 << 0x1c) < 0) {
LAB_0c659394:
              uVar4 = (uVar1 << 0x17) >> 0x18;
              uVar1 = uVar4 ^ 0xa1;
              if ((uVar4 & 1) == 0) {
LAB_0c65940a:
                uVar1 = (uVar1 << 0x17) >> 0x18;
                uVar2 = uVar1 ^ 0xa1;
                if (-1 < (int)(uVar1 << 0x1f)) goto LAB_0c659342;
                uVar1 = uVar2 >> 1;
              }
              else {
                uVar2 = uVar1 >> 1;
                if ((int)(uVar1 << 0x1e) < 0) goto LAB_0c659342;
                uVar1 = (uVar1 << 0x16) >> 0x18;
              }
            }
            else {
              uVar1 = (uVar2 << 0x14) >> 0x18;
              if ((int)(uVar2 << 0x1b) < 0) goto LAB_0c65940a;
              uVar1 = (uVar2 << 0x13) >> 0x18;
LAB_0c659460:
              uVar2 = uVar1;
              if (-1 < (int)(uVar1 << 0x1f)) {
                uVar1 = (uVar1 << 0x17) >> 0x18;
                if (uVar1 == 0) goto LAB_0c659358;
                goto LAB_0c65934a;
              }
LAB_0c659342:
              uVar1 = (uVar2 << 0x17) >> 0x18 ^ 0xa1;
            }
          }
        }
      }
LAB_0c65934a:
      uVar1 = ((int)(uVar1 << 0x1f) >> 0x1f & 0xffffffa1U ^ uVar1 >> 1) & 0xff;
    }
    else if (uVar1 != 0) {
      if ((int)(uVar1 << 0x1f) < 0) goto LAB_0c6593b0;
      uVar4 = param_4 >> 2;
      if (uVar4 == 0) {
        uVar1 = 0;
      }
      else {
        if ((int)(uVar4 << 0x1f) < 0) goto LAB_0c6593e0;
        uVar1 = param_4 >> 3;
        if (uVar1 != 0) {
          if ((int)(uVar1 << 0x1f) < 0) goto LAB_0c659322;
          uVar1 = param_4 >> 4;
          if (uVar1 != 0) {
            if ((int)(uVar1 << 0x1f) < 0) goto LAB_0c659394;
            uVar1 = param_4 >> 5;
            if (uVar1 != 0) {
              if ((int)(uVar1 << 0x1f) < 0) goto LAB_0c65940a;
              uVar1 = param_4 >> 6;
              if (uVar1 != 0) goto LAB_0c659460;
            }
          }
        }
      }
    }
LAB_0c659358:
    while( true ) {
      if (in_r12 == pbVar3) {
        return;
      }
      param_3 = pbVar3 + 1;
      param_4 = (*pbVar3 ^ uVar1) & 0xff;
      if (*pbVar3 != uVar1) break;
      uVar1 = 0;
      pbVar3 = param_3;
    }
  } while( true );
}


