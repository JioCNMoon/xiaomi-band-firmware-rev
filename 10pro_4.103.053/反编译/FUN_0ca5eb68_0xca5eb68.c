// FUN_0ca5eb68 @ 0xca5eb68  (thumb)

int FUN_0ca5eb68(int param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  FUN_0ca42594(0x200ee8fc);
  iVar1 = *(int *)(param_1 + 0x44) + *(byte *)(*(int *)(param_1 + 0x44) + 5) + 0x10;
  for (piVar3 = (int *)iRam20134174; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if (((*(char *)((int)piVar3 + 0x4d) != '\0') && (param_2[1] == *(short *)(piVar3 + 0x1b))) &&
       (*param_2 == *(short *)((int)piVar3 + 0x6e))) {
      if (piVar3[0xd] == 0) {
        iVar2 = piVar3[0xe];
      }
      else {
        if (*(int *)(iVar1 + 0x10) != piVar3[0xd]) goto LAB_0ca5eb8a;
        iVar2 = piVar3[0xe];
      }
      if (*(int *)(iVar1 + 0xc) == iVar2) break;
    }
LAB_0ca5eb8a:
  }
  FUN_0ca42720(0x200ee8fc);
  return (int)piVar3;
}


