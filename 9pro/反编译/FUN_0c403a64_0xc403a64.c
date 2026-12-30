// FUN_0c403a64 @ 0xc403a64  (thumb)

undefined4 FUN_0c403a64(int *param_1)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  
  if (10 < *param_1) {
    uVar3 = 0;
    iVar2 = param_1[899];
    puVar1 = (ushort *)(iVar2 + 0x274);
    do {
      puVar1 = puVar1 + 1;
      if (uVar3 < *puVar1) {
        uVar3 = (uint)*puVar1;
      }
    } while (puVar1 != (ushort *)(iVar2 + 0x288));
    if ((0x31 < *(ushort *)(iVar2 + 0x272)) &&
       ((uint)*(ushort *)(iVar2 + 0x280) <= (uint)*(ushort *)(iVar2 + 0x288))) {
      if ((int)(uVar3 - 5) <= (int)(uint)*(ushort *)(iVar2 + 0x288)) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}


