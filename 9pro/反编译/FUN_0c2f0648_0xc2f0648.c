// FUN_0c2f0648 @ 0xc2f0648  (thumb)

int FUN_0c2f0648(short param_1,uint param_2,char param_3,undefined1 *param_4)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  
  if ((param_2 & 0xfff7f7f0) == 0) {
    *param_4 = (char)param_1;
    param_4[2] = param_3;
    *(undefined4 *)(param_4 + 4) = 0;
    param_4[1] = (char)(param_2 & 0xf);
    if (param_1 == 2) {
      if ((int)((0x4cU >> (param_2 & 0xf)) << 0x1f) < 0) {
        piVar3 = (int *)0x2c6efedc;
        if (param_3 == '\x01') {
          piVar3 = (int *)0x2c6efe94;
        }
      }
      else {
        piVar3 = (int *)0x2c6efedc;
      }
    }
    else {
      if (param_1 == 0x10) goto LAB_0c2f0698;
      if (param_1 != 1) {
        return -0x61;
      }
      piVar3 = (int *)0x2c6eff24;
    }
    while (*piVar3 == 0) {
      FUN_0c064b8a(0x2c6eddc3,0x6d);
LAB_0c2f0698:
      piVar3 = (int *)0x2c6eff6c;
    }
    *(int **)(param_4 + 8) = piVar3;
    iVar1 = (*(code *)*piVar3)(param_4);
    if (-1 < iVar1) {
      iVar4 = *(int *)(param_4 + 4);
      param_2 = param_2 << 0x14;
      bVar5 = (int)param_2 < 0;
      if (bVar5) {
        param_2 = (uint)*(byte *)(iVar4 + 0x1d);
      }
      bVar2 = (byte)param_2;
      if (bVar5) {
        bVar2 = bVar2 | 8;
      }
      if (bVar5) {
        *(byte *)(iVar4 + 0x1d) = bVar2;
      }
      *(byte *)(iVar4 + 0x1d) = *(byte *)(iVar4 + 0x1d) | 1;
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}


