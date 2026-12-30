// FUN_0c9e7f94 @ 0xc9e7f94  (thumb)

undefined4 FUN_0c9e7f94(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c60c160(param_1,1,0x2ccb95f4);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    FUN_0c60b864(param_1,0x2cc05c24);
  }
  iVar2 = FUN_0c60c1c8(param_1,2,0x2cc05c70,0x2cdc0bb4);
  uVar4 = FUN_0c60c450(param_1,3,0,0);
  if ((int)((ulonglong)uVar4 >> 0x20) != 0) {
    FUN_0c60b8d8(param_1,3,0x2cc05c74);
  }
  iVar2 = func_0x0ca00658(iVar1,(int)uVar4,*(undefined1 *)(iVar2 * 4 + 0x2cdc0ba8));
  if (iVar2 == 0) {
    uVar4 = func_0x0ca00bf0(iVar1,&uStack_1c);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 == 0) {
      FUN_0c609dbc(param_1,uVar3,uStack_1c,0);
    }
    else {
      FUN_0c609dbc(param_1,uVar3,0,0);
    }
    return 1;
  }
  FUN_0c609d88(param_1);
  FUN_0c609e20(param_1,0x2cb50c2c);
  FUN_0c609dbc(param_1,extraout_r1,iVar2,0);
  return 3;
}


