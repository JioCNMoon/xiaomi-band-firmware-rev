// FUN_0c618b48 @ 0xc618b48  (thumb)

int FUN_0c618b48(undefined8 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(char *)(param_1 + 1) == '\x03') {
    iVar1 = FUN_0c12a8bc(param_2,0x32,0x2cb4278c,*(undefined4 *)((int)param_1 + 4),*(undefined4 *)param_1,
               *(undefined4 *)((int)param_1 + 4));
    return iVar1;
  }
  iVar1 = FUN_0c12a8bc(param_2,0x32,0x2cb3a4ac,*(char *)(param_1 + 1),*param_1);
  iVar2 = FUN_0c130810(param_2,0x2cc05120);
  if (*(char *)(param_2 + iVar2) != '\0') {
    return iVar1;
  }
  puVar3 = (undefined4 *)FUN_0c1253c4();
  *(undefined1 *)(param_2 + iVar1) = *(undefined1 *)*puVar3;
  *(undefined1 *)(param_2 + iVar1 + 1) = 0x30;
  return iVar1 + 2;
}


