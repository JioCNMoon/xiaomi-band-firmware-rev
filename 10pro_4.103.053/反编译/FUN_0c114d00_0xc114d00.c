// FUN_0c114d00 @ 0xc114d00  (thumb)

int FUN_0c114d00(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_3 + 1 + param_5 * 2;
  if (param_1 < 12000) {
    iVar4 = 1;
    iVar2 = 12000;
  }
  else if (param_1 < 16000) {
    iVar4 = 2;
    iVar2 = 16000;
  }
  else if (param_1 < 20000) {
    iVar4 = 3;
    iVar2 = 20000;
  }
  else if (param_1 < 24000) {
    iVar4 = 4;
    iVar2 = 24000;
  }
  else if (param_1 < 32000) {
    iVar4 = 5;
    iVar2 = 32000;
  }
  else {
    if (63999 < param_1) {
      iVar1 = *(int *)((iVar1 + 0x1e) * 4 + 0x3c0821f4) + (param_1 + -64000 >> 1);
      goto LAB_0c114d44;
    }
    iVar4 = 6;
    iVar2 = 64000;
  }
  iVar3 = *(int *)((iVar4 + -1) * 0x14 + 0x3c0821f4);
  iVar1 = (*(int *)((iVar1 + (iVar4 + -1) * 5) * 4 + 0x3c0821f4) * (iVar2 - param_1) +
          *(int *)((iVar4 * 5 + iVar1) * 4 + 0x3c0821f4) * (param_1 - iVar3)) / (iVar2 - iVar3);
LAB_0c114d44:
  if (param_4 == 0) {
    iVar1 = iVar1 + 100;
  }
  if (param_2 != 0x450) {
    return iVar1;
  }
  return iVar1 + 300;
}


