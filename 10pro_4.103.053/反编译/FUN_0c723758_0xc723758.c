// FUN_0c723758 @ 0xc723758  (thumb)

void FUN_0c723758(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (piVar2[3] == 0) {
    if (*(char *)((int)piVar2 + 0x27) == '\0') {
      return;
    }
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      *(undefined1 *)((int)piVar2 + 0x27) = 0;
      goto LAB_0c72377a;
    }
LAB_0c72376a:
    (**(code **)(iVar1 + 0x18))(iVar1);
    *(undefined1 *)((int)piVar2 + 0x27) = 0;
    if (piVar2[3] == 0) goto LAB_0c72377a;
  }
  else {
    iVar1 = *piVar2;
    if (iVar1 != 0) goto LAB_0c72376a;
    *(undefined1 *)((int)piVar2 + 0x27) = 0;
  }
  func_0x0c597748();
  piVar2[3] = 0;
LAB_0c72377a:
  FUN_0ca4ef40(6,0,0x2cc80330,0x2cc7fff4,0x2cdd76a8);
  return;
}


