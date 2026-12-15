// FUN_0ca56148 @ 0xca56148  (thumb)

int * FUN_0ca56148(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  
  iStack_60 = 0;
  iStack_5c = 0;
  iStack_58 = 0;
  uStack_54 = 0;
  iStack_50 = 0;
  iStack_4c = 0;
  if (param_2 != (int *)0x0) {
    iVar1 = FUN_0ca42594(param_2 + 10);
    if (-1 < iVar1) {
      iStack_60 = param_2[8];
      if ((uint)param_2[2] < (uint)param_2[0x11]) {
        iStack_4c = *(int *)(param_2[0xf] + 0xc) - *(int *)(param_2[0xf] + 8);
      }
      FUN_0ca42720(param_2 + 10);
      if (param_2[1] != 0) {
        iStack_58 = 0;
        iStack_5c = 0;
        uVar2 = 0;
        uVar3 = 0;
        do {
          while( true ) {
            FUN_0ca5553c(uVar2 * 100 + *param_2,auStack_44);
            iStack_4c = uStack_38 * iStack_40 + iStack_4c;
            iStack_5c = iStack_5c + iStack_40;
            iStack_58 = iStack_58 + iStack_3c;
            uVar2 = uVar2 + 1;
            if (uStack_38 <= uVar3) break;
            uStack_54 = uStack_38;
            uVar3 = uStack_38;
            if ((uint)param_2[1] <= uVar2) goto LAB_0ca561d8;
          }
        } while (uVar2 < (uint)param_2[1]);
      }
LAB_0ca561d8:
      iStack_50 = param_2[8] - iStack_4c;
    }
  }
  *param_1 = iStack_60;
  param_1[1] = iStack_5c;
  param_1[2] = iStack_58;
  param_1[3] = uStack_54;
  param_1[4] = iStack_50;
  param_1[5] = iStack_4c;
  param_1[6] = 0;
  return param_1;
}


