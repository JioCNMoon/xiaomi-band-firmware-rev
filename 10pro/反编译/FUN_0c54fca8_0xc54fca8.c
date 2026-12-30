// FUN_0c54fca8 @ 0xc54fca8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54fca8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  FUN_0c130d20(6,0x2cbd287c,0x2cbd229c,0x2cd35ee8);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb8d794,0x2cbd229c,0x2cd35ee8);
    return;
  }
  func_0x0c4c8a30(param_2);
  uRam2011ad88 = 0;
  func_0x0c4c89c0(param_2,0,0);
  func_0x0c4c7c60(param_2,0,0);
  func_0x0c4c80a0(param_2,0,0);
  func_0x0c4c93c0(param_2,0,0);
  func_0x0c4c83f8(param_2,0,0);
  uRam2011ad88 = FUN_0c9a7244(param_2);
  func_0x0c4c8628(uRam2011ad88,0x150,0x1e0);
  func_0x0c4c8248(uRam2011ad88,10,0);
  uVar1 = func_0x0c4c8d58(uRam2011ad88,0);
  func_0x0c4c7fa0(uVar1,0x2cb974dc);
  func_0x0c4c9188(uVar1,2,0,0x18);
  func_0x0c4c8628(uVar1,0x78);
  uVar2 = func_0x0c4c8f30(uRam2011ad88);
  uVar3 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c8420(uVar2,0x144);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
  uVar3 = func_0x0c4c8f30(uRam2011ad88);
  func_0x0c4c8960(uVar3,1);
  uVar4 = Keyboard(0x2010ce2c);
  func_0x0c4c8e78(uVar3,uVar4,0);
  uVar4 = FUN_0c125c38(uRam2cd1a640);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c8a70(uVar3,0xe5e5e5,0);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c8420(uVar3,0x144);
  uVar4 = FUN_0c988474(uRam2011ad88);
  func_0x0c4c8628(uVar4,0x144,0x58);
  func_0x0c4c8cb8(uVar4,0x222222,0);
  uVar5 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar4,uVar5,0);
  uVar5 = FUN_0c125c38(0x2cb9c314);
  FUN_0c988688(uVar4,0x2cb417c4,uVar5);
  func_0x0c4c8ef0(uVar4,uVar2,0xe,0,0x18);
  func_0x0c4c83f0(uVar4,&UNK_0c60fbf9,7,0);
  func_0x0c4c91b0(uVar4,1);
  iVar6 = FUN_0c31ae94(0x2cb87d88,1);
  if (iVar6 == 0) {
    func_0x0c4c7fa0(uVar1,_FUN_0c54fffc);
    uVar5 = FUN_0c125c38(uRam2cd1a644);
    func_0x0c4c9490(uVar2,uVar5);
    func_0x0c4c91b0(uVar3,1);
    iVar6 = FUN_0c31ae94(0x2cb87d88,1);
  }
  else {
    iVar6 = FUN_0c31ae94(0x2cb72514,1);
    if (iVar6 == 0) {
      uVar5 = FUN_0c125c38(0x2cbd2898);
      func_0x0c4c9490(uVar2,uVar5);
    }
    else {
      uVar5 = FUN_0c125c38(0x2cbd28b4);
      func_0x0c4c9490(uVar2,uVar5);
      uVar5 = FUN_0c125c38(0x2cbd28c4);
      FUN_0c988688(uVar4,0x2cb417c4,uVar5);
    }
    iVar6 = FUN_0c31ae94(0x2cb87d88,1);
  }
  if (iVar6 == 0) {
    iVar6 = func_0x0c4c8a20(uVar3);
  }
  else {
    iVar6 = 0;
  }
  iVar7 = FUN_0c31ae94(0x2cb87d88,1);
  iVar8 = func_0x0c4c8a20(uVar1);
  iVar9 = func_0x0c4c8a20(uVar2);
  iVar7 = iVar8 + iVar9 + (uint)(iVar7 == 0) * 8 + iVar6 + 0x88;
  if (iVar7 < 0x1c5) {
    func_0x0c4c9188(uVar1,2,0,0x1e0 - iVar7 >> 1);
  }
  else {
    func_0x0c4c93c0(param_2,4,0);
  }
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
  if (iVar6 == 0) {
    func_0x0c4c8ef0(uVar4,uVar2,0xe,0,0x18);
  }
  else {
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,8);
    func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0x18);
  }
  if (iRam2011ad84 == 0) {
    iRam2011ad84 = FUN_0c981450(0x210002,&UNK_0c60fc41,0);
    return;
  }
  return;
}


