// FUN_0c1bcc5c @ 0xc1bcc5c  (thumb)

undefined4 FUN_0c1bcc5c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  longlong lVar3;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [28];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  iVar2 = FUN_0c19d6c0(param_1,1);
  if (iVar2 < 1) {
    lVar3 = FUN_0ca4fa14(0);
    uVar1 = (undefined4)((ulonglong)lVar3 >> 0x20);
  }
  else {
    FUN_0c1a01dc(param_1,1,5);
    FUN_0c19d3c4(param_1,1);
    uStack_30 = FUN_0c1bc894(param_1,0x2cbbe518,0xffffffff,0x76c);
    uStack_34 = FUN_0c1bc894(param_1,0x2cbbe520,0xffffffff,1);
    uStack_38 = FUN_0c1bc894(param_1,0x2cc4db68,0xffffffff,0);
    uStack_3c = FUN_0c1bc894(param_1,0x2cbbe528,0xc,0);
    uStack_40 = FUN_0c1bc894(param_1,0x2cc5ca4c,0);
    uStack_44 = FUN_0c1bc894(param_1,0x2cd43730,0);
    iVar2 = FUN_0c19e420(param_1,0xffffffff);
    if (iVar2 == 0) {
      uStack_24 = 0xffffffff;
    }
    else {
      uStack_24 = FUN_0c19dce0(param_1,0xffffffff);
    }
    FUN_0c19d3c4(param_1,0xfffffffe);
    lVar3 = FUN_0ca532a0(&uStack_44);
    FUN_0c1bcb3c(param_1,&uStack_44);
    uVar1 = extraout_r1;
  }
  if (lVar3 == -1) {
    iVar2 = FUN_0c1a5a10(param_1,1,auStack_8c);
    if ((iVar2 == 0) || (FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_8c), iStack_74 < 1)) {
      FUN_0c19e1b0(param_1,0x2ccef414);
    }
    else {
      FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
    }
    FUN_0c19e190(param_1,0x2cbbe548,&stack0xfffffff8);
    FUN_0c19f2f4(param_1,2);
    uVar1 = FUN_0c19f248(param_1);
    return uVar1;
  }
  FUN_0c19e0f0(param_1,uVar1,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
  return 1;
}


