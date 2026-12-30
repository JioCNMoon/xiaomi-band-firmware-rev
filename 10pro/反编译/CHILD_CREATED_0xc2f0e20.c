// CHILD_CREATED @ 0xc2f0e20  (thumb)

int CHILD_CREATED(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_2dc [12];
  char cStack_2d0;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0xa8) == 0)) {
    uVar2 = selected(1);
    *(undefined4 *)(param_1 + 0xa8) = uVar2;
    iVar3 = FUN_0c2e96ec(uVar2,0,param_2);
    if (iVar3 == 0) {
      FUN_0c2e97f4(*(undefined4 *)(param_1 + 0xa8));
      *(undefined4 *)(param_1 + 0xa8) = 0;
    }
    else {
      cVar1 = FUN_0c2ec47c(param_1,auStack_2dc,0xc5);
      if (cStack_2d0 == '\0' && cVar1 == '\0') {
        return iVar3;
      }
      FUN_0c2e97f4(*(undefined4 *)(param_1 + 0xa8));
      *(undefined4 *)(param_1 + 0xa8) = 0;
    }
  }
  return 0;
}


