// FUN_0c9ab314 @ 0xc9ab314  (thumb)

void FUN_0c9ab314(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = func_0x0ca01398(0x2013ed74);
    if (iVar2 == 0) {
      piVar1 = (int *)func_0x0ca00c98(0x2013ed74);
      while (piVar1 != (int *)0x0) {
        if (param_2 == piVar1[1]) {
          param_1 = *piVar1;
          if (param_1 != 0) goto LAB_0c9ab324;
          break;
        }
        piVar1 = (int *)func_0x0ca00fb8(0x2013ed74);
      }
    }
    FUN_0c130d20(4,0x2ccac24c,0x2ccabec8,0x2cdbb28c,param_2);
  }
  else {
LAB_0c9ab324:
    iVar2 = *(int *)(param_1 + 0x24);
    if (param_3 == 0) {
      if (iVar2 != 0) {
        iVar2 = iVar2 + -1;
      }
      *(int *)(param_1 + 0x24) = iVar2;
      iVar2 = func_0x0ca01398(0x2013ed74);
      if (iVar2 == 0) {
        piVar1 = (int *)func_0x0ca00c98(0x2013ed74);
        while (piVar1 != (int *)0x0) {
          if (param_2 == piVar1[1]) {
            if (*piVar1 == 0) {
              return;
            }
            if (*(int *)(*piVar1 + 0x24) != 0) {
              return;
            }
            func_0x0ca00648(0x2013ed74);
            func_0x0ca008d0(piVar1);
            return;
          }
          piVar1 = (int *)func_0x0ca00fb8(0x2013ed74);
        }
      }
    }
    else {
      *(int *)(param_1 + 0x24) = iVar2 + 1;
      iVar2 = func_0x0ca01398(0x2013ed74);
      if (iVar2 == 0) {
        piVar1 = (int *)func_0x0ca00c98(0x2013ed74);
        while (piVar1 != (int *)0x0) {
          if (param_2 == piVar1[1]) {
            iVar2 = *piVar1;
            if (iVar2 != 0) {
              if (param_1 == iVar2) {
                return;
              }
              FUN_0c130d20(4,0x2ccac274,0x2ccabec8,0x2cdbb274,*(undefined2 *)(iVar2 + 0x16),
                           *(undefined2 *)(iVar2 + 0x14));
              FUN_0c130d20(4,0x2ccac2a4,0x2ccabec8,0x2cdbb274,*(undefined2 *)(param_1 + 0x16),
                           *(undefined2 *)(param_1 + 0x14));
              return;
            }
            break;
          }
          piVar1 = (int *)func_0x0ca00fb8(0x2013ed74);
        }
      }
      piVar1 = (int *)func_0x0ca004e8(0x2013ed74);
      if (piVar1 != (int *)0x0) {
        *piVar1 = param_1;
        piVar1[1] = param_2;
        return;
      }
      FUN_0c130d20(3,0x2ccac2c0,0x2ccabec8,0x2cdbb274,*(undefined2 *)(param_1 + 0x16),
                   *(undefined2 *)(param_1 + 0x14));
    }
  }
  return;
}


