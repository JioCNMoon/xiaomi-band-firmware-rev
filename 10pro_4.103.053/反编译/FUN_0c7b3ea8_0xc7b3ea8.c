// FUN_0c7b3ea8 @ 0xc7b3ea8  (thumb)

void FUN_0c7b3ea8(void)

{
  int iVar1;
  byte *pbVar2;
  uint uStack_18;
  byte bStack_14;
  byte bStack_13;
  
  iVar1 = FUN_0c7b0cb0();
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) && (iRam20112094 != 0)) &&
     (pbVar2 = *(byte **)(iRam20112094 + 4), pbVar2 != (byte *)0x0)) {
    uStack_18 = (uint)*pbVar2;
    bStack_14 = (byte)(((uint)pbVar2[1] << 0x1c) >> 0x1c);
    bStack_13 = *(byte *)(*(int *)(iRam20112094 + 4) + 1) >> 4;
    (**(code **)(*(int *)(iVar1 + 4) + 0xfc))(*(int *)(iVar1 + 4),&uStack_18);
  }
  return;
}


