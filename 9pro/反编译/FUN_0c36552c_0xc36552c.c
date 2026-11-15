//  @ 0xc36552c  (thumb)

uint FUN_0c36552c(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  undefined1 auStack_148 [4];
  undefined1 uStack_144;
  undefined1 uStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_90;
  int iStack_7c;
  undefined1 auStack_58 [56];
  
  iStack_114 = param_2;
  if (param_2 == 0) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c711ec6,0x48c,0x2c711f11,0x2c711ed7,0x2c5e8ede,0x2c70d6eb);
    func_0x0c064b8a(0x2c71199a,0x48c,0);
    iStack_114 = extraout_r1;
  }
  iStack_11c = 0;
  iStack_118 = 0;
  uStack_144 = 6;
  uStack_128 = 0x1f;
  iStack_124 = 0;
  iStack_90 = 0;
  iStack_7c = 0;
  iStack_120 = 0;
  func_0x0c09cea0(auStack_58);
  iVar1 = iStack_118;
  iVar4 = iStack_11c;
  func_0x0c09986c(auStack_148);
  if (iVar4 == 0) {
    iStack_118 = iVar4;
    uStack_144 = 6;
    uStack_128 = 0x21;
    iStack_124 = iVar4;
    iStack_114 = iVar4;
    iStack_90 = iVar4;
    iStack_7c = iVar4;
    iStack_120 = iVar4;
    iStack_11c = iVar4;
    if (iVar1 != 0) {
      iStack_118 = iVar1;
      func_0x0c09cea0(auStack_58);
    }
    func_0x0c09986c(auStack_148);
    uVar2 = FUN_0c3650c4(param_1,param_2,0,&UNK_0c3e5a51);
    if (uVar2 != 0) {
      uStack_144 = 6;
      iStack_11c = 0;
      iStack_118 = 0;
      uStack_128 = 0x12;
      iStack_124 = 0;
      iStack_90 = 0;
      iStack_7c = 0;
      iStack_120 = 0;
      iStack_114 = param_2;
      func_0x0c09cea0(auStack_58);
      iVar4 = iStack_11c;
      func_0x0c09986c(auStack_148);
      if (iVar4 == 0) {
        return uVar2;
      }
      uVar3 = func_0x0c090b8c(iVar4);
      FUN_0c35e5e0(3,0x2c711f30,0x2c711ec6,0x499,0x2c711ec6,iVar4,uVar3);
    }
  }
  else if (iVar4 == -0x14) {
    iVar4 = func_0x0c09d700(0,auStack_148,param_2,0);
    func_0x0c09986c(auStack_148);
    if (iVar4 != 0) {
      uVar3 = func_0x0c090b8c(iVar4);
      FUN_0c35e5e0(3,0x2c711f60,0x2c711ec6,0x4a3,0x2c711ec6,iVar4,uVar3);
    }
    return (uint)(iVar4 == 0);
  }
  return 0;
}


