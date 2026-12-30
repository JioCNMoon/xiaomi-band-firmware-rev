// FUN_0c354fe0 @ 0xc354fe0  (thumb)

void FUN_0c354fe0(int param_1)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  byte abStack_24 [4];
  
  abStack_24[0] = 0;
  FUN_0c354834(uRam20108fdc,0x21,abStack_24,1);
  uVar3 = (uint)abStack_24[0];
  abStack_24[0] = 0;
  FUN_0c354834(uRam20108fdc,0x20,abStack_24,1);
  uVar1 = (uVar3 & 1) << 8 | (uint)abStack_24[0];
  uVar3 = (uint)*(byte *)(param_1 + 0x1087);
  if (((int)(uVar1 + uVar3 * -2) < 0 == SBORROW4(uVar1,uVar3 * 2)) && (uVar3 != 0)) {
    sVar2 = (short)((int)(uVar1 - uVar3) / (int)uVar3) * (ushort)*(byte *)(param_1 + 0x1087);
    if (cRam20108fe8 == '\x01') {
      FUN_0c354834(uRam20108fdc,0x22,abStack_24,3);
      cRam20108fe8 = '\0';
    }
    FUN_0c354834(uRam20108fdc,0x22,0x20108cdc,sVar2 * 3);
    FUN_0c354bc8(param_1,sVar2,1);
  }
  return;
}


