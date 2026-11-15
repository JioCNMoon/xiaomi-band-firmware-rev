//  @ 0xc23a088  (thumb)

void FUN_0c23a088(int param_1)

{
  int iVar1;
  undefined1 auStack_34 [4];
  uint uStack_30;
  undefined4 uStack_28;
  
  if (((*(byte *)(param_1 + 8) & 0x7f) == 10) &&
     (iVar1 = func_0x0c1bbcc8(*(undefined4 *)(param_1 + 0xc)), iVar1 < 0)) {
    func_0x0c06b0e8(6,0x2c6a5bac,0x2c68b399,0x2c6a8213);
    func_0x0c4349c0(auStack_34,0,0x2c);
    uStack_30 = 0x310002;
    uStack_28 = 0x200a0204;
    func_0x0c3cd6a8(auStack_34);
    uStack_30 = uStack_30 & 0xffff0000;
    func_0x0c3ca7b4(auStack_34);
    func_0x0c06b0e8(6,0x2c6a5bc4,0x2c68b399,0x2c6a8213);
  }
  return;
}


