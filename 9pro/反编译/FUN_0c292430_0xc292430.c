// FUN_0c292430 @ 0xc292430  (thumb)

void FUN_0c292430(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x60) != 0) {
    iVar2 = 0;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x60);
      if ((int)(uint)*(ushort *)(param_1 + 0x5c) <= iVar2) break;
      iVar4 = iVar2 * 0x14;
      iVar3 = iVar1 + iVar4;
      if (*(int *)(iVar1 + iVar4) != 0) {
        FUN_0c070790();
        *(undefined4 *)(iVar1 + iVar4) = 0;
      }
      if (*(int *)(iVar3 + 8) != 0) {
        iVar1 = 0;
        while( true ) {
          if ((int)(uint)*(ushort *)(iVar3 + 4) <= iVar1) break;
          if (*(int *)(*(int *)(iVar3 + 8) + iVar1 * 4) != 0) {
            FUN_0c070790();
            *(undefined4 *)(*(int *)(iVar3 + 8) + iVar1 * 4) = 0;
          }
          iVar1 = iVar1 + 1;
        }
        if (*(int *)(iVar3 + 8) != 0) {
          FUN_0c070790();
          *(undefined4 *)(iVar3 + 8) = 0;
        }
      }
      iVar2 = iVar2 + 1;
    }
    if (iVar1 != 0) {
      FUN_0c070790(iVar1);
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x5a) = 0;
  return;
}


