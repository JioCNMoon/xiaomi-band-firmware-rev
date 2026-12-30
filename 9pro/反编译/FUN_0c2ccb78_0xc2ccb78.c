// FUN_0c2ccb78 @ 0xc2ccb78  (thumb)

void FUN_0c2ccb78(ushort *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  while( true ) {
    if ((int)(uint)*param_1 <= iVar2) break;
    iVar1 = iVar2 * 0x38 + *(int *)(param_1 + 2);
    if (*(int *)(iVar1 + 0x18) != 0) {
      FUN_0c1d8498();
      *(undefined4 *)(iVar1 + 0x18) = 0;
    }
    if ((*(short *)(iVar1 + 0x30) != 0) && (*(int *)(iVar1 + 0x34) != 0)) {
      iVar3 = 0;
      while( true ) {
        if ((int)(uint)*(ushort *)(iVar1 + 0x30) <= iVar3) break;
        if (*(int *)(*(int *)(iVar1 + 0x34) + iVar3 * 0xc + 4) != 0) {
          FUN_0c1d8498();
          *(undefined4 *)(*(int *)(iVar1 + 0x34) + iVar3 * 0xc + 4) = 0;
        }
        iVar3 = iVar3 + 1;
      }
      if (*(int *)(iVar1 + 0x34) != 0) {
        FUN_0c1d8498();
        *(undefined4 *)(iVar1 + 0x34) = 0;
      }
    }
    iVar2 = iVar2 + 1;
  }
  if (*(int *)(param_1 + 2) != 0) {
    FUN_0c1d8498();
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}


