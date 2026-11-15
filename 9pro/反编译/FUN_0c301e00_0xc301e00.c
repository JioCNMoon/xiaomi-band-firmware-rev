//  @ 0xc301e00  (thumb)

int FUN_0c301e00(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    iVar1 = -0x16;
  }
  else {
    piVar3 = param_1 + 3;
    iVar1 = func_0x0c069e40(piVar3);
    if (-1 < iVar1) {
      if (param_1[8] == 0) {
        iVar1 = *param_1;
        if (iVar1 != 0) {
          if (((*(ushort *)(iVar1 + 0xe) & 0xf) == 2) &&
             (pcVar2 = *(code **)(*(int *)(iVar1 + 0x10) + 4), pcVar2 != (code *)0x0)) {
            (*pcVar2)(iVar1);
          }
          if (param_2 != (int *)0x0) {
            *param_2 = iVar1;
          }
        }
        if ((param_1[0xc] == 0) && (param_1[0xd] != 0)) {
          func_0x0c070790();
        }
        FUN_0c2feb12(param_1[1]);
        func_0x0c481b5c(piVar3);
        func_0x0c070790(param_1);
        iVar1 = 0;
      }
      else {
        func_0x0c06b0e8(4,0x2c6f1315,0x2c6f1eda,param_1[8],param_4);
        if (param_3 == 0) {
          iVar1 = -0x10;
        }
        else {
          iVar1 = -0x26;
        }
        func_0x0c069ed4(piVar3);
      }
    }
  }
  return iVar1;
}


