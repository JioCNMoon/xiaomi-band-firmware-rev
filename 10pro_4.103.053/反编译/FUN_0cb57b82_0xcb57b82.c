// FUN_0cb57b82 @ 0xcb57b82  (thumb)

void FUN_0cb57b82(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  for (iVar4 = 0; sVar1 = (short)iVar4, sVar1 < param_2; iVar4 = iVar4 + 1) {
    iVar2 = 0;
    while( true ) {
      sVar1 = sVar1 + -1;
      iVar3 = (int)sVar1;
      if (iVar3 == -1) break;
      iVar2 = (int)*(short *)(iVar4 * 6 + param_1 + iVar3 * 2) *
              (int)*(short *)(param_6 + iVar3 * 2) + iVar2;
    }
    sVar1 = *(short *)(param_3 + iVar4 * 2);
    iVar2 = *(short *)(param_5 + iVar4 * 2) * 0x8000 + iVar2 * -4;
    *(short *)(param_6 + iVar4 * 2) =
         ((short)((uint)iVar2 >> 0x10) * sVar1 +
          (short)((iVar2 >> 0x10) * (int)*(short *)(param_4 + iVar4 * 2) >> 0xf) +
         (short)((int)(short)(ushort)((uint)((iVar2 >> 1) << 0x11) >> 0x11) * (int)sVar1 >> 0xf)) *
         2;
  }
  for (iVar4 = (int)(short)((short)param_2 + -1); -1 < iVar4 << 0x10; iVar4 = iVar4 + -1) {
    iVar3 = (int)*(short *)(param_6 + iVar4 * 2) << 0xf;
    for (iVar2 = (int)(short)((short)iVar4 + 1); (short)iVar2 < param_2; iVar2 = iVar2 + 1) {
      iVar3 = iVar3 + (int)*(short *)(param_1 + iVar4 * 2 + iVar2 * 6) *
                      (int)*(short *)(param_6 + iVar2 * 2) * -4;
    }
    sVar1 = *(short *)(param_3 + iVar4 * 2);
    *(short *)(param_6 + iVar4 * 2) =
         ((short)((uint)iVar3 >> 0x10) * sVar1 +
          (short)((iVar3 >> 0x10) * (int)*(short *)(param_4 + iVar4 * 2) >> 0xf) +
         (short)((int)(short)((ushort)iVar3 >> 1) * (int)sVar1 >> 0xf)) * 2;
  }
  return;
}


