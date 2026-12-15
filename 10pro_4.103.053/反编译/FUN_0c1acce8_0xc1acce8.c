// FUN_0c1acce8 @ 0xc1acce8  (thumb)

int FUN_0c1acce8(undefined8 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(char *)(param_1 + 1) == '\x03') {
    iVar1 = FUN_0ca46938(param_2,0x32,0x2cbe9dcc,*(undefined4 *)((int)param_1 + 4),
                         *(undefined4 *)param_1,*(undefined4 *)((int)param_1 + 4));
    return iVar1;
  }
  iVar1 = FUN_0ca46938(param_2,0x32,0x2cbbd4d0,*(char *)(param_1 + 1),*param_1);
  iVar2 = FUN_0ca4ea34(param_2,0x2cbbd4d8);
  if (*(char *)(param_2 + iVar2) != '\0') {
    return iVar1;
  }
  puVar3 = (undefined4 *)FUN_0ca41044();
  *(undefined1 *)(param_2 + iVar1) = *(undefined1 *)*puVar3;
  *(undefined1 *)(param_2 + iVar1 + 1) = 0x30;
  return iVar1 + 2;
}


