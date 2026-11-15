// reminder_stop_vibrator @ 0xc074aa0  (FUN_0c3a2658)

void reminder_stop_vibrator(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = *(byte *)(param_1 + 0x1c);
  *(byte *)(param_1 + 0x1c) = bVar1 | 8;
  uVar3 = ((uint)bVar1 << 0x1c) >> 0x1f;
  if ((int)((uint)bVar1 << 0x1d) < 0) {
    iVar2 = func_0x0c07493c(param_1,0x1c05c9e9,0x1c05ca0d);
    if ((*(code **)(param_1 + 0x14) != (code *)0x0) && (iVar2 == 0)) {
      (**(code **)(param_1 + 0x14))(param_1,0);
      *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xf7 | (byte)(uVar3 << 3);
      return;
    }
  }
  else {
    iVar2 = func_0x0c07493c(param_1,0x1c05c9d9,0x1c05c9f9);
    if ((*(code **)(param_1 + 0x14) != (code *)0x0) && (iVar2 == 0)) {
      (**(code **)(param_1 + 0x14))(param_1,1);
    }
  }
  *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xf7 | (byte)(uVar3 << 3);
  return;
}


