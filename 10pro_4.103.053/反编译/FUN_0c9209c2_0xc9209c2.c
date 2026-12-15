// FUN_0c9209c2 @ 0xc9209c2  (thumb)

void FUN_0c9209c2(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uStack_20;
  uint auStack_1c [2];
  
  uStack_20 = param_4;
  auStack_1c[0] = FUN_0c922f34(param_1,&uStack_20);
  if (-1 < (int)auStack_1c[0]) {
    if (param_3 == 5) {
      uVar1 = 0x82;
      pcVar2 = (code *)&UNK_0c921555;
    }
    else {
      if (param_3 != 6) {
        FUN_0ca4ef40(6,0,0x2ccdcbfc,0x2cbe45d0,0x2ce091cc,param_3);
        auStack_1c[0] = 0xffffffff;
        goto LAB_0c9209fc;
      }
      uVar1 = 0x87;
      pcVar2 = (code *)&UNK_0c921729;
    }
    if (uVar1 <= auStack_1c[0]) {
      (*pcVar2)(uStack_20,auStack_1c,param_2);
      FUN_0c92304c(uStack_20);
      goto joined_r0x0c920a28;
    }
    FUN_0ca4ef40(3,0,0x2ccdcc2c,0x2cbe45d0,0x2ce091cc,auStack_1c[0],uVar1,param_3);
    auStack_1c[0] = 0xffffffff;
  }
LAB_0c9209fc:
  FUN_0c92304c(uStack_20);
joined_r0x0c920a28:
  if (-1 < (int)auStack_1c[0]) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccdcc94,0x2cbe45d0,0x2ce091a4);
  return;
}


