// FUN_0c4dc9e4 @ 0xc4dc9e4  (thumb)

int FUN_0c4dc9e4(int *param_1,int param_2)

{
  uint uVar1;
  int iStack_10;
  int iStack_c;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iStack_c = 0;
  }
  else if ((param_1[1] == 0) || ((uint)param_1[2] < (uint)param_1[1])) {
    if (param_2 < 0) {
      iStack_c = 0;
    }
    else {
      uVar1 = param_2 + param_1[2] + 1;
      if ((uint)param_1[1] < uVar1) {
        if (param_1[4] == 0) {
          if (uVar1 < 0x40000000) {
            iStack_10 = uVar1 * 2;
          }
          else {
            if ((int)uVar1 < 0) {
              return 0;
            }
            iStack_10 = 0x7fffffff;
          }
          if (param_1[8] == 0) {
            iStack_c = (*(code *)param_1[6])(iStack_10);
            if (iStack_c == 0) {
              (*(code *)param_1[7])(*param_1);
              param_1[1] = 0;
              *param_1 = 0;
              return 0;
            }
            func_0x0c4349f0(iStack_c,*param_1,param_1[2] + 1);
            (*(code *)param_1[7])(*param_1);
          }
          else {
            iStack_c = (*(code *)param_1[8])(*param_1,iStack_10);
            if (iStack_c == 0) {
              (*(code *)param_1[7])(*param_1);
              param_1[1] = 0;
              *param_1 = 0;
              return 0;
            }
          }
          param_1[1] = iStack_10;
          *param_1 = iStack_c;
          iStack_c = param_1[2] + iStack_c;
        }
        else {
          iStack_c = 0;
        }
      }
      else {
        iStack_c = param_1[2] + *param_1;
      }
    }
  }
  else {
    iStack_c = 0;
  }
  return iStack_c;
}


