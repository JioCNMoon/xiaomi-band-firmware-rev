// FUN_0c1d0712 @ 0xc1d0712  (thumb)

void FUN_0c1d0712(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_2c = param_4;
  iVar1 = FUN_0c1d1b78(param_1,&uStack_2c);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cbc724c,0x2cd776f4);
  }
  *(undefined8 *)(param_1 + 0x368) = 0;
  iVar1 = *(int *)(param_1 + 0x374) * 0x2c + param_1;
  *(undefined4 *)(param_1 + 0x370) = uStack_2c;
  uStack_14 = *(undefined4 *)(param_1 + 0x37c);
  uStack_1c = *(undefined4 *)(iVar1 + 0x2f8);
  uStack_18 = *(undefined4 *)(iVar1 + 0x2f4);
  uStack_20 = 0;
  iVar1 = FUN_0c287898(0x2cd80ea0,auStack_28,0,1,0);
  if ((-1 < iVar1) && (iVar1 = FUN_0c2874e0(), -1 < iVar1)) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cbc7284,0x2cd77788);
  return;
}


