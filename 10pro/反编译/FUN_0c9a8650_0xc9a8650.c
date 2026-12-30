// FUN_0c9a8650 @ 0xc9a8650  (thumb)

void FUN_0c9a8650(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_4bc;
  int iStack_4b8;
  undefined1 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_20;
  
  uVar3 = param_1[4];
  uVar4 = param_1[3];
  FUN_0c130d20(6,0x2ccaba1c,0x2ccab8d0,0x2cdbaa34,uVar4,uVar3);
  func_0x0ca00c08(&uStack_4bc,0,0x4a4);
  uStack_4bc = *param_1;
  uStack_4b4 = 0x3e;
  uStack_20 = param_1[0x126];
  iVar1 = async_complete_screen_state_change(1,0x40);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb86a0c,0x2ccab8d0,0x2cdbaa34,uVar4,uVar3);
    uStack_4b0 = 0xffffffff;
    iStack_4b8 = iVar1;
    FUN_0c9a840c(&uStack_4bc);
  }
  else {
    iVar5 = iVar1;
    FUN_0c130d20(6,0x2ccaba3c,0x2ccab8d0,0x2cdbaa34,iVar1,uVar3);
    iVar2 = async_complete_screen_state_change(1,0x4a0);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb86a0c,0x2ccab8d0,0x2cdbaa34,iVar5);
      uStack_4b0 = 0xffffffff;
      iStack_4b8 = iVar2;
      FUN_0c9a840c(&uStack_4bc);
      aod_alarm_cb(iVar1);
    }
    else {
      func_0x0ca01220(iVar2,param_1,0x4a0);
      FUN_0c21df84(iVar1,iVar2);
      FUN_0c2212ac(uRam2013ed20,iVar1,&UNK_0ca68945,&UNK_0ca6851d);
    }
  }
  return;
}


