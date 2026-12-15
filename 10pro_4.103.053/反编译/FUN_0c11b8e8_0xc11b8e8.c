// FUN_0c11b8e8 @ 0xc11b8e8  (thumb)

void FUN_0c11b8e8(short *param_1,int *param_2,int param_3,int param_4,int param_5,short *param_6,
                 int *param_7,int param_8)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  sVar1 = *param_6;
  iVar7 = *param_7;
  if (param_6[1] == 0) {
    if (param_5 == 1) {
      iVar4 = param_3;
      if (param_8 == 0) {
        if (0 < param_3) {
          if (param_4 == 1) {
            param_1 = param_1 + -1;
            param_2 = param_2 + -1;
            psVar3 = param_1 + param_3;
            do {
              param_1 = param_1 + 1;
              sVar2 = *param_1;
              param_2 = param_2 + 1;
              *param_2 = sVar2 * 0x1000 - iVar7;
              iVar7 = (int)sVar1 * (int)sVar2 >> 3;
            } while (psVar3 != param_1);
          }
          else {
            param_2 = param_2 + -1;
            do {
              sVar2 = *param_1;
              param_8 = param_8 + 1;
              param_2 = param_2 + 1;
              *param_2 = sVar2 * 0x1000 - iVar7;
              iVar7 = (int)sVar1 * (int)sVar2 >> 3;
              param_1 = param_1 + param_4;
            } while (param_3 != param_8);
          }
        }
        goto LAB_0c11b96a;
      }
    }
    else {
LAB_0c11b914:
      func_0x0c196144(param_2,0,param_3 << 2,param_4,param_4);
      iVar4 = param_3 / param_5;
    }
  }
  else {
    iVar4 = param_3 / param_5;
    if (param_5 != 1) goto LAB_0c11b914;
  }
  if (0 < iVar4) {
    if ((param_4 == 1) && (param_5 == 1)) {
      param_1 = param_1 + -1;
      psVar3 = param_1 + iVar4;
      piVar5 = param_2 + -1;
      do {
        param_1 = param_1 + 1;
        piVar5 = piVar5 + 1;
        *piVar5 = (int)*param_1;
      } while (psVar3 != param_1);
    }
    else {
      iVar6 = 0;
      piVar5 = param_2;
      do {
        iVar6 = iVar6 + 1;
        *piVar5 = (int)*param_1;
        param_1 = param_1 + param_4;
        piVar5 = piVar5 + param_5;
      } while (iVar6 != iVar4);
    }
  }
  if (0 < param_3) {
    iVar4 = 0;
    param_2 = param_2 + -1;
    do {
      param_2 = param_2 + 1;
      iVar6 = *param_2;
      iVar4 = iVar4 + 1;
      *param_2 = (short)iVar6 * 0x1000 - iVar7;
      iVar7 = (int)sVar1 * (int)(short)iVar6 >> 3;
    } while (param_3 != iVar4);
  }
LAB_0c11b96a:
  *param_7 = iVar7;
  return;
}


