// FUN_0c2070ac @ 0xc2070ac  (thumb)

int FUN_0c2070ac(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 < 0) {
    iVar1 = param_1 + 3;
  }
  iVar1 = (param_1 / 400 + param_1 + (iVar1 >> 2) + param_1 / -100 + -0x3d) % 7;
  if (iVar1 < 4) {
    iVar1 = 0x19 - iVar1;
  }
  else {
    iVar1 = 0x20 - iVar1;
  }
  return iVar1;
}


