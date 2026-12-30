// FUN_0c14f128 @ 0xc14f128  (thumb)

int FUN_0c14f128(undefined4 param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  int iVar1;
  byte *pbVar2;
  
  if (param_4 != param_5) {
    pbVar2 = param_2;
    if (param_2 != param_3) {
      do {
        param_2 = pbVar2 + 1;
        if (*pbVar2 < *param_4) {
          return -1;
        }
        if (*param_4 < *pbVar2) {
          return 1;
        }
        if (param_5 == param_4 + 1) goto LAB_0c14f158;
        param_4 = param_4 + 1;
        pbVar2 = param_2;
      } while (param_3 != param_2);
    }
    return -1;
  }
LAB_0c14f158:
  iVar1 = (int)param_3 - (int)param_2;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


