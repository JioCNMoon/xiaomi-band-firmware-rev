// FUN_0c2cafc4 @ 0xc2cafc4  (thumb)

void FUN_0c2cafc4(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)((int)param_1 + 9) != '\x10') {
    return;
  }
  iVar3 = *param_1 * (uint)*(byte *)((int)param_1 + 10);
  if (iVar3 != 0) {
    iVar2 = 0;
    param_2 = param_2 + 2;
    do {
      uVar1 = *(undefined1 *)(param_2 + -2);
      iVar2 = iVar2 + 1;
      *(undefined1 *)(param_2 + -2) = *(undefined1 *)(param_2 + -1);
      *(undefined1 *)(param_2 + -1) = uVar1;
      param_2 = param_2 + 2;
    } while (iVar3 - iVar2 != 0);
  }
  return;
}


