// FUN_0c990a1c @ 0xc990a1c  (thumb)

undefined4 FUN_0c990a1c(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  if (param_2 < *(ushort *)(param_1 + 100)) {
    if ((int)((uint)*(byte *)(param_1 + 0x90) << 0x1f) < 0) {
      iVar1 = param_2 * 0x2c + *(int *)(param_1 + 0x68);
      *(byte *)(iVar1 + 0x28) = *(byte *)(iVar1 + 0x28) & 0xfd | (byte)((param_3 & 1) << 1);
    }
    else {
      FUN_0c130d20(6,0x2ccab058,0x2ccaaf70,0x2cdb9fb0);
    }
    return 1;
  }
  FUN_0c130d20(6,0x2ccab0a8,0x2ccaaf70,0x2cdb9fb0);
  return 0;
}


