// FUN_0c5ecf34 @ 0xc5ecf34  (thumb)

undefined4
FUN_0c5ecf34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2a8 [256];
  undefined1 auStack_1a8 [400];
  
  func_0x0c4c8980(auStack_2a8,0,0xff);
  iVar1 = FUN_0c31adb0(0x2cbfa9dc,auStack_2a8,0);
  if (iVar1 < 1) {
    FUN_0c130d20(3,0x2cbfa9ec,0x2cbfa23c,0x2cd43df0);
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c193700(auStack_1a8);
    FUN_0c193710(auStack_1a8,2,auStack_2a8,0x80);
    uVar2 = FUN_0c194120(auStack_1a8,param_6,param_1,param_2,param_3,param_4,param_8,param_9,param_5,param_7
                );
    FUN_0c194288(auStack_1a8);
  }
  return uVar2;
}


