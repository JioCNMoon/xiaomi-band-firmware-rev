// FUN_0c27ecf4 @ 0xc27ecf4  (thumb)

int FUN_0c27ecf4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 0x6c) == -1) || (*(int *)(param_1 + 0x90) != 0)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0ca5cd88();
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_0ca40254();
      return -*piVar2;
    }
    *(undefined4 *)(param_1 + 0x80) = param_3;
    *(undefined4 *)(param_1 + 0x48) = 0xc27d8bd;
    FUN_0c278e90(*(undefined4 *)(param_1 + 4),(undefined4 *)(param_1 + 0x48),1,0xc27d8bd,param_4);
    iVar1 = 0;
  }
  return iVar1;
}


