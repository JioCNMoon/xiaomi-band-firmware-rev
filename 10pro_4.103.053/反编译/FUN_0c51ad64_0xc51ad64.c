// FUN_0c51ad64 @ 0xc51ad64  (thumb)

uint FUN_0c51ad64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined8 uVar5;
  undefined4 uStack_44;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar5 = FUN_0c4c0fec(param_3,param_4);
  uVar3 = (uint)uVar5;
  if (uVar3 == 0) {
    uVar5 = FUN_0c4c0f24(param_3,param_4);
    if ((int)uVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc28680,0x2cc28644,0x124);
      return 0;
    }
    uVar2 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4);
    FUN_0c51ac2c(&uStack_44,param_2,uVar2);
    iStack_30 = iStack_3c;
    if (-1 < (int)(uStack_44 << 0x1f)) {
      iStack_30 = (int)&uStack_44 + 1;
    }
    uStack_38 = 2;
    iVar1 = FUN_0c4f2f6c(param_5,&uStack_38);
    FUN_0c4c19e0(param_1,uVar2);
    uVar3 = (uint)(iVar1 == 1);
    if ((int)(uStack_44 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_3c,uStack_44 & 0xfffffffe);
    }
  }
  else {
    if (param_6 != '\0') {
      uStack_38 = 0;
      iStack_30 = param_1;
      uStack_28 = param_3;
      uStack_24 = param_4;
      iVar1 = FUN_0c4f2f6c(param_5,&uStack_38);
      return (uint)(iVar1 == 1);
    }
    uVar5 = FUN_0c4c1014(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4);
    if ((int)uVar5 != 0) {
      uVar5 = FUN_0c4c22f4(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4,0);
      uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
      uVar2 = FUN_0c4c1968(param_1,uVar4,(int)uVar5,uVar4);
      FUN_0c51ac2c(&uStack_38,param_2,uVar2);
      FUN_0ca4ef40(6,0,0x2cc28650,0x2cc28644,0x116,uVar2);
      iVar1 = iStack_30;
      if (-1 < (int)(uStack_38 << 0x1f)) {
        iVar1 = (int)&uStack_38 + 1;
      }
      uVar3 = FUN_0c51acac(iVar1,param_5,0);
      FUN_0c4c19e0(param_1,uVar2);
      FUN_0c4c1044(param_1,extraout_r1,(int)uVar5,uVar4);
      if ((int)(uStack_38 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_30,uStack_38 & 0xfffffffe);
      }
    }
  }
  return uVar3;
}


