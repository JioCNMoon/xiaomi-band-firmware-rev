// FUN_0c280f68 @ 0xc280f68  (thumb)

int FUN_0c280f68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x84) != 0) {
    return *(int *)(param_1 + 0x84);
  }
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 == -1) {
    iVar1 = FUN_0c278a24(2,1,0,0,param_4);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar3 = FUN_0c27d7a4(param_1,iVar1,0);
    if (iVar3 != 0) {
      FUN_0c278c40(iVar1);
      return iVar3;
    }
    iVar1 = *(int *)(param_1 + 0x6c);
  }
  iVar1 = FUN_0ca5cd88(iVar1,param_2);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  *(undefined4 *)(param_1 + 0x80) = param_3;
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x2000;
  *(undefined4 *)(param_1 + 0x48) = 0xc27d8bd;
  FUN_0c278e90(*(undefined4 *)(param_1 + 4),(undefined4 *)(param_1 + 0x48),1);
  return 0;
}


