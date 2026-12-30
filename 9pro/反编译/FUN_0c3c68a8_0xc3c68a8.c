// FUN_0c3c68a8 @ 0xc3c68a8  (thumb)

int FUN_0c3c68a8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam200a1dd0;
  iVar3 = *(int *)(iRam200a1dd0 + 4);
  while( true ) {
    if (iVar3 == iVar1) {
      return 0;
    }
    iVar2 = FUN_0c3c6870(*(undefined2 *)(iVar3 + 0x10),param_1);
    if (iVar2 != 0) break;
    iVar3 = *(int *)(iVar3 + 4);
  }
  return iVar2;
}


