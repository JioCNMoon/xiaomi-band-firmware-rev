// FUN_0c30ea58 @ 0xc30ea58  (thumb)

int FUN_0c30ea58(byte *param_1,int param_2,byte *param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    param_2 = 0x7fffffff;
  }
  iVar2 = param_4;
  if (param_5 != 0) {
    iVar2 = param_4 + -1;
  }
  for (; ((bVar1 = *param_1, bVar1 != 0 && (param_2 != 0)) && (iVar2 != 0)); iVar2 = iVar2 - iVar3)
  {
    if (bVar1 < 0xe0) {
      if (bVar1 < 0xc0) {
        *param_3 = bVar1;
        iVar3 = 1;
      }
      else {
        if ((param_2 < 2) || (iVar2 < 2)) break;
        *param_3 = bVar1;
        param_3[1] = param_1[1];
        iVar3 = 2;
      }
    }
    else {
      if ((param_2 < 3) || (iVar2 < 3)) break;
      *param_3 = bVar1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      iVar3 = 3;
    }
    param_1 = param_1 + iVar3;
    param_3 = param_3 + iVar3;
    param_2 = param_2 - iVar3;
  }
  if (param_5 != 0) {
    *param_3 = 0;
  }
  return param_4 - iVar2;
}


