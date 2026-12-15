// FUN_0c211134 @ 0xc211134  (thumb)

uint FUN_0c211134(undefined4 param_1,int param_2,int param_3,uint param_4,char param_5,
                 undefined2 param_6)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined2 auStack_22 [3];
  
  if (*(char *)(param_2 + param_4) == '<') {
    param_4 = param_4 + 1;
    FUN_0c276e3c(param_1,param_5);
    auStack_22[0] = param_6;
    FUN_0c276d7c(param_1,auStack_22,2);
  }
  iVar2 = *(int *)(param_3 + 4);
  iVar4 = iVar2 + -5;
  pcVar3 = (char *)(param_2 + iVar4);
  if (*(char *)(param_2 + iVar4) == -0x4c) {
    if (*(char *)(param_2 + iVar2) == '\x16') {
      iVar4 = iVar2 + -4;
      *pcVar3 = '\x11';
      pcVar3 = (char *)(param_2 + iVar4);
    }
    *(undefined2 *)(pcVar3 + 1) = param_6;
    *pcVar3 = param_5 + '\x01';
    if (iVar4 + 3 < iVar2 + 2) {
      func_0x0c596e18(iVar4 + 3 + param_2,0xb1,(iVar2 + -1) - iVar4);
    }
    return param_4;
  }
  iVar2 = FUN_0ca3dfe4(0x2cbe1774,0x7435,0);
  if (-1 < *(int *)(iVar2 + 0x118)) {
    bVar1 = *(byte *)(*(int *)(iVar2 + 0x100) + *(int *)(iVar2 + 0x118));
    if (0x30 < bVar1) {
      if (bVar1 == 0x6e) {
        return 0;
      }
      if (bVar1 < 0x6f) {
        if (bVar1 == 0x6b) {
          return 0;
        }
        return 1;
      }
      return (uint)(1 < (byte)(bVar1 + 0x16));
    }
    if (0x22 < bVar1) {
      return 0x3865U >> (uint)(byte)(bVar1 - 0x23) & 1 ^ 1;
    }
  }
  return 1;
}


