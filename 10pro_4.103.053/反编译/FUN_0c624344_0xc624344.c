// FUN_0c624344 @ 0xc624344  (thumb)

bool FUN_0c624344(int *param_1,int *param_2)

{
  int iVar1;
  
  if (param_1[3] != param_2[3]) {
    return false;
  }
  if (((param_1[4] == param_2[4]) && ((char)param_1[5] == (char)param_2[5])) &&
     (param_1[6] == param_2[6])) {
    if (((*param_1 == 0) == (*param_2 == 0)) &&
       ((*param_1 == 0 || (iVar1 = func_0x0c597140(), iVar1 == 0)))) {
      if (((param_1[1] == 0) == (param_2[1] == 0)) &&
         ((param_1[1] == 0 || (iVar1 = func_0x0c597140(), iVar1 == 0)))) {
        if ((param_1[2] == 0) == (param_2[2] == 0)) {
          if (param_1[2] != 0) {
            iVar1 = func_0x0c597140();
            return iVar1 == 0;
          }
          return true;
        }
      }
    }
  }
  return false;
}


