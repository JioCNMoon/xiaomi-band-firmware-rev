// FUN_0c6d9760 @ 0xc6d9760  (thumb)

int FUN_0c6d9760(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_38 [28];
  
  if ((param_1 != 0) && (0 < param_2)) {
    if (iRam2010988c != 0) {
      FUN_0ca4584c(iRam2010988c + 0x3e28);
      if (*(int *)(iRam2010988c + 0x3de0) <= param_2) {
        param_2 = *(int *)(iRam2010988c + 0x3de0);
      }
      func_0x0c595e30(param_1,iRam2010988c,param_2 * 0x210);
      FUN_0ca458a8(iRam2010988c + 0x3e28);
      return param_2;
    }
    iVar1 = FUN_0c6e17cc();
    if (iVar1 != 0) {
      iVar2 = FUN_0c1ff808(iVar1,0x2cc734f4);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x18) <= param_2) {
          param_2 = *(int *)(iVar2 + 0x18);
        }
        if (0 < param_2) {
          iVar2 = 0;
          do {
            while( true ) {
              FUN_0ca46938(auStack_38,0x18,0x2cc73530,iVar2);
              iVar3 = FUN_0c1ff808(iVar1,auStack_38);
              if (iVar3 != 0) break;
              iVar2 = iVar2 + 1;
              func_0x0c596e18(param_1,0,0x210);
              param_1 = param_1 + 0x210;
              if (param_2 == iVar2) goto LAB_0c6e26e4;
            }
            iVar2 = iVar2 + 1;
            FUN_0c6e1844(iVar3,param_1);
            param_1 = param_1 + 0x210;
          } while (param_2 != iVar2);
        }
LAB_0c6e26e4:
        FUN_0c1feff0(iVar1);
        return param_2;
      }
      FUN_0c1feff0(iVar1);
    }
  }
  return 0;
}


