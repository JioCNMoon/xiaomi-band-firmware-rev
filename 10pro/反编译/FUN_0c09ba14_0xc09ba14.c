// FUN_0c09ba14 @ 0xc09ba14  (thumb)

int FUN_0c09ba14(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4,
                undefined1 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  
  FUN_0c0ada24(&uStack_28,0,5);
  uStack_27 = param_5;
  uStack_28 = 1;
  uStack_25 = 1;
  uStack_24 = 1;
  uStack_26 = param_4;
  iVar1 = FUN_0c0837cc(param_2,param_3);
  if (iVar1 == 1) {
    iVar1 = *(int *)(param_2 + 0x2c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x10) != 0)) {
      iVar2 = FUN_0c09b20c(*(undefined1 *)(iVar1 + 1));
      if (iVar2 == 0) {
        FUN_0c0a9fa0(3,0x2cb3693c,0x36c,0x2cce1408,0x2cb36fac,*(undefined1 *)(iVar1 + 1));
        FUN_0c0838ec(param_2);
        return 0;
      }
      uVar5 = *(byte *)(iVar1 + 1) - 7 & 0xff;
      if (uVar5 < 4) {
        if (uVar5 == 3) {
          uVar3 = 0x100;
        }
        else {
          uVar3 = *(undefined4 *)(uVar5 * 4 + 0x2cce1058);
        }
        iVar4 = func_0x0c0c7d20(uVar3,*(undefined4 *)(iVar1 + 0x10));
        if (iVar4 != 0) {
          FUN_0c0a9fa0(3,0x2cb3693c,0x374,0x2cce1408,0x2cb36fcc,iVar4);
          FUN_0c09a7c8(iVar4);
        }
      }
      FUN_0c09b5e4(param_1,iVar1);
      return iVar2;
    }
    FUN_0c0838ec(param_2);
    uVar3 = 0x367;
    uVar6 = 0x2cb36f98;
  }
  else {
    uVar3 = 0x360;
    uVar6 = 0x2cb35134;
  }
  FUN_0c0a9fa0(3,0x2cb3693c,uVar3,0x2cce1408,uVar6);
  return 0;
}


