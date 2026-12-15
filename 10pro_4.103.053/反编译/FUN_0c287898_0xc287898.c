// FUN_0c287898 @ 0xc287898  (thumb)

int FUN_0c287898(int param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_3 == (int *)0x0) {
    iVar1 = 0;
    do {
      iVar5 = iVar1;
      iVar3 = FUN_0c2877c0(param_1,iVar5);
      iVar1 = iVar5 + 1;
    } while (iVar3 == 0);
  }
  else {
    iVar5 = *param_3;
  }
  iVar1 = FUN_0c287370(param_1,0x40000002,iVar5,param_4,param_5,0);
  if (-1 < iVar1) {
    if (param_2 == 0) {
      return iVar1;
    }
    uVar2 = FUN_0ca2a76c(iVar1,param_2,*(undefined2 *)(param_1 + 4));
    if ((int)uVar2 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      uVar2 = -*piVar4;
    }
    if (*(ushort *)(param_1 + 4) == uVar2) {
      return iVar1;
    }
    FUN_0ca2661c(iVar1);
  }
  return -1;
}


