// FUN_0c2df0b0 @ 0xc2df0b0  (thumb)

int FUN_0c2df0b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  
  if ((param_2 == 0) || (param_3 != 0)) {
    if (param_1 == 0) {
      return 0x23;
    }
    if (*(int *)(param_1 + 8) << 0x17 < 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x80) + 0x20);
      if (iVar1 != -2) {
        if (iVar1 == 0) {
          pcVar2 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
          if (pcVar2 == (code *)0x0) {
            *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x20) = 0xfffffffe;
            return 6;
          }
          iVar1 = (*pcVar2)(*(int **)(param_1 + 0x60),0x2cbf4770);
          if (iVar1 == 0) {
            *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x20) = 0xfffffffe;
            return 6;
          }
          *(int *)(*(int *)(param_1 + 0x80) + 0x20) = iVar1;
        }
        if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
          iVar1 = (**(code **)(iVar1 + 0x14))(param_1,param_2,param_3);
          if (iVar1 == -1) {
            return 0;
          }
          if (iVar1 != 0) {
            return iVar1;
          }
          if (*(int *)(param_1 + 8) << 0x17 < 0) {
            iVar1 = *(int *)(*(int *)(param_1 + 0x80) + 0x24);
            if (iVar1 != -2) {
              if (iVar1 == 0) {
                pcVar2 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
                if (pcVar2 == (code *)0x0) {
                  *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x24) = 0xfffffffe;
                  goto LAB_0c2df100;
                }
                iVar1 = (*pcVar2)(*(int **)(param_1 + 0x60),0x2cbf4780);
                if (iVar1 == 0) {
                  *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x24) = 0xfffffffe;
                  goto LAB_0c2df100;
                }
                *(int *)(*(int *)(param_1 + 0x80) + 0x24) = iVar1;
              }
              if (*(code **)(iVar1 + 0x1c) != (code *)0x0) {
                (**(code **)(iVar1 + 0x1c))(param_1);
              }
            }
          }
LAB_0c2df100:
          if (*(code **)(param_1 + 0x78) != (code *)0x0) {
            (**(code **)(param_1 + 0x78))(*(undefined4 *)(param_1 + 0x74));
            *(undefined4 *)(param_1 + 0x74) = 0;
          }
          return 0;
        }
      }
    }
  }
  return 6;
}


