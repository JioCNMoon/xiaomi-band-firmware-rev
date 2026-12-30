// FUN_0c3d15fc @ 0xc3d15fc  (thumb)

int FUN_0c3d15fc(int param_1)

{
  int iVar1;
  ushort uVar2;
  ushort *puVar3;
  
  uVar2 = (ushort)*(byte *)(param_1 + 8) * 0x3c + (ushort)*(byte *)(param_1 + 4);
  if (fRam200adc1c == 0.0) {
    iVar1 = 0;
    puVar3 = (ushort *)0x200adc30;
    do {
      puVar3 = puVar3 + 1;
      if (uVar2 < *puVar3) break;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 9);
  }
  else {
    iVar1 = 0;
    puVar3 = (ushort *)0x200adc1e;
    do {
      puVar3 = puVar3 + 1;
      if (uVar2 < *puVar3) break;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 9);
  }
  return iVar1 << 8;
}


