// FUN_0c921a42 @ 0xc921a42  (thumb)

void FUN_0c921a42(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uStack_20;
  uint auStack_1c [2];
  
  uStack_20 = param_4;
  auStack_1c[0] = FUN_0c922f34(param_1,&uStack_20);
  if (-1 < (int)auStack_1c[0]) {
    if (param_3 == 7) {
      uVar1 = 0x58;
      pcVar2 = (code *)&UNK_0c9223d1;
    }
    else {
      if (param_3 != 8) {
        FUN_0ca4ef40(6,0,0x2ccdcd34,0x2cbe45d0,0x2ce0935c,param_3);
        auStack_1c[0] = 0xffffffff;
        goto LAB_0c921a7c;
      }
      uVar1 = 0x8a;
      pcVar2 = (code *)&UNK_0c9221e9;
    }
    if (uVar1 <= auStack_1c[0]) {
      (*pcVar2)(uStack_20,auStack_1c,param_2);
      FUN_0c92304c(uStack_20);
      goto joined_r0x0c921aa8;
    }
    FUN_0ca4ef40(3,0,0x2ccdcd64,0x2cbe45d0,0x2ce0935c,auStack_1c[0],uVar1,param_3);
    auStack_1c[0] = 0xffffffff;
  }
LAB_0c921a7c:
  FUN_0c92304c(uStack_20);
joined_r0x0c921aa8:
  if (-1 < (int)auStack_1c[0]) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccdcdc8,0x2ccdccc0,0x2ce09334);
  return;
}


