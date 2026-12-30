// FUN_0c221870 @ 0xc221870  (thumb)

int FUN_0c221870(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 0x98) == -1) || (*(int *)(param_1 + 0xbc) != 0)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = Surname();
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_0c1245bc();
      return -*piVar2;
    }
    *(undefined4 *)(param_1 + 0xac) = param_3;
    *(undefined4 *)(param_1 + 0x74) = &UNK_0c2e0779;
    FUN_0c21c1b0(*(undefined4 *)(param_1 + 4),(undefined4 *)(param_1 + 0x74),1,&UNK_0c2e0779,param_4
                );
    iVar1 = 0;
  }
  return iVar1;
}


