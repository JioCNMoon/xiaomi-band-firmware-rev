// FUN_0c106ea8 @ 0xc106ea8  (thumb)

int FUN_0c106ea8(int param_1,uint param_2,float *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uStack_14;
  float *pfStack_10;
  int iStack_c;
  
  uStack_14 = 0;
  if (param_1 == 1) {
    if ((param_2 & 3) == 0) {
      iVar3 = 0x201226c4;
      for (iVar2 = 0; iVar2 < (int)param_2; iVar2 = iVar2 + 1) {
        piVar1 = (int *)(iVar3 + 4);
        iVar3 = iVar3 + 4;
        *param_3 = (float)(longlong)*piVar1;
        param_3 = param_3 + 1;
      }
      return 0;
    }
  }
  else {
    pfStack_10 = param_3;
    iStack_c = param_4;
    if (param_1 == 2) {
      FUN_0c10b970(0x15,&pfStack_10,param_3,0,2);
      if (param_3 != (float *)0x0) {
        *param_3 = (float)pfStack_10 / (float)(longlong)iStack_c;
        return 0;
      }
    }
    else if ((param_1 == 0) && (param_2 == 1)) {
      if ((uRam20122670 >> 1 < *(uint *)((iRam2012267c + 0x1be) * 4 + 0x20121f7c)) &&
         (iVar2 = FUN_0c106430(), iVar2 != 0)) {
        return iVar2;
      }
      FUN_0c104f70(4,&uStack_14);
      *param_3 = (float)(uint)((~uStack_14 & 0xb05) == 0);
      return 0;
    }
  }
  return 1;
}


