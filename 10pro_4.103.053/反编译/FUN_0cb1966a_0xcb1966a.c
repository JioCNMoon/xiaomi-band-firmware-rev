// FUN_0cb1966a @ 0xcb1966a  (thumb)

int FUN_0cb1966a(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *param_1;
    if (iVar4 != 0) {
      uVar2 = param_1[1];
      if ((uVar2 == 0) || ((uint)param_1[2] < uVar2)) {
        if (param_2 < 0) {
          iVar4 = 0;
        }
        else {
          uVar1 = param_2 + param_1[2] + 1;
          if (uVar2 < uVar1) {
            if (param_1[4] == 0) {
              if (uVar1 < 0x40000000) {
                iVar3 = uVar1 * 2;
              }
              else {
                if ((int)uVar1 < 0) {
                  return 0;
                }
                iVar3 = 0x7fffffff;
              }
              if ((code *)param_1[8] == (code *)0x0) {
                iVar4 = (*(code *)param_1[6])(iVar3);
                if (iVar4 == 0) {
                  (*(code *)param_1[7])(*param_1);
                  param_1[1] = 0;
                  *param_1 = 0;
                  return 0;
                }
                func_0x0cbbb388(iVar4,*param_1,param_1[2] + 1);
                (*(code *)param_1[7])(*param_1);
              }
              else {
                iVar4 = (*(code *)param_1[8])(iVar4,iVar3);
                if (iVar4 == 0) {
                  (*(code *)param_1[7])(*param_1);
                  param_1[1] = 0;
                  *param_1 = 0;
                  return 0;
                }
              }
              param_1[1] = iVar3;
              *param_1 = iVar4;
              iVar4 = iVar4 + param_1[2];
            }
            else {
              iVar4 = 0;
            }
          }
          else {
            iVar4 = iVar4 + param_1[2];
          }
        }
      }
      else {
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}


