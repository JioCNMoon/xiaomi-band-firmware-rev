// FUN_0c1d1170 @ 0xc1d1170  (thumb)

undefined4 FUN_0c1d1170(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_30;
  int iStack_28;
  
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_48 = 0xc1d0329;
  iVar2 = 1000;
  uStack_4c = 0x7a;
  uStack_54 = 2;
  uStack_40 = FUN_0ca9dcb8(param_3,param_4,1000,0);
  iStack_38 = iVar2 * 1000;
  iStack_28 = iStack_38;
  uStack_30 = uStack_40;
  if (*param_1 == 0) {
    iVar2 = FUN_0ca6b628(1,&uStack_54,param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_0ca6b89c(*param_1,0,&uStack_40,0);
      if (iVar2 == 0) {
        FUN_0ca4ef40(6,0,0x2cbc77a0,0x2cd77878);
        goto LAB_0c1d11e0;
      }
      FUN_0ca4ef40(3,0,0x2cbc7778,0x2cd77878,iVar2);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cbc7750,0x2cd77878,iVar2);
    }
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbc772c,0x2cd77878);
LAB_0c1d11e0:
    uVar1 = 0;
  }
  return uVar1;
}


