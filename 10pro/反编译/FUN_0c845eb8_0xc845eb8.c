// FUN_0c845eb8 @ 0xc845eb8  (thumb)

uint FUN_0c845eb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,byte param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  int iStack_3c;
  undefined4 auStack_38 [2];
  int iStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar4 = (uint)param_7;
  uVar3 = param_5;
  uVar1 = uVar4;
  FUN_0c85475c(1,0x2cca3a90,0x2cca3a78,0xf1,param_5,uVar4);
  if (uVar4 == 0) {
    uVar1 = FUN_0c845be4(param_5,param_6);
  }
  else {
    iVar2 = FUN_0c7d63a0(param_3,param_4);
    if (iVar2 != 0) {
      auStack_38[0] = 0;
      iStack_30 = param_1;
      uStack_28 = param_3;
      uStack_24 = param_4;
      iVar2 = FUN_0c821094(param_6,auStack_38);
      return (uint)(iVar2 == 1);
    }
    uVar5 = FUN_0c7d62d8(param_3,param_4);
    if ((int)uVar5 == 0) {
      FUN_0c85475c(3,0x2cca3a08,0x2cca39cc,0xdd,uVar3,uVar1);
      return 0;
    }
    uVar3 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4);
    uStack_44 = CONCAT31((int3)uRam2cb5ad7c,10);
    uStack_40 = (undefined1)((uint)uRam2cb5ad7c >> 0x18);
    uStack_3f = uRam2cb5ad80;
    uStack_3e = 0;
    FUN_0c15dc40(&uStack_44,0x2cca1378);
    FUN_0c15dc40(&uStack_44,param_5);
    FUN_0c15dc40(&uStack_44,0x2cb47aa8);
    FUN_0c15dc40(&uStack_44,uVar3);
    iStack_30 = iStack_3c;
    if (-1 < (int)(uStack_44 << 0x1f)) {
      iStack_30 = (int)&uStack_44 + 1;
    }
    auStack_38[0] = 2;
    iVar2 = FUN_0c821094(param_6,auStack_38);
    detail_refresh(param_1,uVar3);
    uVar1 = (uint)(iVar2 == 1);
    if ((int)(uStack_44 << 0x1f) < 0) {
      FUN_0c688864(iStack_3c,uStack_44 & 0xfffffffe);
    }
  }
  return uVar1;
}


