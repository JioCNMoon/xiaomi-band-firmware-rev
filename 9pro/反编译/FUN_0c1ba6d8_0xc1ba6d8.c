// FUN_0c1ba6d8 @ 0xc1ba6d8  (thumb)

int FUN_0c1ba6d8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam200bf2c4;
  do {
    if (iVar1 == 0) {
      return 0;
    }
    iVar4 = *(int *)(iVar1 + 0x24);
    for (iVar3 = 0; iVar4 != iVar3; iVar3 = iVar3 + 1) {
      iVar2 = *(int *)(*(int *)(iVar1 + 0xc) + iVar3 * 4);
      if (iVar2 == param_1) {
        return 1;
      }
      iVar2 = FUN_0c4748d8(*(undefined4 *)(iVar2 + 8),param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    iVar1 = FUN_0c1d7964(iVar1);
  } while( true );
}


