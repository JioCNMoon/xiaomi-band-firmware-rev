// FUN_0c845c6c @ 0xc845c6c  (thumb)

uint FUN_0c845c6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined8 uVar5;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  int iStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  char cStack_3a;
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar5 = FUN_0c7d63a0(param_3,param_4);
  uVar3 = (uint)uVar5;
  if (uVar3 == 0) {
    uVar5 = FUN_0c7d62d8(param_3,param_4);
    if ((int)uVar5 == 0) {
      FUN_0c85475c(3,0x2cca3a08,0x2cca39cc,0xdd);
      return 0;
    }
    uVar2 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4);
    uStack_4c = CONCAT31((int3)uRam2cb5ad7c,10);
    uStack_48 = (undefined1)((uint)uRam2cb5ad7c >> 0x18);
    uStack_47 = uRam2cb5ad80;
    uStack_46 = 0;
    FUN_0c15dc40(&uStack_4c,0x2cca1378);
    FUN_0c15dc40(&uStack_4c,param_2);
    FUN_0c15dc40(&uStack_4c,0x2cb47aa8);
    FUN_0c15dc40(&uStack_4c,uVar2);
    iStack_38 = iStack_44;
    if (-1 < (int)(uStack_4c << 0x1f)) {
      iStack_38 = (int)&uStack_4c + 1;
    }
    uStack_40 = 2;
    iVar1 = FUN_0c821094(param_5,&uStack_40);
    detail_refresh(param_1,uVar2);
    uVar3 = (uint)(iVar1 == 1);
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(iStack_44,uStack_4c & 0xfffffffe);
    }
  }
  else {
    if (param_6 != '\0') {
      uStack_40 = 0;
      iStack_38 = param_1;
      uStack_30 = param_3;
      uStack_2c = param_4;
      iVar1 = FUN_0c821094(param_5,&uStack_40);
      return (uint)(iVar1 == 1);
    }
    uVar5 = FUN_0c7d63c8(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4);
    if ((int)uVar5 != 0) {
      uVar5 = render_sport_list(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4,0);
      uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
      uVar2 = FUN_0c7d6d04(param_1,uVar4,(int)uVar5,uVar4);
      uStack_40 = CONCAT31((int3)uRam2cb5ad7c,10);
      uStack_3c = (undefined1)((uint)uRam2cb5ad7c >> 0x18);
      uStack_3b = uRam2cb5ad80;
      cStack_3a = param_6;
      FUN_0c15dc40(&uStack_40,0x2cca1378);
      FUN_0c15dc40(&uStack_40,param_2);
      FUN_0c15dc40(&uStack_40,0x2cb47aa8);
      FUN_0c15dc40(&uStack_40,uVar2);
      FUN_0c85475c(1,0x2cca39d8,0x2cca39cc,0xcf,uVar2);
      iVar1 = iStack_38;
      if (-1 < (int)(uStack_40 << 0x1f)) {
        iVar1 = (int)&uStack_40 + 1;
      }
      uVar3 = FUN_0c845b2c(iVar1,param_5,0);
      detail_refresh(param_1,uVar2);
      FUN_0c7d63f8(param_1,extraout_r1,(int)uVar5,uVar4);
      if ((int)(uStack_40 << 0x1f) < 0) {
        FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
      }
    }
  }
  return uVar3;
}


