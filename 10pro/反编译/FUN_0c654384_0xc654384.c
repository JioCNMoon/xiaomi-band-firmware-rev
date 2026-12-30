// FUN_0c654384 @ 0xc654384  (thumb)

undefined4 FUN_0c654384(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam20126ee4;
  if ((((param_1 == (int *)0x0) || (param_3 == 0)) || (param_2 == (int *)0x0)) || (param_4 == 0)) {
    return 0x901;
  }
  if (*(char *)(iRam20126ee4 + 0x11) != '\0') {
    return 0x96f;
  }
  if (((*param_1 != 0) && (param_1[1] != 0)) && ((*param_2 != 0 && (param_2[1] != 0)))) {
    *(int *)(iRam20126ee4 + 0x24) = *param_2;
    iVar3 = param_2[1];
    *(undefined1 *)(iVar1 + 0x232) = 0;
    *(int *)(iVar1 + 0x28) = iVar3;
    *(undefined1 *)(iVar1 + 0x234) = 6;
    *(int *)(iVar1 + 0x1c) = *param_1;
    iVar3 = param_1[1];
    *(int *)(iVar1 + 0x14) = param_3;
    *(int *)(iVar1 + 0x20) = iVar3;
    *(int *)(iVar1 + 0x18) = param_4;
    uVar2 = FUN_0c655408(iVar1,9,param_3,param_4,param_4);
    return uVar2;
  }
  return 0x901;
}


