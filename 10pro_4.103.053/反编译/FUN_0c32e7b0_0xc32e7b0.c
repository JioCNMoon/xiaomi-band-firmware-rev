// FUN_0c32e7b0 @ 0xc32e7b0  (thumb)

void FUN_0c32e7b0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_0c32e5d4(param_1 + 4,0x40);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0;
    *(undefined1 *)((int)piVar1 + 2) = 0;
    piVar2 = piVar1;
    do {
      *(undefined1 *)((int)piVar2 + 3) = 0;
      if (piVar2 == piVar1 + 0xf) break;
      *(undefined1 *)(piVar2 + 1) = 0;
      *(undefined1 *)((int)piVar2 + 5) = 0;
      *(undefined1 *)((int)piVar2 + 6) = 0;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1 + 0x10);
    *piVar1 = param_1;
    piVar1[1] = param_2;
    if (param_3 == (int *)0x0) {
      piVar1[0xb] = (int)piVar1;
    }
    else {
      piVar1[0xb] = (int)param_3;
      if (piVar1 != param_3) {
        piVar1[0xd] = param_3[0xc];
        param_3[0xc] = (int)piVar1;
        param_3[0xe] = param_3[0xe] + 1;
      }
    }
    *(int **)(param_2 + 4) = piVar1;
  }
  return;
}


