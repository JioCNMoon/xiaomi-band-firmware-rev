// FUN_0ca31bdc @ 0xca31bdc  (thumb)

void FUN_0ca31bdc(int param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  
  if (param_3 != 0) {
    iVar2 = param_1 + ((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f) & 0xff) * 0xc;
    for (piVar3 = *(int **)(iVar2 + 0x174); piVar3 != (int *)(iVar2 + 0x174);
        piVar3 = (int *)*piVar3) {
      if (param_2 == piVar3[9]) {
        if (-1 < (int)((uint)*(byte *)((int)piVar3 + -0xb) << 0x1e)) {
          return;
        }
        break;
      }
    }
  }
  if (0 < (int)param_2) {
    iVar2 = param_1 + (param_2 & 0xff) * 0xc;
    for (piVar3 = *(int **)(iVar2 + 0x174); (int *)(iVar2 + 0x174) != piVar3;
        piVar3 = (int *)*piVar3) {
      if (param_2 == piVar3[9]) {
        if (-1 < (int)((uint)*(byte *)((int)piVar3 + -0xb) << 0x1e)) {
          pbVar1 = (byte *)(piVar3 + -3);
          goto LAB_0ca31c44;
        }
        break;
      }
    }
  }
  pbVar1 = (byte *)FUN_0ca30554(param_1,param_2,1);
  if (pbVar1 == (byte *)0x0) {
    return;
  }
LAB_0ca31c44:
  pbVar1[1] = pbVar1[1] | 8;
  FUN_0ca30448(*(undefined4 *)(param_1 + 0xdd0),pbVar1);
  pbVar1[0x90] = 0;
  pbVar1[0x91] = 0;
  pbVar1[0x92] = 0;
  pbVar1[0x93] = 0;
  pbVar1[0x94] = 0;
  pbVar1[0x95] = 0;
  pbVar1[0x96] = 0;
  pbVar1[0x97] = 0;
  *pbVar1 = *pbVar1 | 0x80;
  return;
}


