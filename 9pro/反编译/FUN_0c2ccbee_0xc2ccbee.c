// FUN_0c2ccbee @ 0xc2ccbee  (thumb)

void FUN_0c2ccbee(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_0c1d8498();
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    if ((*(short *)(param_1 + 0x30) != 0) && (*(int *)(param_1 + 0x34) != 0)) {
      iVar1 = 0;
      while( true ) {
        if ((int)(uint)*(ushort *)(param_1 + 0x30) <= iVar1) break;
        if (*(int *)(*(int *)(param_1 + 0x34) + iVar1 * 0xc + 4) != 0) {
          FUN_0c1d8498();
          *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar1 * 0xc + 4) = 0;
        }
        iVar1 = iVar1 + 1;
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        FUN_0c1d8498();
        *(undefined4 *)(param_1 + 0x34) = 0;
      }
    }
    FUN_0c1d8498(param_1);
  }
  return;
}


