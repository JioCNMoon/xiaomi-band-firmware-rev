// FUN_0ca2d710 @ 0xca2d710  (thumb)

int FUN_0ca2d710(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0ca58054(0x108);
  if (iVar2 == 0) {
    return -0xc;
  }
  iVar4 = *(int *)(param_1 + 0x14);
  iVar3 = FUN_0ca3bfa4(*(undefined4 *)(iVar4 + 0x104));
  if (-1 < iVar3) {
    *(int *)(iVar2 + 0x104) = iVar3;
    FUN_0ca4ecfc(iVar2,iVar4,0x101,iVar3,param_4);
    *(int *)(param_2 + 0x14) = iVar2;
    return 0;
  }
  FUN_0ca57f88(iVar2);
  piVar1 = (int *)FUN_0ca40254();
  return -*piVar1;
}


