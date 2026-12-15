// FUN_0cbb6280 @ 0xcbb6280  (thumb)

int FUN_0cbb6280(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  int *piVar5;
  int iVar6;
  
  if (param_1 == 0) {
    iVar1 = -0x67;
  }
  else if (param_2 == 7) {
    iVar1 = 0;
  }
  else if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x40) = 0x140;
    iVar1 = FUN_0cbb6410(param_1 + 0x94,param_1 + 0x44);
    if (iVar1 == 0) {
      iVar1 = FUN_0cbb6548(param_1 + 0xe4);
      if ((((iVar1 != 0) || (iVar1 = FUN_0cbb8acc(param_1 + 0xa3c), iVar1 != 0)) ||
          (iVar1 = FUN_0cbb657c(param_1 + 0x104), iVar1 != 0)) ||
         ((iVar1 = FUN_0cbb8d00(param_1 + 0x140), iVar1 != 0 ||
          (iVar1 = FUN_0cbb66be(param_1 + 0x1094), iVar1 != 0)))) {
        return iVar1;
      }
      iVar1 = param_1 + 0x5788;
      if (iVar1 == 0) {
        iVar1 = -0x1771;
      }
      else {
        iVar6 = 0;
        piVar5 = (int *)0x2ce9e358;
        do {
          iVar3 = *piVar5;
          if (iVar3 == 0) break;
          iVar2 = piVar5[4];
          iVar6 = iVar6 + 1;
          iVar4 = iVar1 + iVar2 * 0x30;
          *(undefined4 *)(iVar4 + 0x1c) = 0;
          *(undefined4 *)(iVar4 + 0x28) = 0;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x2c) = 0;
          *(undefined4 *)(iVar4 + 0x24) = 0;
          *(undefined4 *)(iVar4 + 0x30) = 0;
          FUN_0cbba8e0(piVar5[2],piVar5[3],iVar2 * 0x30 + 0x1c + iVar1,(char)piVar5[5],iVar3,
                       piVar5[1],unaff_r4);
          piVar5 = piVar5 + 6;
        } while (iVar6 != 0xa8);
        *(undefined4 *)(param_1 + 0x5794) = 16000;
        iVar1 = 0;
        *(undefined4 *)(param_1 + 0x57a0) = 0xa0;
        iVar6 = *(int *)(param_1 + 0x578c);
        if (4 < iVar6 - 1U) {
          iVar6 = 0;
        }
        *(int *)(param_1 + 0x5798) = iVar6;
        if (0 < *(int *)(param_1 + 0x5790)) {
          *(int *)(param_1 + 0x579c) = *(int *)(param_1 + 0x5790);
        }
      }
      return iVar1;
    }
  }
  else {
    iVar1 = -0x68;
  }
  return iVar1;
}


