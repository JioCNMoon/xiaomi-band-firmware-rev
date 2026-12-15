// bes_nand_isbad @ 0xc668bec  (thumb)

void bes_nand_isbad(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  if (iRam2010701c == 0) {
    return;
  }
  if ((param_2 != 0) && (*(int *)(iRam2010701c + 0xc) != 0)) {
    cVar1 = *(char *)(iRam2010701c + 0x10);
    uVar2 = *(undefined1 *)(iRam2010701c + 0x11);
    if (param_3 == 0) {
      uVar3 = FUN_0ca41974(0x2cc5a66c);
      FUN_0c5f7534(param_2,0,uVar3,0,0,cVar1);
      param_2 = FUN_0c5f7a38(param_2);
    }
    else {
      if ((param_3 != 1) || (cVar1 == '\0')) {
        uVar3 = FUN_0ca41974(0x2cc5a698);
        FUN_0c5f7534(param_2,0,uVar3,0,0,0);
        uVar3 = FUN_0c5f77ac(param_2);
        func_0x0c595b38(uVar3,1,0);
        goto SUB_0c595e50;
      }
      uVar3 = FUN_0ca41974(0x2cc5a680);
      FUN_0c5f7534(param_2,0,uVar3,0,0,uVar2);
      uVar3 = FUN_0c5f77ac(param_2);
      func_0x0c595b38(uVar3,1,0);
      param_2 = FUN_0c5f7a38(param_2);
    }
    if (param_2 != 0) {
SUB_0c595e50:
      func_0x0c5964a8(param_2,&UNK_0c668fad);
      (*(code *)0x2c6c0d)(param_2,&UNK_0c668fad,7,param_3);
      return;
    }
  }
  return;
}


