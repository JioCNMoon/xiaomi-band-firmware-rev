// FUN_0c50d34a @ 0xc50d34a  (thumb)

void FUN_0c50d34a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined1 param_9)

{
  int iVar1;
  undefined1 auStack_1b8 [296];
  int iStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  
  param_5 = param_3;
  param_6 = param_4;
  iVar1 = FUN_0c50c578();
  if (((iVar1 == 0) && (param_1 != 0x11)) || (iVar1 = FUN_0c31afe0(0x2cbbcf9c,0), iVar1 != 0)) {
    FUN_0c4bb738(param_1,param_8,param_5,param_6,param_7,param_8,param_9);
  }
  else {
    func_0x0c4c8980(auStack_1b8,0,0x1a0);
    uStack_78 = param_9;
    uStack_88 = param_5;
    uStack_84 = param_6;
    uStack_80 = param_7;
    uStack_7c = param_8;
    iStack_90 = param_1;
    FUN_0c4ee2c0(0x33,0,0,1,auStack_1b8);
  }
  return;
}


