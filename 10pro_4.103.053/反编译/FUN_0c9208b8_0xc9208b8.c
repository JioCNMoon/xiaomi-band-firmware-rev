// FUN_0c9208b8 @ 0xc9208b8  (thumb)

void FUN_0c9208b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_2c = 0;
  iStack_28 = FUN_0c922f34(param_1,&uStack_2c);
  if (-1 < iStack_28) {
    uStack_24 = 0;
    uStack_20 = 0;
    if (param_4 == 3) {
      param_4 = FUN_0c920a84(uStack_2c,&uStack_20,&uStack_24,&iStack_28);
      if (-1 < param_4) {
        uStack_2d = 0;
        uStack_1c = 0;
        FUN_0c922eb4(uStack_24,&uStack_2d,&uStack_1c);
        pcVar2 = (code *)&UNK_0c920b11;
        goto LAB_0c920936;
      }
LAB_0c920992:
      uVar1 = 0x2ccdcbdc;
    }
    else {
      if (param_4 == 4) {
        param_4 = FUN_0c920fe4(uStack_2c,&uStack_20,&uStack_24,&iStack_28);
        if (param_4 < 0) goto LAB_0c920992;
        uStack_2d = 0;
        uStack_1c = 0;
        pcVar2 = (code *)&UNK_0c921071;
        FUN_0c922eb4(uStack_24,&uStack_2d,&uStack_1c);
LAB_0c920936:
        (*pcVar2)(uStack_20,iStack_28,uStack_2d,uStack_1c,param_2,param_3);
        FUN_0c92304c(uStack_2c);
        goto joined_r0x0c92094e;
      }
      uVar1 = 0x2ccdcba8;
    }
    FUN_0ca4ef40(6,0,uVar1,0x2cbe45d0,0x2ce091e4,param_4);
    iStack_28 = -1;
  }
  FUN_0c92304c(uStack_2c);
joined_r0x0c92094e:
  if (-1 < iStack_28) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccdcc68,0x2cbe45d0,0x2ce091b8);
  return;
}


