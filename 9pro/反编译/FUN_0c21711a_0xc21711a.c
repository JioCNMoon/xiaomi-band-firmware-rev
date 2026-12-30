// FUN_0c21711a @ 0xc21711a  (thumb)

uint FUN_0c21711a(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  
  sVar1 = *(short *)(param_1 + 0x80);
  sVar2 = FUN_0c434ef0();
  sVar3 = FUN_0c1bbd02(param_1);
  uVar4 = (uint)(short)(sVar1 * (sVar2 + 0x50) + sVar3);
  return uVar4 & ~((int)uVar4 >> 0x1f);
}


