// FUN_0c3284f4 @ 0xc3284f4  (thumb)

void FUN_0c3284f4(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if ((char)param_1[2] == '\x02') {
    if (iVar3 != 0) {
      param_2 = param_2 + 3;
      iVar3 = iVar3 * 3 + param_2;
      do {
        uVar1 = *(undefined1 *)(param_2 + -1);
        *(undefined1 *)(param_2 + -1) = *(undefined1 *)(param_2 + -3);
        *(undefined1 *)(param_2 + -3) = uVar1;
        param_2 = param_2 + 3;
      } while (param_2 != iVar3);
      return;
    }
  }
  else if (((char)param_1[2] == '\x06') && (iVar3 != 0)) {
    iVar2 = 0;
    param_2 = param_2 + 4;
    do {
      uVar1 = *(undefined1 *)(param_2 + -4);
      iVar2 = iVar2 + 1;
      *(undefined1 *)(param_2 + -4) = *(undefined1 *)(param_2 + -2);
      *(undefined1 *)(param_2 + -2) = uVar1;
      param_2 = param_2 + 4;
    } while (iVar3 != iVar2);
    return;
  }
  return;
}


