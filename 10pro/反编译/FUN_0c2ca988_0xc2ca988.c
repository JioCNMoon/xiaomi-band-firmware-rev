// FUN_0c2ca988 @ 0xc2ca988  (thumb)

void FUN_0c2ca988(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    return;
  }
  if (((param_2 != 0) && (0 < param_4)) && (param_3 != (int *)0x0)) {
    iVar1 = FUN_0c2be9a0(param_1,*(undefined4 *)(param_2 + 0x100),*(undefined4 *)(param_2 + 0x104),
                         param_4,0x10);
    if (iVar1 == 0) {
      FUN_0c2be718(param_1,0x2cb504b0,1);
    }
    else {
      FUN_0c2bea8c(param_1,*(undefined4 *)(param_2 + 0x100));
      *(int *)(param_2 + 0x100) = iVar1;
      *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x20;
      piVar4 = (int *)(iVar1 + *(int *)(param_2 + 0x104) * 0x10);
      do {
        while ((*param_3 == 0 || (param_3[2] == 0))) {
          FUN_0c2be5c4(param_1,0x2cb504c8);
          param_4 = param_4 + -1;
          if (param_4 == 0) {
            return;
          }
        }
        *(char *)(piVar4 + 1) = (char)param_3[1];
        iVar1 = func_0x0c4c85b0();
        iVar2 = FUN_0c2be940(param_1,iVar1 + 1);
        *piVar4 = iVar2;
        if (iVar2 == 0) {
LAB_0c2caa74:
          if (param_4 < 1) {
            return;
          }
          FUN_0c2be718(param_1,0x2cb504e4,1);
          return;
        }
        func_0x0c4c8db0(iVar2,*param_3,iVar1 + 1);
        iVar1 = FUN_0c2be960(param_1,param_3[3],10);
        piVar4[2] = iVar1;
        if (iVar1 == 0) {
          FUN_0c2bea8c(param_1,*piVar4);
          *piVar4 = 0;
          goto LAB_0c2caa74;
        }
        iVar2 = param_3[2];
        iVar3 = param_3[3];
        piVar4[3] = iVar3;
        func_0x0c4c8db0(iVar1,iVar2,iVar3 * 10);
        param_4 = param_4 + -1;
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000;
        *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 1;
        piVar4 = piVar4 + 4;
        param_3 = param_3 + 4;
      } while (param_4 != 0);
    }
  }
  return;
}


