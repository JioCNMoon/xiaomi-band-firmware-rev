// miwear_pid @ 0xc48db6c  (thumb)

void miwear_pid(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0c130d20(4,0x2cba91dc,0x2cba8be0,0x2cd24508);
  if (param_2 != 0) {
    iVar1 = (**(code **)(iRam200eb658 + 0x18))();
    if (iVar1 == 0) {
      uVar2 = FUN_0c125c38(0x2cbadc10);
      FUN_0c40a6c4(param_2,uVar2,1,0,0);
      uVar2 = func_0x0c4c8d58(param_2,0);
      func_0x0c4c7fa0(uVar2,0x2cba91fc);
      func_0x0c4c9188(uVar2,2,0,0x98);
      uVar3 = func_0x0c4c8f30(param_2);
      func_0x0c4c8628(uVar3,0x172,0x30);
      uVar4 = Keyboard(0x2010cf28);
      func_0x0c4c8e78(uVar3,uVar4,0);
      func_0x0c4c8830(uVar3,2,0);
      uVar4 = FUN_0c125c38(0x2cba9228);
      func_0x0c4c9490(uVar3,uVar4);
      func_0x0c4c8bf8(uVar3,3);
      func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x10);
      return;
    }
    uVar2 = FUN_0c99b504(param_2);
    uVar3 = FUN_0c125c38(0x2cbadc10);
    widget_emoji_disable(uVar2,uVar3,1,0,0);
    widget12_emoji_update(uVar2,0x200d21b4);
    FUN_0c99bcc8(uVar2);
  }
  return;
}


