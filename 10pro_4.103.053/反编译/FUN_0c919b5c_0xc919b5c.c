// FUN_0c919b5c @ 0xc919b5c  (thumb)

void FUN_0c919b5c(undefined1 *param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  undefined1 uStack_35;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar1 = param_1;
  FUN_0ca4ef40(6,0,0x2ccdbe44,0x2cbe45d0,0x2ce084b0,param_1);
  uStack_34 = 0;
  iStack_30 = FUN_0c922f34(param_1,&uStack_34);
  if (iStack_30 < 0) {
    FUN_0ca4ef40(3,0,0x2ccdbdd0,0x2cbe45d0,0x2ce084c8,puVar1);
  }
  else {
    uStack_2c = 0;
    uStack_28 = 0;
    if (param_4 != (undefined1 *)0x1) {
      FUN_0ca4ef40(6,0,0x2ccdbdec,0x2cbe45d0,0x2ce084c8,param_4);
      iStack_30 = -1;
      FUN_0c92304c(uStack_34);
      puVar1 = param_4;
      goto joined_r0x0c919c0a;
    }
    *param_3 = 0;
    puVar1 = (undefined1 *)FUN_0c919cf8(uStack_34,&uStack_28,&uStack_2c,&iStack_30);
    if ((int)puVar1 < 0) {
      FUN_0ca4ef40(6,0,0x2ccdbe20,0x2cbe45d0,0x2ce084c8,puVar1);
      iStack_30 = -1;
    }
    else {
      uStack_35 = 0;
      uStack_24 = 0;
      FUN_0c922eb4(uStack_2c,&uStack_35,&uStack_24);
      FUN_0c919e04(uStack_28,iStack_30,uStack_35,uStack_24,param_2,param_3);
      puVar1 = param_3;
    }
  }
  FUN_0c92304c(uStack_34);
joined_r0x0c919c0a:
  if (-1 < iStack_30) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccdbe60,0x2cbe45d0,0x2ce084b0,puVar1);
  return;
}


