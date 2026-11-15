/* ERRO @ 0xc18392a */

undefined4 ERRO(uint param_1,int param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  
  *param_3 = param_1;
  iVar2 = *param_4;
  *param_4 = iVar2 + 4;
  uVar1 = *param_3;
  if ((uint)(param_2 - (iVar2 + 4)) < uVar1) {
    return 0xffffffa0;
  }
  if (uVar1 != 0) {
    *param_3 = uVar1 - 1;
    if (*(char *)*param_4 == '\0') {
      *param_4 = (int)((char *)*param_4 + 1);
      return 0;
    }
  }
  return 0xffffff98;
}

