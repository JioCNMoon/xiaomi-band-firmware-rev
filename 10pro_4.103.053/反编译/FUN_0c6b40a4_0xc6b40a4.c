// FUN_0c6b40a4 @ 0xc6b40a4  (thumb)

undefined4 FUN_0c6b40a4(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  if (param_1 != piVar2) {
    if (param_2 == 0) {
      do {
        if (piVar2[2] == 0) goto LAB_0c6b40cc;
        piVar2 = (int *)*piVar2;
      } while (param_1 != piVar2);
    }
    else {
      do {
        iVar1 = piVar2[2];
        if ((param_2 == iVar1) ||
           ((iVar1 != 0 && (iVar1 = func_0x0c597140(iVar1,param_2), iVar1 == 0)))) {
LAB_0c6b40cc:
          *(short *)(piVar2 + 3) = (short)piVar2[3] + 1;
          return 1;
        }
        piVar2 = (int *)*piVar2;
      } while (param_1 != piVar2);
    }
  }
  piVar2 = (int *)func_0x0c596660(0x10);
  if (piVar2 != (int *)0x0) {
    func_0x0c595e00(piVar2,0,0x10);
    piVar2[2] = param_2;
    *(undefined2 *)(piVar2 + 3) = 1;
    iVar1 = param_1[1];
    *piVar2 = (int)param_1;
    piVar2[1] = iVar1;
    *(int **)param_1[1] = piVar2;
    param_1[1] = (int)piVar2;
    return 1;
  }
  return 0;
}


