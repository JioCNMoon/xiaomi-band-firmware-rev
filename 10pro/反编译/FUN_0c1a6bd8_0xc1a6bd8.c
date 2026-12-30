// FUN_0c1a6bd8 @ 0xc1a6bd8  (thumb)

int FUN_0c1a6bd8(int *param_1,int param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_124 [4];
  undefined1 auStack_120 [256];
  
  *(undefined1 *)((int)param_1 + 5) = param_3;
  *(char *)(param_1 + 1) = (char)param_2;
  if (param_2 == 0) {
    *(char *)((int)param_1 + 0xf) = (char)param_2;
    *(undefined2 *)(param_1 + 0x31) = 0;
    *(undefined1 *)((int)param_1 + 0xb) = 1;
    *(undefined1 *)((int)param_1 + 6) = 2;
    *(undefined2 *)((int)param_1 + 9) = 0x101;
    param_1[0x13] = (int)&UNK_0c2654a1;
    *(undefined2 *)((int)param_1 + 0xd) = 0x101;
    param_1[0x14] = (int)&UNK_0c2654b5;
    param_1[0x2e] = 1000;
    param_1[0x2f] = 60000;
    *(undefined4 *)((int)param_1 + 0xc6) = 0xffffffff;
    param_1[0x30] = 0x10;
    *(undefined2 *)((int)param_1 + 0xca) = 0xffff;
  }
  else {
    *(undefined1 *)((int)param_1 + 0xb) = 1;
    *(undefined2 *)((int)param_1 + 9) = 0x101;
    *(undefined2 *)((int)param_1 + 0xe) = 1;
    param_1[0x2f] = 60000;
    param_1[0x30] = 0x10;
    *(undefined2 *)(param_1 + 0x31) = 0;
    param_1[0x2e] = 1000;
    *(undefined4 *)((int)param_1 + 0xc6) = 0xffffffff;
    param_1[0x13] = (int)&UNK_0c2654a1;
    param_1[0x14] = (int)&UNK_0c2654b5;
    *(undefined2 *)((int)param_1 + 0xca) = 0xffff;
    if (param_2 == 1) {
      func_0x0c4c8db0(auStack_120,0x2cce01b0,0x100);
      piVar3 = param_1 + 0x22;
      piVar4 = param_1 + 0x25;
      auStack_124[0] = 2;
      FUN_0c1846e4(piVar3);
      FUN_0c1846e4(piVar4);
      iVar1 = FUN_0c184b3c(piVar3,auStack_120,0x100);
      if ((iVar1 != 0) || (iVar1 = FUN_0c184b3c(piVar4,auStack_124,1), iVar1 != 0)) {
        FUN_0c1846e4(piVar3);
        FUN_0c1846e4(piVar4);
        return iVar1;
      }
    }
  }
  *param_1 = 0x3030303;
  if (param_4 == 2) {
    param_1[0x20] = 0;
    param_1[0x21] = 0x200c9760;
    param_1[5] = 0x200c979c;
    param_1[0x1a] = 0x2cce02d8;
    param_1[0x1f] = 0x200c9768;
  }
  else {
    iVar1 = FUN_0c1a18b8();
    iVar2 = 0x200c9788;
    param_1[0x34] = 0x400;
    if (*param_1 == 0x3030303) {
      iVar2 = 0x200c9774;
    }
    param_1[0x20] = 0;
    param_1[0x1a] = 0x2cce02e8;
    param_1[5] = iVar1;
    param_1[0x21] = 0x200c97a8;
    param_1[0x1f] = iVar2;
  }
  return 0;
}


