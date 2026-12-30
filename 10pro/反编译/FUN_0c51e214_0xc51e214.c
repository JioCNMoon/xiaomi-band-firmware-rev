// FUN_0c51e214 @ 0xc51e214  (thumb)

void FUN_0c51e214(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_34;
  undefined1 auStack_2c [6];
  ushort uStack_26;
  
  uRam20118930 = func_0x0c4c8f30();
  func_0x0c4c9490(uRam20118930,param_3);
  uStack_34 = CONCAT13(uStack_34._3_1_,0x190000);
  uStack_34 = CONCAT22(uStack_34._2_2_,0x91fa);
  func_0x0c4c8a70(uRam20118930,uStack_34,0);
  FUN_0c3ff898(uRam20118930,0x2010cf04,0xff,0);
  func_0x0c4c8830(uRam20118930,2,0);
  func_0x0c4c8628(uRam20118930,0x172,0x200007d1);
  func_0x0c4c80a0(uRam20118930,param_2,0);
  uRam2011892c = FUN_0c48c1b8(param_1,0x200007d1);
  uRam20118928 = func_0x0c4c8d58(uRam2011892c,0);
  iVar2 = func_0x0c4c7b90(param_4,auStack_2c);
  if (iVar2 != 1) {
    FUN_0c130d20(3,0x2cbc5878,0x2cbc5d94,0x2cd2d804,param_4);
    return;
  }
  func_0x0c4c7fa0(uRam20118928,param_4);
  func_0x0c4c8628(uRam20118928,0x40);
  uVar1 = uRam20118928;
  iVar2 = (int)(0x40 - (uint)uStack_26) / 2;
  func_0x0c4c89c0(uRam20118928,iVar2,0);
  func_0x0c4c7c60(uVar1,iVar2,0);
  func_0x0c4c80a0(uVar1,iVar2,0);
  func_0x0c4c93c0(uVar1,iVar2,0);
  uRam20118924 = func_0x0c4c8f30(uRam2011892c);
  func_0x0c4c8d60(uRam20118924,0x2cbc5e58,param_5,param_6);
  func_0x0c4c8a70(uRam20118924,0xffffff,0);
  FUN_0c3ff898(uRam20118924,0x2010cf28,0xff,0);
  func_0x0c4c8ef0(uRam20118924,uRam20118928,0x13,0,10);
  func_0x0c4c8628(uRam20118924,0x200007d1);
  return;
}


