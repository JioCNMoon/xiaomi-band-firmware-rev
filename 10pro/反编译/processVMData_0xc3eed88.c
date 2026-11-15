// processVMData @ 0xc3eed88  (FUN_0c3a2658)

uint processVMData(byte *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = *param_1 & 1;
  if ((*param_1 & 1) == 0) {
    do {
      iVar1 = func_0x0c4c9518(*(undefined4 *)(uVar2 * 8 + 0x200ce8ec),param_1 + 1);
      if (iVar1 == 0) {
LAB_0c3eedae:
        return (uint)*(byte *)(uVar2 * 8 + 0x200ce8e8);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x37);
  }
  else {
    uVar2 = 0;
    uVar3 = *(undefined4 *)(param_1 + 8);
    do {
      iVar1 = func_0x0c4c9518(*(undefined4 *)(uVar2 * 8 + 0x200ce8ec),uVar3);
      if (iVar1 == 0) goto LAB_0c3eedae;
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x37);
  }
  return 0xffffffff;
}


