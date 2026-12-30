// FUN_0c4befbe @ 0xc4befbe  (thumb)

int FUN_0c4befbe(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = 0;
  uVar3 = 0xffffffff;
  iVar1 = 0;
  while( true ) {
    if (*(short *)(*param_4 + 0x10) <= iVar1) {
      if (param_2 != (int *)0x0) {
        *param_2 = iVar2;
      }
      return -1;
    }
    iVar5 = *(int *)(*param_4 + 0xc);
    if (*(int *)(iVar5 + iVar1 * 0xc + 4) == param_1) break;
    uVar4 = *(uint *)(iVar5 + iVar1 * 0xc);
    if (uVar4 < uVar3) {
      uVar3 = uVar4;
      iVar2 = iVar1;
    }
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


