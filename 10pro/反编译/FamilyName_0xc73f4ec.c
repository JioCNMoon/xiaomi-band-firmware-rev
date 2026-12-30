// FamilyName @ 0xc73f4ec  (thumb)

uint FamilyName(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  uVar2 = FUN_0c7358a4(0);
  if ((((uVar2 != 0) && (pbVar1 = (byte *)(uVar2 + 0x102), uVar2 = *pbVar1 & 1, (*pbVar1 & 1) != 0))
      && (param_1 != 0)) &&
     (uVar2 = *(byte *)(param_1 + 0x5a) & 8, (*(byte *)(param_1 + 0x5a) & 8) != 0)) {
    uVar2 = *(byte *)(param_1 + 99) & 1;
  }
  return uVar2;
}


