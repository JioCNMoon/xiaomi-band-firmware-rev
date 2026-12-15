// FUN_0ca58ca8 @ 0xca58ca8  (thumb)

int FUN_0ca58ca8(char *param_1,int param_2,uint *param_3,char *param_4)

{
  int iVar1;
  char cVar2;
  
  if (param_1[1] == '\x01') {
    if (param_2 == 0) {
      cVar2 = *param_1;
LAB_0ca58cc4:
      *param_4 = cVar2;
      param_4[1] = '\x01';
      *(undefined4 *)(param_4 + 8) = *(undefined4 *)(param_1 + 8);
      iVar1 = FUN_0ca5ddfc();
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_0ca60950(param_4);
      if (-1 < iVar1) {
        return iVar1;
      }
      FUN_0ca5d134(param_4);
      return iVar1;
    }
    if (*param_3 != 0) {
      if (*param_1 == '\x02') {
        cVar2 = '\x02';
        if (0xf < *param_3) goto LAB_0ca58cc4;
      }
      else {
        FUN_0ca3dfe4(0x2ccfdef4,0x4e6,0x2cbbc434);
      }
      return -0x16;
    }
    FUN_0ca3dfe4(0x2ccfdef4,0x4c9,0);
  }
  return -0x5f;
}


