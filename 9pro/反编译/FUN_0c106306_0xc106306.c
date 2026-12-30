// FUN_0c106306 @ 0xc106306  (thumb)

void FUN_0c106306(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,int param_6,
                 int param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0c100b5c(param_1,param_6);
  if (param_5 == 0) {
    iVar4 = param_6 + -1;
  }
  else {
    iVar4 = 0;
  }
  *(char *)(iVar2 + iVar4) = (char)param_3;
  for (iVar4 = 1; iVar4 < param_6; iVar4 = iVar4 + 1) {
    uVar1 = param_4 << 0x18;
    param_4 = param_4 >> 8;
    iVar3 = iVar4;
    if (param_5 == 0) {
      iVar3 = (param_6 + -1) - iVar4;
    }
    *(char *)(iVar2 + iVar3) = (char)(param_3 >> 8);
    param_3 = param_3 >> 8 | uVar1;
  }
  if ((param_7 != 0) && (8 < param_6)) {
    iVar4 = 8;
    do {
      iVar3 = iVar4;
      if (param_5 == 0) {
        iVar3 = (param_6 + -1) - iVar4;
      }
      iVar4 = iVar4 + 1;
      *(undefined1 *)(iVar2 + iVar3) = 0xff;
    } while (param_6 != iVar4);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_6;
  return;
}


