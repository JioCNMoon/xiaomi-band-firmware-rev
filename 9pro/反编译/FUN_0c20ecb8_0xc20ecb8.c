// FUN_0c20ecb8 @ 0xc20ecb8  (thumb)

uint FUN_0c20ecb8(uint param_1)

{
  short sVar1;
  int iVar2;
  
  if (param_1 != 0) {
    FUN_0c1bc880();
    sVar1 = sRam200b9726;
    iVar2 = FUN_0c434ef0(param_1);
    param_1 = sVar1 * 0x4c + (sRam200b9726 + -1) * iVar2;
    param_1 = param_1 & ~((int)param_1 >> 0x1f);
  }
  return param_1;
}


