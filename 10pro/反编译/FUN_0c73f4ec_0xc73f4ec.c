// FUN_0c73f4ec @ 0xc73f4ec  (FUN_0c3a2658)

uint FUN_0c73f4ec(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  uVar2 = func_0x0c7358a4(0);
  if ((((uVar2 != 0) && (pbVar1 = (byte *)(uVar2 + 0x102), uVar2 = *pbVar1 & 1, (*pbVar1 & 1) != 0))
      && (param_1 != 0)) &&
     (uVar2 = *(byte *)(param_1 + 0x5a) & 8, (*(byte *)(param_1 + 0x5a) & 8) != 0)) {
    uVar2 = *(byte *)(param_1 + 99) & 1;
  }
  return uVar2;
}


