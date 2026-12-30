// FUN_0c263dec @ 0xc263dec  (thumb)

void FUN_0c263dec(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *param_1;
  if (**(int **)(iVar2 + 0x10) == 0x27) {
    iVar2 = *(int *)(iVar2 + 4);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar2 + 4);
    }
    uVar1 = FUN_0c0645e0(0x2c6b58c1);
    FUN_0c2602d8(uVar3,uVar1,&UNK_0c2e3da1,iVar2);
  }
  else {
    FUN_0c263d18((*(int **)(iVar2 + 0x10))[1],0x27);
    is_group_def(*(undefined4 *)(iVar2 + 4));
  }
  return;
}


