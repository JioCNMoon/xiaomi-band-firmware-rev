// FUN_0c51dff0 @ 0xc51dff0  (thumb)

void FUN_0c51dff0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_a8;
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [68];
  
  uVar1 = func_0x0c4c8f30();
  uRam20118938 = uVar1;
  uVar2 = FUN_0c125c38(0x2cbc5e40);
  func_0x0c4c9490(uVar1,uVar2);
  uStack_a8 = CONCAT13(uStack_a8._3_1_,0x670000);
  uStack_a8 = CONCAT22(uStack_a8._2_2_,0x62ff);
  func_0x0c4c8a70(uRam20118938,uStack_a8,0);
  FUN_0c3ff898(uRam20118938,0x2010cf04,0xff,0);
  func_0x0c4c8830(uRam20118938,2,0);
  func_0x0c4c8628(uRam20118938,0x172,0x200007d1);
  uRam20118934 = func_0x0c4c8f30(param_1);
  uVar1 = FUN_0c125c54(uRam2cd1a718,uRam2cd1a71c,param_2);
  FUN_0c12a8bc(auStack_a0,0x40,uVar1,param_2);
  uVar1 = FUN_0c125c54(uRam2cd1a738,uRam2cd1a73c,param_3);
  FUN_0c12a8bc(auStack_60,0x40,uVar1,param_3);
  uVar1 = uRam20118934;
  uVar2 = FUN_0c125c38(uRam2cd1a72c);
  func_0x0c4c8d60(uVar1,uVar2,auStack_a0,auStack_60);
  func_0x0c4c8a70(uRam20118934,0xffffff,0);
  FUN_0c3ff898(uRam20118934,0x2010d0a8,0xff,0);
  func_0x0c4c8830(uRam20118934,2,0);
  func_0x0c4c80a0(uRam20118934,10,0);
  func_0x0c4c8628(uRam20118934,0x172,0x200007d1);
  return;
}


