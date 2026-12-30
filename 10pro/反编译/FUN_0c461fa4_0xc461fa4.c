// FUN_0c461fa4 @ 0xc461fa4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0c461fa4(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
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
  
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  FUN_0c130bd8(&uStack_50,*(undefined4 *)(param_1 + 0x14),8);
  iVar1 = FUN_0c12bcd8(&uStack_50);
  func_0x0c4c9520(&uStack_50,0,9);
  iVar2 = FUN_0c130bb0(*(undefined4 *)(param_1 + 0x14),0x54);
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
  return uVar4 & 0xffffffff;
}


