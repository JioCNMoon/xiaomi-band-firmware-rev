// FUN_0c08a8f8 @ 0xc08a8f8  (thumb)

int FUN_0c08a8f8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1;
  if (param_1 != 0) {
    if (param_2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_3;
      if (param_1 != param_2) {
        iVar2 = param_1 + 4;
        iVar3 = param_2 + 4;
        for (iVar4 = param_3;
            ((iVar4 != 0 && (*(undefined1 *)(iVar3 + -4) = *(undefined1 *)(iVar2 + -4), iVar4 != 1))
            && (*(undefined1 *)(iVar3 + -3) = *(undefined1 *)(iVar2 + -3), iVar4 != 2));
            iVar4 = iVar4 + -4) {
          *(undefined1 *)(iVar3 + -2) = *(undefined1 *)(iVar2 + -2);
          if (iVar4 == 3) {
            return param_3;
          }
          *(undefined1 *)(iVar3 + -1) = *(undefined1 *)(iVar2 + -1);
          iVar2 = iVar2 + 4;
          iVar3 = iVar3 + 4;
        }
      }
    }
  }
  return iVar1;
}


