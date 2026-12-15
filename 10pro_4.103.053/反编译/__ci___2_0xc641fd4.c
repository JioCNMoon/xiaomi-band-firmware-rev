// __ci___2 @ 0xc641fd4  (thumb)

uint __ci___2(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x1c);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  if (*(char *)(param_1 + 0x15d) != '\0') {
    uVar1 = uVar1 + 1;
  }
  if (*(char *)(param_1 + 0x29e) != '\0') {
    uVar1 = uVar1 + 1;
  }
  if (*(char *)(param_1 + 0x3df) != '\0') {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


