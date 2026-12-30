// FUN_0c5912c8 @ 0xc5912c8  (thumb)

void FUN_0c5912c8(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *unaff_r7;
  
  if (param_2 == (undefined1 *)0x0) {
    FUN_0c130d20(6,0x2cbe25b0,0x2cbe24b8,0x2cd3c248);
    return;
  }
  func_0x0c4c91b0(param_1,0x10);
  uRam2011e9e0 = func_0x0c4c81e0(unaff_r7[1],0);
  func_0x0c4c7eb8();
  func_0x0c4c9188(uRam2011e9e0,2,0);
  func_0x0c4c83f8(uRam2011e9e0,0xff,0);
  *(undefined2 *)(unaff_r7 + 3) = 0;
  *(undefined1 *)((int)unaff_r7 + 0xe) = 0;
  func_0x0c4c8cb8(uRam2011e9e0,unaff_r7[3],0);
  func_0x0c4c8900(uRam2011e9e0,0,0);
  func_0x0c4c8770(uRam2011e9e0,0,0);
  func_0x0c4c8500(uRam2011e9e0,0x28,0);
  func_0x0c4c8960(uRam2011e9e0,2);
  func_0x0c4c8628(uRam2011e9e0,0x144,0x200007d1);
  func_0x0c4c8240(uRam2011e9e0,0);
  func_0x0c4c83f0(uRam2011e9e0,&UNK_0c651041,7,*param_2);
  uVar5 = uRam2011e9e0;
  func_0x0c4c91b0(uRam2011e9e0,0x10);
  uVar2 = func_0x0c4c8f30(uVar5);
  func_0x0c4c8420(uVar2,0x144);
  func_0x0c4c8830(uVar2,2,0);
  uVar3 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c9188(uVar2,2,0,0);
  uVar3 = func_0x0c4c8f30(uVar5);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c8420(uVar3,0x144);
  func_0x0c4c8830(uVar3,2,0);
  uVar4 = Keyboard(0x2010d090);
  func_0x0c4c8e78(uVar3,uVar4,0);
  *(undefined2 *)(unaff_r7 + 7) = 0xead5;
  *(undefined1 *)((int)unaff_r7 + 0x1e) = 0xc;
  func_0x0c4c8a70(uVar3,unaff_r7[7],0);
  uVar5 = func_0x0c4c8f30(uVar5);
  func_0x0c4c8420(uVar5,0x144);
  *(undefined2 *)(unaff_r7 + 6) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0x1a) = 0xff;
  func_0x0c4c8a70(uVar5,unaff_r7[6],0);
  uVar4 = Keyboard(0x2010ce2c);
  func_0x0c4c8e78(uVar5,uVar4,0);
  uVar6 = (uint)(byte)param_2[8];
  if ((int)(uVar6 << 0x1c) < 0) {
    uVar4 = FUN_0c125c38(0x2cbe2514);
    func_0x0c4c9490(uVar2,uVar4);
    uVar4 = FUN_0c125c38(0x2cbe2508);
    func_0x0c4c9490(uVar5,uVar4);
    func_0x0c4c9490(uVar3,0x2cbc0918);
  }
  else if ((int)(uVar6 << 0x1d) < 0) {
    uVar4 = FUN_0c125c38(0x2cbe2534);
    func_0x0c4c9490(uVar2,uVar4);
    uVar4 = FUN_0c125c38(0x2cbe2528);
    func_0x0c4c9490(uVar5,uVar4);
    func_0x0c4c9490(uVar3,0x2cc9e634);
  }
  else if ((int)(uVar6 << 0x1e) < 0) {
    uVar4 = FUN_0c125c38(0x2cbe2514);
    func_0x0c4c9490(uVar2,uVar4);
    func_0x0c4c9490(uVar3,0x2cb31fd8);
    uVar4 = FUN_0c125c38(0x2cbe254c);
    func_0x0c4c9490(uVar5,uVar4);
  }
  else if (uVar6 == 1) {
    uVar4 = FUN_0c125c38(0x2cbe2514);
    func_0x0c4c9490(uVar2,uVar4);
    func_0x0c4c9490(uVar3,0x2cbaaea4);
    uVar4 = FUN_0c125c38(0x2cbe2558);
    func_0x0c4c9490(uVar5,uVar4);
  }
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0);
  func_0x0c4c8ef0(uVar5,uVar3,0xe,0);
  func_0x0c4c8090(uRam2011e9e0);
  uVar5 = unaff_r7[1];
  uVar2 = FUN_0c567c04(uVar5,*unaff_r7,param_4,0);
  func_0x0c4c8ef0(uVar2,uRam2011e9e0,0xe,0);
  uVar5 = FUN_0c988474(uVar5);
  uRam2011e9dc = uVar5;
  uVar3 = FUN_0c125c38(0x2cbe25d0);
  FUN_0c988688(uVar5,0x2cb417c4,uVar3);
  func_0x0c4c8628(uRam2011e9dc,0x144,0x58);
  uVar5 = uRam2011e9dc;
  uVar3 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar5,uVar3);
  *(undefined2 *)(unaff_r7 + 4) = 0x2222;
  *(undefined1 *)((int)unaff_r7 + 0x12) = 0x22;
  FUN_0c988510(uRam2011e9dc,unaff_r7[4]);
  func_0x0c4c83f0(uRam2011e9dc,&UNK_0c65101d,7,0);
  bVar1 = param_2[8];
  uVar6 = (uint)bVar1;
  if ((bVar1 & 8) == 0) {
    if (-1 < (int)(uVar6 << 0x1d)) {
      if ((uVar6 != 1) && ((bVar1 & 10) == 0)) goto LAB_0c591562;
LAB_0c5914d6:
      uVar5 = FUN_0c988474(unaff_r7[1]);
      uRam2011e9d8 = uVar5;
      uVar3 = FUN_0c125c38(0x2cbe25ec);
      FUN_0c988688(uVar5,0x2cb417c4,uVar3);
      func_0x0c4c8628(uRam2011e9d8,0x144,0x58);
      uVar5 = uRam2011e9d8;
      uVar3 = Keyboard(0x2010cf10);
      analyze_vigor_detail(uVar5,uVar3);
      *(undefined2 *)(unaff_r7 + 5) = 0x2222;
      *(undefined1 *)((int)unaff_r7 + 0x16) = 0x22;
      FUN_0c988510(uRam2011e9d8,unaff_r7[5]);
      func_0x0c4c83f0(uRam2011e9d8,&UNK_0c650fb5,7,*param_2);
      if ((bVar1 & 8) != 0) {
        func_0x0c4c8ef0(uRam2011e9dc,uVar2,0xe,0);
        func_0x0c4c8ef0(uRam2011e9d8,uRam2011e9dc,0xe,0);
        goto LAB_0c591562;
      }
      if (-1 < (int)(uVar6 << 0x1d)) {
        if (((int)(uVar6 << 0x1e) < 0) || (uVar6 == 1)) {
          func_0x0c4c8ef0(uRam2011e9dc,uVar2,0xe,uVar6 & 8);
          func_0x0c4c8ef0(uRam2011e9d8,uRam2011e9dc,0xe,uVar6 & 8);
        }
        goto LAB_0c591562;
      }
    }
  }
  else {
    if ((bVar1 & 10) != 0) goto LAB_0c5914d6;
    if (-1 < (int)(uVar6 << 0x1d)) goto LAB_0c591562;
  }
  func_0x0c4c8ef0(uRam2011e9dc,uVar2,0xe,0);
LAB_0c591562:
  func_0x0c4c93c0(unaff_r7[1],4,0);
  return;
}


