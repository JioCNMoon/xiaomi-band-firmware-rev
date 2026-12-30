// FUN_0c1a6c64 @ 0xc1a6c64  (thumb)

int FUN_0c1a6c64(undefined2 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *piVar3;
  int *piVar4;
  
  *(char *)((int)unaff_r4 + 0xb) = (char)param_2;
  *(undefined2 *)((int)unaff_r4 + 9) = param_1;
  *(undefined2 *)((int)unaff_r4 + 0xe) = param_2;
  unaff_r4[0x2f] = 60000;
  unaff_r4[0x30] = 0x10;
  *(undefined2 *)(unaff_r4 + 0x31) = 0;
  unaff_r4[0x2e] = 1000;
  *(undefined4 *)((int)unaff_r4 + 0xc6) = 0xffffffff;
  unaff_r4[0x13] = (int)&UNK_0c2654a1;
  unaff_r4[0x14] = (int)&UNK_0c2654b5;
  *(undefined2 *)(param_4 + 4) = 0xffff;
  if (unaff_r5 == 1) {
    func_0x0c4c8db0(unaff_r7 + 8,0x2cce01b0,0x100);
    piVar3 = unaff_r4 + 0x22;
    piVar4 = unaff_r4 + 0x25;
    *(undefined1 *)(unaff_r7 + 4) = 2;
    FUN_0c1846e4(piVar3);
    FUN_0c1846e4(piVar4);
    iVar1 = FUN_0c184b3c(piVar3,unaff_r7 + 8,0x100);
    if ((iVar1 != 0) || (iVar1 = FUN_0c184b3c(piVar4,unaff_r7 + 4), iVar1 != 0)) {
      FUN_0c1846e4(piVar3);
      FUN_0c1846e4(piVar4);
      return iVar1;
    }
  }
  *unaff_r4 = 0x3030303;
  if (unaff_r6 == 2) {
    unaff_r4[0x20] = 0;
    unaff_r4[0x21] = 0x200c9760;
    unaff_r4[5] = 0x200c979c;
    unaff_r4[0x1a] = 0x2cce02d8;
    unaff_r4[0x1f] = 0x200c9768;
  }
  else {
    iVar1 = FUN_0c1a18b8();
    iVar2 = 0x200c9788;
    unaff_r4[0x34] = 0x400;
    if (*unaff_r4 == 0x3030303) {
      iVar2 = 0x200c9774;
    }
    unaff_r4[0x20] = 0;
    unaff_r4[0x1a] = 0x2cce02e8;
    unaff_r4[5] = iVar1;
    unaff_r4[0x21] = 0x200c97a8;
    unaff_r4[0x1f] = iVar2;
  }
  return 0;
}


