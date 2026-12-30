// FUN_0c7f2728 @ 0xc7f2728  (thumb)

void FUN_0c7f2728(undefined4 param_1,uint *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  uVar3 = (*param_2 << 0x10) >> 0x1c;
  if (uVar3 - 5 < 2) {
    uVar2 = *param_2 & 0xfff;
    if (uVar2 == 0x108) {
      pcVar4 = (char *)*param_3;
      if (*pcVar4 == '\0') {
        return;
      }
    }
    else if (uVar2 == 0xba) {
      pcVar4 = (char *)*param_3;
      iVar1 = func_0x0c4c9518(pcVar4,0x2cb2d048);
      if (iVar1 == 0) {
        return;
      }
    }
    else {
      if (uVar2 != 0x115) {
        return;
      }
      pcVar4 = (char *)*param_3;
    }
    uVar5 = FUN_0c7f2200(param_1,pcVar4,0);
    if ((int)uVar5 != 0) {
      FUN_0c7ff124(uVar3,(int)((ulonglong)uVar5 >> 0x20),*param_3,param_3[1]);
      *param_2 = uVar2 | 0x5000;
      *param_3 = (int)uVar5;
    }
  }
  return;
}


