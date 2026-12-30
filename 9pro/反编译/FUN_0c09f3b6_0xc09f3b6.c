// FUN_0c09f3b6 @ 0xc09f3b6  (thumb)

byte FUN_0c09f3b6(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  
  uVar3 = FUN_0c09e23c(0,0x19,param_1);
  uVar4 = FUN_0c09e23c(0x1a,0x33,param_1);
  uVar4 = param_1 + 0x41U & uVar3 | uVar4 & param_1 + 0x47U;
  uVar3 = FUN_0c09e23c(0x34,0x3d,param_1,uVar4);
  uVar3 = (int)(char)uVar4 | uVar3 & param_1 - 4U;
  bVar1 = FUN_0c09e23c(0x3e,0x3e,param_1,uVar3);
  bVar5 = (byte)uVar3;
  bVar2 = FUN_0c09e23c(0x3f,0x3f,param_1);
  return bVar2 & 0x2f | bVar1 & 0x2b | bVar5;
}


