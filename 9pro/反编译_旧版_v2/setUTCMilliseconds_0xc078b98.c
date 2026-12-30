// setUTCMilliseconds @ 0xc078b98  (thumb)

int setUTCMilliseconds(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [4];
  
  do {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x14))
                      (*(int **)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),auStack_28,
                       auStack_20,&iStack_2c);
    iVar3 = iStack_2c - (int)auStack_28;
    iVar2 = num_redirects(auStack_28,1,iVar3,*(undefined4 *)(param_1 + 0x20));
    if (iVar2 != iVar3) goto LAB_0c078bd6;
  } while (iVar1 == 1);
  if (iVar1 == 2) {
LAB_0c078bd6:
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0c06a2d0(*(undefined4 *)(param_1 + 0x20));
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = -iVar1;
  }
  return iVar1;
}


