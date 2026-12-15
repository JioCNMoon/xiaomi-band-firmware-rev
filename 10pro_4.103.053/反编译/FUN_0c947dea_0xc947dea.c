// FUN_0c947dea @ 0xc947dea  (thumb)

int FUN_0c947dea(undefined1 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_24;
  
  cVar2 = '\x03';
  uStack_24 = param_4;
  do {
    uStack_24 = CONCAT22(uStack_24._2_2_,0x1ed1);
    sVar1 = FUN_0c947afc(param_1,&uStack_24,2);
    iVar3 = (int)sVar1;
    if (iVar3 == 0) {
      uStack_24 = CONCAT22(uStack_24._2_2_,0x1ed1);
      sVar1 = FUN_0c947afc(param_1,&uStack_24,2);
      iVar3 = (int)sVar1;
      if (iVar3 != 0) goto LAB_0c947e84;
      uStack_24 = CONCAT22(uStack_24._2_2_,0x200);
      sVar1 = FUN_0c947d4c(param_1,&uStack_24,&uStack_24,2);
      iVar3 = (int)sVar1;
      if (iVar3 != 0) goto LAB_0c947e84;
      if (uStack_24._1_1_ == '\x1e') break;
    }
    else {
LAB_0c947e84:
      FUN_0c9fdf8c(1000);
      FUN_0ca4ef40(0x1103,0,0x2cce4f28,0x2ce0cd7c);
    }
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  param_1[0x80] = param_1[0x80] & 0xfb;
  switch(param_2) {
  case 0:
    FUN_0ca4ef40(0x1104,0,0x2cce4f44,0x2ce0cd7c);
    param_2 = 9;
    *param_1 = 0;
    uStack_24 = CONCAT22(uStack_24._2_2_,0x9d1);
    break;
  default:
    FUN_0ca4ef40(0x1104,0,0x2cce5120,0x2ce0cd7c);
    param_1[0x80] = param_1[0x80] | 4;
    return iVar3;
  case 4:
    FUN_0ca4ef40(0x1104,0,0x2cce4f74,0x2ce0cd7c);
    param_2 = 0xd;
    *param_1 = 4;
    uStack_24 = CONCAT22(uStack_24._2_2_,0xdd1);
    break;
  case 5:
    FUN_0ca4ef40(0x1104,0,0x2cce4fa8,0x2ce0cd7c);
    param_2 = 10;
    *param_1 = 5;
    uStack_24 = CONCAT22(uStack_24._2_2_,0xad1);
    break;
  case 6:
    FUN_0ca4ef40(0x1104,0,0x2cce5014,0x2ce0cd7c);
    cVar2 = '\n';
    *param_1 = 6;
    do {
      uStack_24 = CONCAT22(uStack_24._2_2_,0x14d1);
      sVar1 = FUN_0c947afc(param_1,&uStack_24,2);
      if (sVar1 == 0) {
        FUN_0ca545cc(10000);
        uStack_24 = CONCAT22(uStack_24._2_2_,0x900);
        sVar1 = FUN_0c947d4c(param_1,&uStack_24,&uStack_24,1);
        if (sVar1 != 0) goto LAB_0c947fcc;
        if ((char)uStack_24 == '\x14') break;
      }
      else {
LAB_0c947fcc:
        FUN_0ca4ef40(0x1103,0,0x2cce4f28,0x2ce0cd7c);
        FUN_0ca545cc(1000);
      }
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    uStack_24 = CONCAT22(uStack_24._2_2_,0x19d1);
    sVar1 = FUN_0c947afc(param_1,&uStack_24,2);
    if (sVar1 != 0) {
      FUN_0ca4ef40(0x1103,0,0x2cce5048,0x2ce0cd7c);
      return (int)sVar1;
    }
    param_2 = uStack_24 >> 8 & 0xff;
    break;
  case 7:
    FUN_0ca4ef40(0x1104,0,0x2cce4fe0,0x2ce0cd7c);
    param_2 = 1;
    *param_1 = 7;
    uStack_24 = CONCAT22(uStack_24._2_2_,0x1d1);
    break;
  case 0x10:
    FUN_0ca4ef40(0x1104,0,0x2cce50ac,0x2ce0cd7c);
    *param_1 = 0x10;
    uStack_24 = CONCAT22(uStack_24._2_2_,0x10d1);
    break;
  case 0x11:
    FUN_0ca4ef40(0x1104,0,0x2cce5074,0x2ce0cd7c);
    *param_1 = 0x11;
    uStack_24 = CONCAT22(uStack_24._2_2_,0x11d1);
    break;
  case 0x12:
    FUN_0ca4ef40(0x1104,0,0x2cce50e8,0x2ce0cd7c);
    *param_1 = 0x12;
    uStack_24 = CONCAT22(uStack_24._2_2_,0x12d1);
  }
  sVar1 = FUN_0c947afc(param_1,&uStack_24,2);
  if (sVar1 != 0) {
    FUN_0ca4ef40(0x1103,0,0x2cce514c,0x2ce0cd7c,uStack_24 & 0xff,uStack_24 >> 8 & 0xff);
    param_1[0x80] = param_1[0x80] | 4;
    return (int)sVar1;
  }
  uStack_24 = CONCAT22(uStack_24._2_2_,0x200);
  sVar1 = FUN_0c947d4c(param_1,&uStack_24,&uStack_24,2);
  if (sVar1 == 0) {
    uVar4 = uStack_24 >> 8 & 0xff;
    if (uVar4 != param_2) {
      FUN_0ca4ef40(0x1103,0,0x2cce51ac,0x2ce0cd7c,uVar4);
      param_1[0x80] = param_1[0x80] | 4;
      return -1;
    }
    FUN_0ca545cc(30000);
    param_1[0x80] = param_1[0x80] | 4;
    return 0;
  }
  FUN_0ca4ef40(0x1103,0,0x2cce517c,0x2ce0cd7c);
  return (int)sVar1;
}


