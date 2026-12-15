// FUN_0c6795bc @ 0xc6795bc  (thumb)

void FUN_0c6795bc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5e348,0x2cc5eb3c,0x2cdcd150);
  }
  else if (iRam20107c18 != 0) {
    if (*(int *)(iRam20107c18 + 0x2c) == 0) {
      if (param_3 != 0) {
        return;
      }
    }
    else {
      if (param_3 != 0) {
        (*(code *)0x1c064fed)();
        return;
      }
      func_0x0c595ea0();
    }
    iVar2 = 0;
    do {
      iVar1 = *(int *)(iRam20107c18 + iVar2 * 4 + 4);
      if (iVar1 != 0) {
        func_0x0c5966b0(iVar1,0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 6);
  }
  return;
}


