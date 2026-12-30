// FUN_0c12825c @ 0xc12825c  (thumb)

undefined4 FUN_0c12825c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  if (1 < *(ushort *)(param_1 + 0x5c)) {
    uVar2 = 1;
    iVar3 = *(int *)(param_1 + 100);
    do {
      if (*(int *)(iVar3 + 0x2c) == 2) {
        *(short *)(param_1 + 0x8a) = (short)uVar2;
        *(short *)(param_1 + 0x8c) = (short)*(undefined4 *)(iVar3 + 0x40);
        goto LAB_0c128294;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x28;
    } while (uVar2 != *(ushort *)(param_1 + 0x5c));
  }
  if (*(short *)(param_1 + 0x8a) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
LAB_0c128294:
    uVar1 = 0;
  }
  return uVar1;
}


