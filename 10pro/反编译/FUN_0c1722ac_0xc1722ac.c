// FUN_0c1722ac @ 0xc1722ac  (thumb)

uint FUN_0c1722ac(int param_1)

{
  uint uVar1;
  
  if (param_1 < 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (uint)(param_1 << 4) >> 0x1f;
  }
  return uVar1;
}


