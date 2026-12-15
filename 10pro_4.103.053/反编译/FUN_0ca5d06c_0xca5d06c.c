// FUN_0ca5d06c @ 0xca5d06c  (thumb)

int FUN_0ca5d06c(undefined2 param_1,uint param_2,undefined2 param_3,undefined1 *param_4)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  
  if ((param_2 & 0xfff7f7f0) == 0) {
    *param_4 = (char)param_1;
    *(undefined2 *)(param_4 + 2) = param_3;
    *(undefined4 *)(param_4 + 4) = 0;
    param_4[1] = (char)(param_2 & 0xf);
    piVar1 = (int *)FUN_0ca5d46c(param_1,param_2 & 0xf,param_3,param_4,param_4);
    if (piVar1 == (int *)0x0) {
      return -0x61;
    }
    if (*piVar1 != 0) {
      *(int **)(param_4 + 8) = piVar1;
      iVar2 = (*(code *)*piVar1)(param_4);
      if (-1 < iVar2) {
        bVar3 = *(byte *)(*(int *)(param_4 + 4) + 0x30);
        if ((int)(param_2 << 0x14) < 0) {
          bVar3 = bVar3 | 8;
        }
        *(byte *)(*(int *)(param_4 + 4) + 0x30) = bVar3 | 1;
      }
      return iVar2;
    }
    FUN_0ca3dfe4(0x2ccfe41c,0x8d);
  }
  return -0x16;
}


