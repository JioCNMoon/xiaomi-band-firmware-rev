// FUN_0c4b2574 @ 0xc4b2574  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4b2574(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0c4c93c0(param_2,0x80,0);
  iVar3 = FUN_0c31ae94(0x2cbaea80,1);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  bRam200d444c = (byte)iVar3;
  iVar3 = FUN_0c31ae94(0x2cbaea98);
  bVar2 = bRam200d444c;
  pbVar1 = _FUN_0c4b28c0;
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  *_FUN_0c4b28c0 = (byte)iVar3;
  FUN_0c130d20(6,0x2cbaf258,0x2cba8be0,0x2cd25fb4,bVar2);
  FUN_0c130d20(6,0x2cbaf278,0x2cba8be0,0x2cd25fb4,*pbVar1);
  uRam2011359c = FUN_0c125c38(0x2cbaf1cc);
  uRam201135a0 = FUN_0c125c38(0x2cbaf1e0);
  uRam201135a4 = FUN_0c125c38(_FUN_0c4b28d8);
  uRam200d4434 = FUN_0c125c38(0x2cbaf204);
  uRam200d43e0 = uRam2011359c;
  uRam200d43fc = uRam201135a0;
  uRam200d4418 = uRam201135a4;
  uRam201135a8 = uRam200d4434;
  uRam20113560 = FUN_0c125c38(0x2cbaf214);
  uRam20113564 = FUN_0c125c38(0x2cbaf224);
  uVar4 = FUN_0c125c38(0x2cbaf298);
  uRam20113590 = FUN_0c9a7260(param_2,uVar4,1,0,0);
  uRam20113580 = func_0x0c4c8f30(param_2);
  FUN_0c3ff898(uRam20113580,0x2010cf10,0xff,0);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x660000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x6666);
  func_0x0c4c8a70(uRam20113580,uStack_2c,0);
  func_0x0c4c8420(uRam20113580,0x200007d1);
  func_0x0c4c9490(uRam20113580,uRam20113560);
  func_0x0c4c80a0(uRam20113580,8,0);
  func_0x0c4c8ef0(uRam20113580,uRam20113590,0xe,0,8);
  uRam20113598 = FUN_0c99f480();
  uRam20113570 = FUN_0c408514(param_2);
  FUN_0c408560(uRam20113570,uRam200d43dc,uRam200d43e0,uRam200d43e4,0,0,uRam200d43ec);
  func_0x0c4c8ef0(uRam20113570,uRam20113580,0xe,0,8);
  uVar4 = FUN_0c408c60(uRam20113570);
  FUN_0c99f4cc(uRam20113598,uVar4);
  isArray(uRam20113570,bRam200d444c);
  func_0x0c4c83f0(uVar4,&UNK_0c572435,7,0);
  func_0x0c4c91b0(uVar4,4);
  uRam20113574 = FUN_0c408514(param_2);
  FUN_0c408560(uRam20113574,uRam200d43f8,uRam200d43fc,uRam200d4400,0,0,uRam200d4408);
  func_0x0c4c8ef0(uRam20113574,uRam20113570,0xe,0,8);
  uVar4 = FUN_0c408c60(uRam20113574);
  FUN_0c99f4cc(uRam20113598,uVar4);
  isArray(uRam20113574,bRam200d444c ^ 1);
  func_0x0c4c83f0(uVar4,&UNK_0c572435,7,1);
  func_0x0c4c91b0(uVar4,4);
  uRam20113584 = func_0x0c4c8f30(param_2);
  FUN_0c3ff898(uRam20113584,0x2010cf10,0xff,0);
  uStack_30 = CONCAT13(uStack_30._3_1_,0x660000);
  uStack_30 = CONCAT22(uStack_30._2_2_,0x6666);
  func_0x0c4c8a70(uRam20113584,uStack_30,0);
  func_0x0c4c8420(uRam20113584,0x200007d1);
  func_0x0c4c9490(uRam20113584,uRam20113564);
  func_0x0c4c80a0(uRam20113584,0x14,0);
  func_0x0c4c8ef0(uRam20113584,uRam20113574,0xe,0,8);
  uRam20113594 = FUN_0c99f480();
  uRam20113578 = FUN_0c408514(param_2);
  FUN_0c408560(uRam20113578,uRam200d4414,uRam200d4418,uRam200d441c,0,0,uRam200d4424);
  func_0x0c4c8ef0(uRam20113578,uRam20113584,0xe,0,8);
  uVar4 = FUN_0c408c60(uRam20113578);
  FUN_0c99f4cc(uRam20113594,uVar4);
  isArray(uRam20113578,*_FUN_0c4b28c0);
  func_0x0c4c83f0(uVar4,&UNK_0c572435,7,2);
  func_0x0c4c91b0(uVar4,4);
  uRam2011357c = FUN_0c408514(param_2);
  FUN_0c408560(uRam2011357c,uRam200d4430,uRam200d4434,uRam200d4438,0,0,uRam200d4440);
  func_0x0c4c8ef0(uRam2011357c,uRam20113578,0xe,0,8);
  uVar4 = FUN_0c408c60(uRam2011357c);
  FUN_0c99f4cc(uRam20113594,uVar4);
  isArray(uRam2011357c,*_FUN_0c4b28c0 ^ 1);
  func_0x0c4c83f0(uVar4,&UNK_0c572435,7,3);
  func_0x0c4c91b0(uVar4,4);
  FUN_0c9a7288(param_2,1);
  return;
}


