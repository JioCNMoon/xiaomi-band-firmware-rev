// FUN_0c461f94 @ 0xc461f94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c461f94(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (SBORROW4(unaff_r4,0xd2)) {
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    FUN_0c130bd8(&uStack_50,uRam00000025,8);
    iVar1 = FUN_0c12bcd8(&uStack_50);
    func_0x0c4c9520(&uStack_50,0,9);
    iVar2 = FUN_0c130bb0(uRam00000025,0x54);
    FUN_0c130bd8(&uStack_50,iVar2 + 1,6);
    iVar2 = FUN_0c12bcd8(&uStack_50);
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uVar3 = iVar1 % 10000;
    iStack_30 = iVar1 / 10000 + -0x76c;
    iStack_34 = (int)uVar3 / 100 + ((int)uVar3 >> 0x1f) + ((int)~uVar3 >> 0x1f);
    iStack_3c = iVar2 / 10000;
    iStack_44 = iVar2 % 100;
    iStack_38 = iVar1 % 100;
    iStack_40 = (iVar2 % 10000) / 100;
    uVar4 = FUN_0c134b24(&iStack_44);
    FUN_0c130d20(6,0x2cb9c400,0x2cb9d7e0,_FUN_0c462090,uVar4);
    return (int)uVar4;
  }
  if (SBORROW4(unaff_r4,0xd2)) {
    *(int *)param_3 = param_3;
    *(undefined4 *)(param_3 + 4) = unaff_r5;
    *(undefined4 *)(param_3 + 8) = unaff_r6;
    FUN_0c130d20(6,0x2cb9c3e0,uRam0c461f98,_FUN_0c461f94);
    uRam20110cd1 = 1;
    MobileSMS(0);
    iVar1 = FUN_0c2239dc(_FUN_0c461fa0);
    return iVar1;
  }
  *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0xa0) = 0;
  iVar1 = *(int *)(unaff_r4 + 8);
  if (iVar1 != 0) {
    iVar1 = func_0x0c4c7aa8();
  }
  *(undefined4 *)(unaff_r4 + 8) = 0;
  return iVar1;
}


