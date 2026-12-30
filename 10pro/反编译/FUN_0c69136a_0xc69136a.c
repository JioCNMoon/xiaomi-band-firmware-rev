// FUN_0c69136a @ 0xc69136a  (thumb)

undefined4 FUN_0c69136a(int param_1,int param_2,int *param_3,uint *param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_4 != (uint *)0x0) {
    if ((param_3 == (int *)0x0) || (*param_4 < 0x388)) {
      *param_4 = 0x388;
    }
    else {
      *param_4 = 0x388;
      *param_3 = param_1;
      param_3[1] = param_2;
      piVar4 = param_3;
      for (iVar3 = 0; iVar3 < param_1; iVar3 = iVar3 + 1) {
        iVar2 = iVar3;
        if (param_3[1] == 0) {
          iVar2 = -iVar3;
        }
        iVar2 = (iVar2 << 0x11) / param_1;
        uVar1 = FUN_0c690640(iVar2);
        *(undefined2 *)(piVar4 + 0x42) = uVar1;
        uVar1 = FUN_0c690640(iVar2 + -0x8000);
        *(undefined2 *)((int)piVar4 + 0x10a) = uVar1;
        piVar4 = piVar4 + 1;
      }
      param_3 = param_3 + 2;
      iVar3 = 4;
LAB_0c69139c:
      while (iVar2 = param_1 / iVar3, param_1 != iVar3 * iVar2) {
        if (iVar3 == 2) {
          iVar2 = 3;
          goto LAB_0c6913f2;
        }
        if (iVar3 == 4) {
          iVar2 = 2;
          goto LAB_0c6913f2;
        }
        iVar2 = iVar3 + 2;
        iVar3 = param_1;
        if (iVar2 < 0x7d01) {
LAB_0c6913f2:
          iVar3 = iVar2;
          if (iVar2 * iVar2 - param_1 != 0 && param_1 <= iVar2 * iVar2) {
            iVar3 = param_1;
          }
        }
      }
      *param_3 = iVar3;
      param_3[1] = iVar2;
      if (1 < iVar2) {
        param_3 = param_3 + 2;
        param_1 = iVar2;
        goto LAB_0c69139c;
      }
    }
  }
  return 0;
}


