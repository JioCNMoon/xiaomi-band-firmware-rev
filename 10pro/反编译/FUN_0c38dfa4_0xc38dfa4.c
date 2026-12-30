// FUN_0c38dfa4 @ 0xc38dfa4  (thumb)

void FUN_0c38dfa4(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*param_1 + -0x30);
  iVar2 = (int)param_1 + iVar3;
  FUN_0c130d20(6,0x2cb75f68,0x2cb71b50,*(undefined1 *)(iVar2 + 0x182),*(undefined1 *)(iVar2 + 0x183)
               ,*(undefined2 *)(iVar2 + 0x180));
  if (*(char *)(iVar2 + 0x182) != '\0') {
    iVar1 = *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar2;
    if (*(int *)(iVar1 + 0x65c) == 0x2c6) {
      FUN_0c38f4f0(iVar1,param_2);
      return;
    }
    FUN_0c38dc70(iVar2,*(undefined1 *)(iVar2 + 0x183),*(undefined2 *)(iVar2 + 0x180));
  }
  FUN_0c38f4f0(*(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar2,param_2);
  return;
}


