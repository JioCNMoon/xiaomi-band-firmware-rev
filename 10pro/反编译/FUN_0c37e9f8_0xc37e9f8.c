// FUN_0c37e9f8 @ 0xc37e9f8  (thumb)

void FUN_0c37e9f8(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  byte bStack_2d;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar5 = param_1 + 6;
  bStack_2d = 0;
  iVar1 = FUN_0c37e6f0(param_1,piVar5,param_2,param_3,&bStack_2d);
  if (-1 < iVar1) {
    uVar4 = (uint)bStack_2d;
    uVar6 = uVar4;
    FUN_0c130d20(7,0x2cb746ec,0x2cb7450c,param_1[6],param_1[0xe],param_1[0xf],param_1[0xb],param_2,
                 param_3,uVar4);
    if ((param_1[0xb] == 0) || (uVar4 != 0)) {
      FUN_0c37205c(param_1,piVar5);
      pcVar3 = *(code **)(*param_1 + 0x5c);
      uVar2 = FUN_0c3725a0(param_1);
      uVar2 = (*pcVar3)(param_1,0x29,piVar5,uVar2);
      FUN_0c130d20(6,0x2cb74754,0x2cb7450c,0x26e,uVar2,param_1[0xb],param_1[0xe],param_1[0xf],
                   param_3,uVar6);
    }
    else if (param_4 == 0) {
      *(undefined1 *)((int)param_1 + 0xe) = 1;
    }
    else {
      FUN_0c371f00(param_1,piVar5);
    }
    if (-1 < param_1[5]) {
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_2c = 0x29;
      FUN_0c2297a0(param_1[5],&uStack_2c,uRam2cd46468);
    }
    return;
  }
  FUN_0c130d20(3,0x2cb746dc,0x2cb7450c,0x2cb746c8,iVar1);
  return;
}


