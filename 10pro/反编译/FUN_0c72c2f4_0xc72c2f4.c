// FUN_0c72c2f4 @ 0xc72c2f4  (thumb)

int FUN_0c72c2f4(byte *param_1,int param_2,byte *param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_4 != 0) {
    if (param_2 == 0) {
      param_2 = 0x7fffffff;
    }
    bVar1 = *param_1;
    if (param_5 == 0) {
      iVar2 = param_4;
      if (bVar1 == 0) {
        return 0;
      }
    }
    else {
      iVar2 = param_4 + -1;
      if ((bVar1 == 0) || (iVar2 == 0)) {
        param_4 = 1;
        goto LAB_0c72c388;
      }
    }
    do {
      if (0xdf < bVar1) {
        if ((2 < param_2) && (2 < iVar2)) {
          iVar4 = 3;
          iVar3 = 3;
          *param_3 = bVar1;
          param_3[1] = param_1[1];
          param_3[2] = param_1[2];
          goto LAB_0c72c330;
        }
LAB_0c72c382:
        param_4 = param_4 - iVar2;
        break;
      }
      if (bVar1 < 0xc0) {
        iVar4 = 1;
        *param_3 = bVar1;
        iVar3 = 1;
      }
      else {
        if ((param_2 < 2) || (iVar2 < 2)) goto LAB_0c72c382;
        iVar4 = 2;
        iVar3 = 2;
        *param_3 = bVar1;
        param_3[1] = param_1[1];
      }
LAB_0c72c330:
      param_1 = param_1 + iVar4;
      bVar1 = *param_1;
      param_3 = param_3 + iVar4;
      param_2 = param_2 - iVar3;
      iVar2 = iVar2 - iVar3;
      if ((bVar1 == 0) || (param_2 == 0)) goto LAB_0c72c382;
    } while (iVar2 != 0);
    if (param_5 != 0) {
LAB_0c72c388:
      *param_3 = 0;
      return param_4;
    }
  }
  return param_4;
}


