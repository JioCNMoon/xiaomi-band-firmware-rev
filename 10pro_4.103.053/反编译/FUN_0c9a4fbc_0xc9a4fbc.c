// FUN_0c9a4fbc @ 0xc9a4fbc  (thumb)

uint FUN_0c9a4fbc(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  uVar1 = uVar2 & 1;
  if ((int)(uVar2 << 0x1e) < 0) {
    uVar1 = uVar1 + 1;
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


