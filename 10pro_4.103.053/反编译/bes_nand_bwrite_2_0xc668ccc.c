// bes_nand_bwrite_2 @ 0xc668ccc  (thumb)

int bes_nand_bwrite_2(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = iRam2010701c;
  if (iRam2010701c != 0) {
    if (param_1 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iRam2010701c + 0xc);
      if (iVar5 != 0) {
        func_0x0c5974f0();
        iVar5 = FUN_0c5f6ed4(param_1);
        cVar1 = *(char *)(iRam2010701c + 0x10);
        uVar2 = *(undefined1 *)(iRam2010701c + 0x11);
        if (param_2 == 0) {
          uVar3 = FUN_0ca41974(0x2cc5a66c);
          FUN_0c5f6f20(iVar5,0,uVar3,0,0,cVar1,1);
          uVar3 = FUN_0c5f7a38(iVar5);
          func_0x0c595e50(uVar3,&UNK_0c668fad,7,0);
          return iVar5;
        }
        if ((param_2 == 1) && (cVar1 != '\0')) {
          uVar3 = FUN_0ca41974(0x2cc5a680);
          FUN_0c5f6f20(iVar5,0,uVar3,0,0,uVar2,1);
          iVar4 = FUN_0c5f7a38(iVar5);
        }
        else {
          uVar3 = FUN_0ca41974(0x2cc5a698);
          FUN_0c5f6f20(iVar5,0,uVar3,0,0,0,0);
          iVar4 = iVar5;
        }
        func_0x0c595e50(iVar4,&UNK_0c668fad,7,param_2);
        uVar3 = FUN_0c5f77ac(iVar5);
        func_0x0c595b38(uVar3,1,0);
      }
    }
  }
  return iVar5;
}


