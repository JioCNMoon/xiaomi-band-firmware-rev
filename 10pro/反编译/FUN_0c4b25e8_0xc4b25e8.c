// FUN_0c4b25e8 @ 0xc4b25e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4b25e8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r7;
  
  *unaff_r4 = in_r3;
  uVar1 = FUN_0c125c38();
  uVar2 = _FUN_0c4b28d8;
  unaff_r4[1] = uVar1;
  uVar2 = FUN_0c125c38(uVar2);
  unaff_r4[2] = uVar2;
  uRam200d4434 = FUN_0c125c38(0x2cbaf204);
  uRam200d43e0 = *unaff_r4;
  uRam200d43fc = unaff_r4[1];
  unaff_r4[3] = uRam200d4434;
  uRam200d4418 = unaff_r4[2];
  uRam20113560 = FUN_0c125c38(0x2cbaf214);
  uRam20113564 = FUN_0c125c38(0x2cbaf224);
  FUN_0c125c38(0x2cbaf298);
  uRam20113590 = FUN_0c9a7260();
  uRam20113580 = func_0x0c4c8f30();
  FUN_0c3ff898(uRam20113580,0x2010cf10,0xff,0);
  *(undefined1 *)((int)unaff_r7 + 6) = 0x66;
  *(undefined2 *)(unaff_r7 + 1) = 0x6666;
  func_0x0c4c8a70(uRam20113580,unaff_r7[1],0);
  func_0x0c4c8420(uRam20113580,0x200007d1);
  func_0x0c4c9490(uRam20113580,uRam20113560);
  func_0x0c4c80a0(uRam20113580,8,0);
  func_0x0c4c8ef0(uRam20113580,uRam20113590,0xe,0);
  uRam20113598 = FUN_0c99f480();
  uRam20113570 = FUN_0c408514();
  FUN_0c408560(uRam20113570,uRam200d43dc,uRam200d43e0,uRam200d43e4);
  func_0x0c4c8ef0(uRam20113570,uRam20113580,0xe,0);
  uVar2 = FUN_0c408c60(uRam20113570);
  FUN_0c99f4cc(uRam20113598,uVar2);
  isArray(uRam20113570,bRam200d444c);
  func_0x0c4c83f0(uVar2,&UNK_0c572435,7,0);
  func_0x0c4c91b0(uVar2,4);
  uRam20113574 = FUN_0c408514();
  FUN_0c408560(uRam20113574,uRam200d43f8,uRam200d43fc,uRam200d4400);
  func_0x0c4c8ef0(uRam20113574,uRam20113570,0xe,0);
  uVar2 = FUN_0c408c60(uRam20113574);
  FUN_0c99f4cc(uRam20113598,uVar2);
  isArray(uRam20113574,bRam200d444c ^ 1);
  func_0x0c4c83f0(uVar2,&UNK_0c572435,7,1);
  func_0x0c4c91b0(uVar2,4);
  uRam20113584 = func_0x0c4c8f30();
  FUN_0c3ff898(uRam20113584,0x2010cf10,0xff,0);
  *(undefined1 *)((int)unaff_r7 + 2) = 0x66;
  *(undefined2 *)unaff_r7 = 0x6666;
  func_0x0c4c8a70(uRam20113584,*unaff_r7,0);
  func_0x0c4c8420(uRam20113584,0x200007d1);
  func_0x0c4c9490(uRam20113584,uRam20113564);
  func_0x0c4c80a0(uRam20113584,0x14,0);
  func_0x0c4c8ef0(uRam20113584,uRam20113574,0xe,0);
  uRam20113594 = FUN_0c99f480();
  uRam20113578 = FUN_0c408514();
  FUN_0c408560(uRam20113578,uRam200d4414,uRam200d4418,uRam200d441c);
  func_0x0c4c8ef0(uRam20113578,uRam20113584,0xe,0);
  uVar2 = FUN_0c408c60(uRam20113578);
  FUN_0c99f4cc(uRam20113594,uVar2);
  isArray(uRam20113578,*_FUN_0c4b28c0);
  func_0x0c4c83f0(uVar2,&UNK_0c572435,7,2);
  func_0x0c4c91b0(uVar2,4);
  uRam2011357c = FUN_0c408514();
  FUN_0c408560(uRam2011357c,uRam200d4430,uRam200d4434,uRam200d4438);
  func_0x0c4c8ef0(uRam2011357c,uRam20113578,0xe,0);
  uVar2 = FUN_0c408c60(uRam2011357c);
  FUN_0c99f4cc(uRam20113594,uVar2);
  isArray(uRam2011357c,*_FUN_0c4b28c0 ^ 1);
  func_0x0c4c83f0(uVar2,&UNK_0c572435,7,3);
  func_0x0c4c91b0(uVar2,4);
  FUN_0c9a7288();
  return;
}


