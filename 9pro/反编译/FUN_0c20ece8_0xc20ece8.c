// FUN_0c20ece8 @ 0xc20ece8  (thumb)

uint FUN_0c20ece8(uint param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  if (param_1 != 0) {
    sVar1 = *(short *)(param_1 + 0x80);
    sVar2 = FUN_0c434ef0();
    sVar3 = FUN_0c1bbd02(param_1);
    param_1 = (uint)(short)(sVar1 * (sVar2 + 0x4c) + sVar3);
    param_1 = param_1 & ~((int)param_1 >> 0x1f);
  }
  return param_1;
}


