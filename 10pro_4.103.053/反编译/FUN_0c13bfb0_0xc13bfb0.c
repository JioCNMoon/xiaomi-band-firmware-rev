// FUN_0c13bfb0 @ 0xc13bfb0  (thumb)

void FUN_0c13bfb0(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = *(byte *)(param_1 + 0x1c);
  *(byte *)(param_1 + 0x1c) = bVar1 | 8;
  uVar3 = ((uint)bVar1 << 0x1c) >> 0x1f;
  if ((int)((uint)bVar1 << 0x1d) < 0) {
    iVar2 = FUN_0c13be4c(param_1,0x1c0618c5,0x1c0618e9);
    if ((*(code **)(param_1 + 0x14) != (code *)0x0) && (iVar2 == 0)) {
      (**(code **)(param_1 + 0x14))(param_1,0);
      *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xf7 | (byte)(uVar3 << 3);
      return;
    }
  }
  else {
    iVar2 = FUN_0c13be4c(param_1,0x1c0618b5,0x1c0618d5);
    if ((*(code **)(param_1 + 0x14) != (code *)0x0) && (iVar2 == 0)) {
      (**(code **)(param_1 + 0x14))(param_1,1);
    }
  }
  *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xf7 | (byte)(uVar3 << 3);
  return;
}


