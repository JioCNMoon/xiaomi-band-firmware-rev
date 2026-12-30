// FUN_0c3185b4 @ 0xc3185b4  (thumb)

void FUN_0c3185b4(int param_1,undefined2 param_2,uint *param_3)

{
  int iVar1;
  undefined2 uStack_18;
  short sStack_16;
  int *piStack_14;
  
  if (param_1 == 5) {
    pluginsInstalled(uRam200d4edc,&UNK_0c39dc2d,&UNK_0c39dc2d,param_3,1);
  }
  else {
    if ((param_1 != 6) && (iRam200d4ea8 != 0)) {
      uStack_18 = param_2;
      if (param_1 == 0) {
        sStack_16 = (short)*param_3 + 0xd2;
        piStack_14 = (int *)0x0;
      }
      else {
        sStack_16 = 1;
        piStack_14 = (int *)FUN_0c071170(8);
        if (*param_3 < param_3[1]) {
          iVar1 = param_3[1] - *param_3;
        }
        else {
          iVar1 = 0;
        }
        *piStack_14 = iVar1;
        piStack_14[1] = *param_3;
      }
      FUN_0c318454(&uStack_18);
    }
    FUN_0c070790(param_3);
  }
  return;
}


