// FUN_0c948aa0 @ 0xc948aa0  (thumb)

int FUN_0c948aa0(char *param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = 0;
  uStack_1c = 0;
  if (*param_1 == '\0') {
    param_1[0x80] = param_1[0x80] & 0xcfU | (byte)((param_2 & 3) << 4);
    FUN_0c947de8(param_1,0xff);
    if (param_2 == 2) {
      uStack_20 = CONCAT22(uStack_20._2_2_,0x7d1);
      FUN_0ca4ef40(0x1104,0,0x2cce55ac,0x2ce0cd94);
    }
    else if (param_2 == 3) {
      uStack_20 = CONCAT22(uStack_20._2_2_,0x4d1);
      FUN_0ca4ef40(0x1104,0,0x2cce55d0,0x2ce0cd94);
    }
    else {
      if (param_2 != 1) {
        FUN_0ca4ef40(0x1104,0,0x2cce55f4,0x2ce0cd94);
        return 0;
      }
      uStack_20 = CONCAT22(uStack_20._2_2_,0x5d1);
      param_1[0x80] = param_1[0x80] & 0xfb;
      FUN_0ca4ef40(0x1104,0,0x2cce5588,0x2ce0cd94);
    }
    cVar4 = '\0';
    do {
      sVar1 = FUN_0c947afc(param_1,&uStack_20,2);
      iVar5 = (int)sVar1;
      if (iVar5 == 0) {
        uStack_1c = CONCAT22(uStack_1c._2_2_,0x200);
        sVar1 = FUN_0c947d4c(param_1,&uStack_1c,&uStack_1c,2);
        iVar5 = (int)sVar1;
        if (iVar5 == 0) {
          uVar2 = uStack_20 >> 8 & 0xff;
          uVar3 = uStack_1c >> 8 & 0xff;
          FUN_0ca4ef40(0x1104,0,0x2cce5680,0x2ce0cd94,uVar3,uVar2);
          if (uStack_1c._1_1_ == uStack_20._1_1_) {
            return 0;
          }
          FUN_0ca4ef40(0x1103,0,0x2cce56b8,0x2ce0cd94,uVar3,uVar2);
        }
        else {
          FUN_0ca4ef40(0x1103,0,0x2cce5650,0x2ce0cd94);
        }
      }
      else {
        FUN_0ca4ef40(0x1103,0,0x2cce561c,0x2ce0cd94);
        FUN_0ca545cc(1000);
      }
      cVar4 = cVar4 + '\x01';
    } while (cVar4 != '\x03');
    FUN_0ca4ef40(0x1103,0,0x2cce56ec,0x2ce0cd94,uStack_20 & 0xff,uStack_20 >> 8 & 0xff);
    param_1[0x80] = param_1[0x80] | 4;
  }
  else {
    FUN_0ca4ef40(0x1103,0,0x2cce5550,0x2ce0cd94,*param_1);
    iVar5 = -1;
  }
  return iVar5;
}


