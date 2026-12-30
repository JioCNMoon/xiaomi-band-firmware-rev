// FUN_0c09f422 @ 0xc09f422  (thumb)

int FUN_0c09f422(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = FUN_0c09e23c(0x41,0x5a,param_1);
  uVar3 = FUN_0c09e23c(0x61,0x7a,param_1);
  uVar3 = param_1 - 0x40U & uVar2 | uVar3 & param_1 - 0x46U;
  uVar2 = FUN_0c09e23c(0x30,0x39,param_1,uVar3);
  uVar3 = (int)(char)uVar3 | uVar2 & param_1 + 5U;
  uVar2 = FUN_0c09e23c(0x2b,0x2b,param_1,uVar3);
  uVar2 = (int)(char)uVar3 | uVar2 & param_1 + 0x14U;
  bVar1 = FUN_0c09e23c(0x2f,0x2f,param_1,uVar2);
  return (int)(char)(((byte)uVar2 | (char)param_1 + 0x11U & bVar1) - 1);
}


