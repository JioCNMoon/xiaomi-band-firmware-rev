// FUN_0c083062 @ 0xc083062  (thumb)

int FUN_0c083062(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if (param_1 != (int *)0x0) {
    iVar4 = *param_1;
    if (iVar4 == 0) {
      return 0;
    }
    uVar2 = param_1[1];
    if (((uVar2 == 0) || ((uint)param_1[2] < uVar2)) && (-1 < param_2)) {
      iVar1 = param_1[2];
      uVar5 = param_2 + 1 + iVar1;
      if (uVar5 <= uVar2) {
        return iVar4 + iVar1;
      }
      if (param_1[4] == 0) {
        if (uVar5 < 0x40000000) {
          iVar6 = uVar5 * 2;
        }
        else {
          if ((int)uVar5 < 0) {
            return 0;
          }
          iVar6 = 0x7fffffff;
        }
        pcVar3 = (code *)param_1[8];
        if (pcVar3 == (code *)0x0) {
          iVar4 = (*(code *)param_1[6])(iVar6);
          if (iVar4 != 0) {
            func_0x0c4349f0(iVar4,*param_1,param_1[2] + 1);
            (*(code *)param_1[7])(*param_1);
            goto LAB_0c0830dc;
          }
        }
        else {
          iVar4 = (*pcVar3)(iVar4,iVar6,iVar1,pcVar3,param_4);
          if (iVar4 != 0) {
LAB_0c0830dc:
            *param_1 = iVar4;
            param_1[1] = iVar6;
            return iVar4 + param_1[2];
          }
        }
        (*(code *)param_1[7])(*param_1);
        *param_1 = iVar4;
        param_1[1] = iVar4;
        return iVar4;
      }
    }
  }
  return 0;
}


