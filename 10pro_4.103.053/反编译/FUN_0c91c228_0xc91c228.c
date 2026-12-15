// FUN_0c91c228 @ 0xc91c228  (thumb)

void FUN_0c91c228(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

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
  if (iStack_28 < 0) {
    FUN_0ca4ef40(3,0,0x2ccdbdd0,0x2cbe45d0,0x2ce0890c);
LAB_0c91c322:
    FUN_0c92304c(uStack_2c);
  }
  else {
    uStack_24 = 0;
    uStack_20 = 0;
    if (param_4 == 8) {
      *param_3 = 0;
      param_4 = FUN_0c91c9d8(uStack_2c,&uStack_20,&uStack_24,&iStack_28);
      if (param_4 < 0) {
LAB_0c91c336:
        uVar1 = 0x2ccdc4d8;
LAB_0c91c314:
        FUN_0ca4ef40(6,0,uVar1,0x2cbe45d0,0x2ce0890c,param_4);
        iStack_28 = -1;
        goto LAB_0c91c322;
      }
      uStack_2d = 0;
      uStack_1c = 0;
      FUN_0c922eb4(uStack_24,&uStack_2d,&uStack_1c);
      pcVar2 = (code *)&UNK_0c91ca61;
    }
    else if (param_4 == 9) {
      *param_3 = 0;
      param_4 = FUN_0c91cf8c(uStack_2c,&uStack_20,&uStack_24,&iStack_28);
      if (param_4 < 0) goto LAB_0c91c336;
      uStack_2d = 0;
      uStack_1c = 0;
      FUN_0c922eb4(uStack_24,&uStack_2d,&uStack_1c);
      pcVar2 = (code *)&UNK_0c91d011;
    }
    else {
      if (param_4 != 7) {
        uVar1 = 0x2ccdc4a0;
        goto LAB_0c91c314;
      }
      *param_3 = 0;
      param_4 = FUN_0c91c444(uStack_2c,&uStack_20,&uStack_24,&iStack_28);
      if (param_4 < 0) goto LAB_0c91c336;
      uStack_2d = 0;
      uStack_1c = 0;
      FUN_0c922eb4(uStack_24,&uStack_2d,&uStack_1c);
      pcVar2 = (code *)&UNK_0c91c4c9;
    }
    (*pcVar2)(uStack_20,iStack_28,uStack_2d,uStack_1c,param_2,param_3);
    FUN_0c92304c(uStack_2c);
  }
  if (iStack_28 < 0) {
    FUN_0ca4ef40(6,0,0x2ccdc4fc,0x2cbe45d0,0x2ce088f4);
    return;
  }
  return;
}


