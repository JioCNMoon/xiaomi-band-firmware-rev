// ActVigoView @ 0xc0a5050  (thumb)

int ActVigoView(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0xe4);
  uVar1 = code128_append_pattern();
  if (0x417b < uVar1 - 1) {
    uVar1 = 0x417d;
  }
  if (uVar1 < uVar3) {
    iVar2 = -0x6c00;
  }
  else {
    iVar2 = uVar1 - uVar3;
  }
  return iVar2;
}


