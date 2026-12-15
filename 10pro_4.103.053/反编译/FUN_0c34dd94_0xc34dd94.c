// FUN_0c34dd94 @ 0xc34dd94  (thumb)

int FUN_0c34dd94(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_2f4 [12];
  char cStack_2e8;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0xa8) == 0)) {
    uVar2 = FUN_0c3484d4(1);
    *(undefined4 *)(param_1 + 0xa8) = uVar2;
    iVar3 = FUN_0c348538(uVar2,param_1,param_2);
    if (iVar3 == 0) {
      FUN_0c348640(*(undefined4 *)(param_1 + 0xa8));
      *(undefined4 *)(param_1 + 0xa8) = 0;
    }
    else {
      cVar1 = FUN_0c34ba98(param_1,auStack_2f4,0xcf);
      if (cStack_2e8 == '\0' && cVar1 == '\0') {
        return iVar3;
      }
      FUN_0c348640(*(undefined4 *)(param_1 + 0xa8));
      *(undefined4 *)(param_1 + 0xa8) = 0;
    }
  }
  return 0;
}


