// FUN_0c96e39c @ 0xc96e39c  (thumb)

void FUN_0c96e39c(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((param_2 != 0) && (((param_2 * -0xa3d7 & 0xffffU) < 0xa3e || (param_2 == 5)))) {
    uVar2 = 0;
    do {
      if (((int)((param_1 >> (uVar2 & 0xff)) << 0x1f) < 0) &&
         (iVar1 = *(int *)(uVar2 * 4 + 0x2ce0e950), iVar1 != 0)) {
        *(short *)(*(int *)(iVar1 + 4) + 2) = (short)param_2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x14);
    return;
  }
  return;
}


