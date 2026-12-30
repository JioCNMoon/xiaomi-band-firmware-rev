// FUN_0c4e9128 @ 0xc4e9128  (thumb)

void FUN_0c4e9128(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 auStack_2c [5];
  
  auStack_2c[0] = uRam2cd2af64;
  auStack_2c[1] = uRam2cd2af68;
  auStack_2c[2] = uRam2cd2af6c;
  auStack_2c[3] = uRam2cd2af70;
  auStack_2c[4] = uRam2cd2af74;
  uVar4 = (uint)*(byte *)(*(int *)(param_2 + 4) + 0x26c);
  FUN_0c130d20(6,0x2cbbc064,0x2cb7aa24,0x2cd2af34,uVar4);
  if (4 < uVar4) {
    FUN_0c130d20(6,0x2cbbc080,0x2cb7aa24,0x2cd2af34,uVar4);
  }
  uVar1 = FUN_0c4e4f5c(param_1,*param_2);
  func_0x0c4c8628(uVar1,0x148,0xf9);
  uVar2 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c9188(uVar2,1,0x110,0x14);
  uVar2 = func_0x0c4c8f30(uVar1);
  uStack_30 = CONCAT13(uStack_30._3_1_,0x220000);
  uStack_30 = CONCAT22(uStack_30._2_2_,0x2222);
  func_0x0c4c8cb8(uVar2,uStack_30,0);
  uVar3 = Keyboard(0x2010cf34);
  func_0x0c4c8e78(uVar2,uVar3,0);
  uVar3 = FUN_0c125c38(*(undefined4 *)(uVar4 * 4 + 0x2cd2af50));
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8628(uVar2,0x144,0x50);
  func_0x0c4c9188(uVar2,1,0x10,0x75);
  func_0x0c4c8bf8(uVar2,3);
  uVar3 = FUN_0c513784(uVar1);
  FUN_0c5137e0();
  FUN_0c513944(uVar3,uVar4 + 1);
  func_0x0c4c8628(uVar3,0x12f,0x14);
  func_0x0c4c9188(uVar3,1,0x10,0xbb);
  if (uVar4 < 5) {
    uVar1 = func_0x0c4c8d58(uVar1,0);
    func_0x0c4c7fa0(uVar1,0x2cbbc0a4);
    func_0x0c4c9188(uVar1,1,auStack_2c[uVar4],200);
    switch(uVar4) {
    case 1:
      uVar1 = FUN_0c125c38(0x2cbba214);
      func_0x0c4c9490(uVar2,uVar1);
      uVar4 = (uint)uStack_38 >> 0x10;
      uStack_38 = CONCAT22((ushort)uVar4 & 0xff00,0xffee);
      func_0x0c4c8a70(uVar2,uStack_38);
      break;
    case 2:
      uVar1 = FUN_0c125c38(0x2cbba22c);
      func_0x0c4c9490(uVar2,uVar1);
      func_0x0c4c8a70(uVar2,0xb3ff1b,0);
      break;
    case 3:
      uVar1 = FUN_0c125c38(0x2cbba244);
      func_0x0c4c9490(uVar2,uVar1);
      func_0x0c4c8a70(uVar2,0xff7230,0);
      break;
    case 4:
      uVar1 = FUN_0c125c38(0x2cbba25c);
      func_0x0c4c9490(uVar2,uVar1);
      func_0x0c4c8a70(uVar2,0xff005d,0);
      break;
    default:
      uVar1 = FUN_0c125c38(0x2cbba1fc);
      func_0x0c4c9490(uVar2,uVar1);
      func_0x0c4c8a70(uVar2,0x2db2ff,0);
    }
  }
  return;
}


