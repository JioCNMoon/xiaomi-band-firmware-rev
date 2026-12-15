// process_btn_cb @ 0xc53edf1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * process_btn_cb(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  piVar3 = (int *)param_1[0x11];
  *param_1 = _DAT_0c53ef18;
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    func_0x0c9c1c5c(piVar3);
  }
  piVar3 = (int *)param_1[0xd];
  if (piVar3 != (int *)0x0) {
    piVar4 = (int *)param_1[0xe];
    if (piVar3 != piVar4) {
      do {
        piVar4 = piVar4 + -1;
        iVar1 = *piVar4;
        *piVar4 = 0;
        if (iVar1 != 0) {
          if (*(int *)(iVar1 + 0x134) != 0) {
            func_0x0ca57f88();
          }
          func_0x0c9c1eac(iVar1,0x188);
        }
      } while (piVar3 != piVar4);
      piVar4 = (int *)param_1[0xd];
    }
    param_1[0xe] = piVar3;
    func_0x0c9c1eac(piVar4,param_1[0xf] - (int)piVar4);
  }
  if ((int)((uint)*(byte *)(param_1 + 9) << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[0xb],param_1[9] & 0xfffffffe);
  }
  func_0x0c53df64(param_1 + 4);
  iVar1 = param_1[1];
  *param_1 = _DAT_0c53ef1c;
  if (iVar1 != 0) {
    iVar5 = param_1[2];
    if (iVar1 != iVar5) {
      do {
        while( true ) {
          piVar3 = *(int **)(iVar5 + -4);
          iVar6 = iVar5 + -0x10;
          if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)(*piVar3 + 8))(piVar3);
            func_0x0c9c1c5c(piVar3);
          }
          piVar3 = *(int **)(iVar5 + -0xc);
          iVar5 = iVar6;
          if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0))
          break;
          if (iVar1 == iVar6) goto LAB_0c53eeca;
        }
        (**(code **)(*piVar3 + 8))(piVar3);
        func_0x0c9c1c5c(piVar3);
      } while (iVar1 != iVar6);
LAB_0c53eeca:
      iVar5 = param_1[1];
    }
    param_1[2] = iVar1;
    func_0x0c9c1eac(iVar5,param_1[3] - iVar5);
  }
  func_0x0c9c1eac(param_1,0x48);
  return param_1;
}


