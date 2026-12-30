// FUN_0c4b26bc @ 0xc4b26bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4b26bc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  uint uStack00000008;
  
  uStack00000008 = (uint)*(byte *)(unaff_r5 + 4);
  uRam20113570 = param_1;
  FUN_0c408560(param_1,*unaff_r5,unaff_r5[1],unaff_r5[2]);
  func_0x0c4c8ef0(uRam20113570,*unaff_r8,0xe);
  uVar1 = FUN_0c408c60(uRam20113570);
  FUN_0c99f4cc(uRam20113598,uVar1);
  isArray(uRam20113570,bRam200d444c);
  func_0x0c4c83f0(uVar1,&UNK_0c572435,7);
  func_0x0c4c91b0(uVar1,4);
  uRam20113574 = FUN_0c408514();
  uStack00000008 = (uint)*(byte *)(unaff_r5 + 0xb);
  FUN_0c408560(uRam20113574,unaff_r5[7],unaff_r5[8],unaff_r5[9]);
  func_0x0c4c8ef0(uRam20113574,uRam20113570,0xe);
  uVar1 = FUN_0c408c60(uRam20113574);
  FUN_0c99f4cc(uRam20113598,uVar1);
  isArray(uRam20113574,bRam200d444c ^ 1);
  func_0x0c4c83f0(uVar1,&UNK_0c572435,7,1);
  func_0x0c4c91b0(uVar1,4);
  uVar1 = func_0x0c4c8f30();
  unaff_r8[1] = uVar1;
  FUN_0c3ff898(uVar1,0x2010cf10,0xff);
  *(undefined1 *)((int)unaff_r7 + 2) = 0x66;
  *(undefined2 *)unaff_r7 = 0x6666;
  func_0x0c4c8a70(unaff_r8[1],*unaff_r7);
  func_0x0c4c8420(unaff_r8[1],0x200007d1);
  func_0x0c4c9490(unaff_r8[1],uRam20113564);
  func_0x0c4c80a0(unaff_r8[1],0x14);
  func_0x0c4c8ef0(unaff_r8[1],uRam20113574,0xe);
  uRam20113594 = FUN_0c99f480();
  uRam20113578 = FUN_0c408514();
  uStack00000008 = (uint)*(byte *)(unaff_r5 + 0x12);
  FUN_0c408560(uRam20113578,unaff_r5[0xe],unaff_r5[0xf],unaff_r5[0x10]);
  func_0x0c4c8ef0(uRam20113578,unaff_r8[1],0xe);
  uVar1 = FUN_0c408c60(uRam20113578);
  FUN_0c99f4cc(uRam20113594,uVar1);
  isArray(uRam20113578,*_FUN_0c4b28c0);
  func_0x0c4c83f0(uVar1,&UNK_0c572435,7,2);
  func_0x0c4c91b0(uVar1,4);
  uRam2011357c = FUN_0c408514();
  uStack00000008 = (uint)*(byte *)(unaff_r5 + 0x19);
  FUN_0c408560(uRam2011357c,unaff_r5[0x15],unaff_r5[0x16],unaff_r5[0x17]);
  func_0x0c4c8ef0(uRam2011357c,uRam20113578,0xe);
  uVar1 = FUN_0c408c60(uRam2011357c);
  FUN_0c99f4cc(uRam20113594,uVar1);
  isArray(uRam2011357c,*_FUN_0c4b28c0 ^ 1);
  func_0x0c4c83f0(uVar1,&UNK_0c572435,7,3);
  func_0x0c4c91b0(uVar1,4);
  FUN_0c9a7288();
  return;
}


