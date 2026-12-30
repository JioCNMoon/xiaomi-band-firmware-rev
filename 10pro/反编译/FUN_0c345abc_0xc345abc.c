// FUN_0c345abc @ 0xc345abc  (thumb)

int FUN_0c345abc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined1 uStack_14;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb6c210,0x482,0);
  }
  else {
    if (param_3 == 0xa69) {
      FUN_0c130d20(0,0x2cb6c370);
      iVar1 = FUN_0c34563c(param_1,0,&uStack_1c,2);
      FUN_0c135d0c(10000);
      if (iVar1 < 0) {
        return iVar1;
      }
      FUN_0c130d20(3,0x2cb6c390,uStack_1c & 0xffff);
      if ((uStack_1c & 0xffff) == 0xe48) {
        return iVar1;
      }
      FUN_0c130d20(6,0x2cb6c3b4);
      return -0x13;
    }
    if (param_3 != 0xa6a) {
      return -0x19;
    }
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    iVar1 = FUN_0c345590(param_1,0x32,1);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb6c3dc);
      return iVar1;
    }
    FUN_0c0ee7f0(1000);
    iVar1 = FUN_0c345590(param_1,0x31,1);
    if (iVar1 != 0) {
      if (iVar1 < 0) {
        return iVar1;
      }
      goto LAB_0c345b12;
    }
  }
  FUN_0c0ee7f0(8000);
LAB_0c345b12:
  iVar1 = FUN_0c34563c(param_1,0x10,&uStack_1c,1);
  if ((-1 < iVar1) && (iVar1 = FUN_0c34563c(param_1,0x11,(int)&uStack_1c + 1,8), -1 < iVar1)) {
    iVar1 = motorboat(uStack_1c & 0xff,uStack_1c._1_1_,uStack_1c._2_1_,uStack_1c._3_1_,
                      uStack_18 & 0xff,uStack_18 >> 8 & 0xff,uStack_18 >> 0x10 & 0xff,uStack_14,
                      0x2cd08ec0);
    if (-1 < iVar1) {
      iVar1 = FUN_0c345590(param_1,0x31,0x10);
      if (iVar1 == 0) {
        FUN_0c0ee7f0(8000);
      }
      else if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_0c34563c(param_1,0x10,&uStack_1c,1);
      if ((-1 < iVar1) && (iVar1 = FUN_0c34563c(param_1,0x11,(int)&uStack_1c + 1,8), -1 < iVar1)) {
        iVar1 = motorboat(uStack_1c & 0xff,uStack_1c._1_1_,uStack_1c._2_1_,uStack_1c._3_1_,
                          uStack_18 & 0xff,uStack_18 >> 8 & 0xff,uStack_18 >> 0x10 & 0xff,uStack_14,
                          0x2cd08ea4);
      }
    }
  }
  return iVar1;
}


