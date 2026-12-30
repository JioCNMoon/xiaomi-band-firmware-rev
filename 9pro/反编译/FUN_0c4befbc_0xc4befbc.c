// FUN_0c4befbc @ 0xc4befbc  (thumb)

int FUN_0c4befbc(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = 0;
  uVar3 = 0xffffffff;
  iVar1 = 0;
  while( true ) {
    if (*(short *)(iRam200edb4c + 0x10) <= iVar1) {
      if (param_2 != (int *)0x0) {
        *param_2 = iVar2;
      }
      return -1;
    }
    if (*(int *)(*(int *)(iRam200edb4c + 0xc) + iVar1 * 0xc + 4) == param_1) break;
    uVar4 = *(uint *)(*(int *)(iRam200edb4c + 0xc) + iVar1 * 0xc);
    if (uVar4 < uVar3) {
      uVar3 = uVar4;
      iVar2 = iVar1;
    }
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


