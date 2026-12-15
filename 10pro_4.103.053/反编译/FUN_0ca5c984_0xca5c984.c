// FUN_0ca5c984 @ 0xca5c984  (thumb)

int FUN_0ca5c984(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  byte bVar2;
  int unaff_r6;
  
  if (((param_1 == 0) || (unaff_r6 = *(int *)(param_1 + 4), unaff_r6 == 0)) || (param_4 == 0)) {
    FUN_0ca3dfe4(0x2ccfe348,0x7b,0);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r6 + 0x30) << 0x1b)) {
      return -0x16;
    }
    unaff_r6 = *(int *)(param_1 + 8);
    if (unaff_r6 != 0) {
      if (*(code **)(unaff_r6 + 0x20) == (code *)0x0) {
        return -0x5f;
      }
      iVar1 = (**(code **)(unaff_r6 + 0x20))();
      if (-1 < iVar1) {
        bVar2 = *(byte *)(*(int *)(param_4 + 4) + 0x30) & 0x7f;
        if (param_5 << 0x14 < 0) {
          bVar2 = bVar2 | 0x48;
        }
        else {
          bVar2 = bVar2 | 0x40;
        }
        *(byte *)(*(int *)(param_4 + 4) + 0x30) = bVar2;
        return iVar1;
      }
      return iVar1;
    }
  }
  FUN_0ca3dfe4(0x2ccfe348,0x90,unaff_r6);
  return -0x16;
}


