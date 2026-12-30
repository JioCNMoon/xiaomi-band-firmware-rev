// FUN_0c2edcb0 @ 0xc2edcb0  (thumb)

void FUN_0c2edcb0(undefined4 param_1,undefined4 *param_2,undefined1 param_3,uint param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_2dc [60];
  undefined4 uStack_2a0;
  undefined2 uStack_29c;
  undefined1 uStack_29a;
  undefined2 uStack_298;
  undefined1 auStack_296 [638];
  
  func_0x0c4c8980(auStack_2dc,0,0x2c4);
  if (0x100 < param_4) {
    iVar1 = FUN_0c3042a4(4);
    if (iVar1 != 0) {
      FUN_0c130d20(4,0x2cb53118,param_4);
    }
    param_4 = 0x100;
  }
  uStack_2a0 = *param_2;
  uStack_29c = *(undefined2 *)(param_2 + 1);
  uStack_298 = (undefined2)param_4;
  uStack_29a = param_3;
  func_0x0c4c8db0(auStack_296,param_5,param_4);
  FUN_0c2eea54(param_1,auStack_2dc,0x158);
  return;
}


