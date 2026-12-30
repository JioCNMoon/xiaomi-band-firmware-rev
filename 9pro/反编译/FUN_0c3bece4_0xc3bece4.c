// FUN_0c3bece4 @ 0xc3bece4  (thumb)

void FUN_0c3bece4(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    sVar2 = 0;
    while( true ) {
      iVar1 = (int)sVar2;
      if (*(short *)(param_1 + 0x58) <= iVar1) break;
      iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x54) + iVar1 * 4) + 0x18);
      FUN_0c3beca6();
      FUN_0c3becd4(*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar1 * 4));
      FUN_0c1d8498(*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar1 * 4));
      if (iVar3 != 0) {
        FUN_0c1c2784(iVar3);
      }
      sVar2 = sVar2 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x54) + iVar1 * 4) = 0;
    }
    FUN_0c1d8498();
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined2 *)(param_1 + 0x58) = 0;
    *(undefined2 *)(param_1 + 0x5c) = 0;
  }
  *(undefined2 *)(param_1 + 0x50) = 0xffff;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) & 0xfe;
  return;
}


