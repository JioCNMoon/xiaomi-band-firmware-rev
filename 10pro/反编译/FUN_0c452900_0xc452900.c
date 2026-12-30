// FUN_0c452900 @ 0xc452900  (thumb)

void FUN_0c452900(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 auStack_2c [4];
  ushort uStack_28;
  ushort uStack_26;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb998f0,0x2cb998e0,0x2cd1fd58);
    return;
  }
  FUN_0c130d20(6,0x2cb9992c,0x2cb9991c,0x2cd1fd58);
  uRam20110284 = param_3;
  uVar7 = param_3;
  FUN_0c130d20(6,0x2cb99940,0x2cb999d0,0x2cd1fd58,param_3);
  iVar3 = (**(code **)(iRam200eb658 + 4))(param_3 & 0xffff);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb99958,0x2cb999d0,0x2cd1fd58,param_3);
    return;
  }
  uVar4 = (**(code **)(iVar3 + 0x1c))();
  iRam20110288 = param_2;
  puRam2011028c = (undefined4 *)func_0x0c4c7a40(0x14);
  if (puRam2011028c == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb9997c,0x2cb9991c,0x2cd1fd58,uVar7);
    return;
  }
  func_0x0c4c9520(puRam2011028c,0,0x14);
  puVar1 = puRam2011028c;
  uVar5 = FUN_0c988bb4(iRam20110288);
  puVar2 = puRam2011028c;
  puVar1[2] = uVar5;
  FUN_0c988bd0(puVar2[2],*(undefined4 *)(iVar3 + 0xc));
  iVar3 = func_0x0c4c7b90(*(undefined4 *)(iVar3 + 0xc),auStack_2c);
  if ((iVar3 == 1) && (uStack_26 != 0)) {
    func_0x0c4c81b8(puRam2011028c[2],0x5000 / uStack_28);
  }
  FUN_0c130d20(6,0x2cb99994,0x2cb9991c,0x2cd1fd58,uStack_26,uStack_28);
  func_0x0c4c9188(puRam2011028c[2],2,0,0x19 - (int)(uStack_26 - 0x50) / 2);
  puVar1 = puRam2011028c;
  uVar5 = func_0x0c4c8f30(iRam20110288);
  *puVar1 = uVar5;
  uVar6 = *puRam2011028c;
  uVar5 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar6,uVar5,0);
  func_0x0c4c8830(*puRam2011028c,2,0);
  uVar6 = *puRam2011028c;
  uVar5 = FUN_0c125c38(0x2cb999bc);
  func_0x0c4c8d60(uVar6,uVar5,uVar4);
  func_0x0c4c8420(*puRam2011028c,0x144);
  func_0x0c4c9188(*puRam2011028c,2,0,0x80);
  puVar1 = puRam2011028c;
  uVar5 = func_0x0c4c8f30(iRam20110288);
  puVar1[1] = uVar5;
  uVar6 = puRam2011028c[1];
  uVar5 = Keyboard(0x2010ce2c);
  func_0x0c4c8e78(uVar6,uVar5,0);
  func_0x0c4c8830(puRam2011028c[1],2,0);
  if (param_3 == 0xc) {
    uVar4 = 0x2cb999dc;
  }
  else if (param_3 == 5) {
    uVar4 = 0x2cb99a00;
  }
  else {
    if (param_3 != 0x13) {
      if (param_3 == 0x2b) {
        uVar5 = puRam2011028c[1];
        uVar4 = FUN_0c125c38(0x2cb99a4c);
        func_0x0c4c8d60(uVar5,uVar4);
      }
      else if (param_3 < 0x100) {
        uVar6 = puRam2011028c[1];
        uVar5 = FUN_0c125c38(0x2cb99a64);
        func_0x0c4c8d60(uVar6,uVar5,uVar4);
      }
      else {
        FUN_0c130d20(6,0x2cb99a84,0x2cb999d0,0x2cd1fd58);
        iVar3 = func_0x0c4c81c0(puRam2011028c[1],1);
        if (iVar3 == 0) {
          func_0x0c4c8960(puRam2011028c[1],1);
        }
      }
      goto LAB_0c452a8c;
    }
    uVar4 = 0x2cb99a28;
  }
  uVar5 = puRam2011028c[1];
  uVar4 = FUN_0c125c38(uVar4);
  func_0x0c4c9490(uVar5,uVar4);
LAB_0c452a8c:
  func_0x0c4c8420(puRam2011028c[1],0x144);
  func_0x0c4c8bf8(puRam2011028c[1],0);
  func_0x0c4c8ef0(puRam2011028c[1],*puRam2011028c,0xe,0,8);
  puVar1 = puRam2011028c;
  uVar4 = FUN_0c988474(iRam20110288);
  puVar2 = puRam2011028c;
  puVar1[3] = uVar4;
  func_0x0c4c8628(puVar2[3],0x144,0x50);
  iVar3 = func_0x0c4c81c0(puRam2011028c[1],1);
  if (iVar3 == 0) {
    func_0x0c4c8ef0(puRam2011028c[3],puRam2011028c[1],0xe,0,0x18);
  }
  else {
    func_0x0c4c8ef0(puRam2011028c[3],*puRam2011028c,0xe,0,0x18);
  }
  func_0x0c4c8500(puRam2011028c[3],0x28,0);
  func_0x0c4c8cb8(puRam2011028c[3],0x222222,0);
  uVar5 = puRam2011028c[3];
  uVar4 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar5,uVar4,0);
  uVar5 = puRam2011028c[3];
  uVar4 = FUN_0c125c38(0x2cb99aa0);
  FUN_0c988688(uVar5,0x2cb417c4,uVar4);
  FUN_0c9885b4(puRam2011028c[3],0xffffff);
  func_0x0c4c83f0(puRam2011028c[3],&UNK_0c512d51,4,param_3);
  puVar1 = puRam2011028c;
  uVar4 = FUN_0c988474(iRam20110288);
  puVar1[4] = uVar4;
  func_0x0c4c8628(puRam2011028c[4],0x144,0x50);
  func_0x0c4c8ef0(puRam2011028c[4],puRam2011028c[3],0xe,0,8);
  func_0x0c4c8500(puRam2011028c[4],0x28,0);
  func_0x0c4c8cb8(puRam2011028c[4],0x222222,0);
  uVar5 = puRam2011028c[4];
  uVar4 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar5,uVar4,0);
  uVar5 = puRam2011028c[4];
  uVar4 = FUN_0c125c38(0x2cb99ab4);
  FUN_0c988688(uVar5,0x2cb417c4,uVar4);
  FUN_0c9885b4(puRam2011028c[4],0xffffff);
  func_0x0c4c83f0(puRam2011028c[4],&UNK_0c5128a5,4,0);
  return;
}


