// FUN_0c6e22b4 @ 0xc6e22b4  (thumb)

undefined4 FUN_0c6e22b4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_40 [28];
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 != 0) {
    if (iRam2010988c == 0) {
      iVar4 = FUN_0c6e17cc();
      if (iVar4 != 0) {
        iVar2 = FUN_0c1ff808(iVar4,0x2cc734f4);
        if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x18), 0 < iVar2)) {
          iVar1 = 0;
          do {
            FUN_0ca46938(auStack_40,0x18,0x2cc73530,iVar1);
            iVar5 = FUN_0c1ff808(iVar4,auStack_40);
            if ((((iVar5 != 0) && (iVar5 = FUN_0c1ff808(iVar5,0x2cc73474), iVar5 != 0)) &&
                (*(int *)(iVar5 + 0x10) != 0)) &&
               (iVar5 = func_0x0c597140(*(int *)(iVar5 + 0x10),param_1), iVar5 == 0)) {
              FUN_0ca46938(auStack_40,0x18,0x2cc73530,iVar1);
              uVar3 = FUN_0c1ff808(iVar4,auStack_40);
              FUN_0c6e1844(uVar3,param_2);
              FUN_0c1feff0(iVar4);
              return 0;
            }
            iVar1 = iVar1 + 1;
          } while (iVar2 != iVar1);
        }
        FUN_0c1feff0(iVar4);
      }
    }
    else {
      FUN_0ca4584c(iRam2010988c + 0x3e28);
      if (0 < *(int *)(iRam2010988c + 0x3de0)) {
        iVar4 = 0;
        do {
          iVar5 = iVar4 * 0x210;
          iVar1 = func_0x0c597140(iRam2010988c + iVar4 * 0x210,param_1);
          iVar2 = iRam2010988c;
          iVar4 = iVar4 + 1;
          if (iVar1 == 0) {
            func_0x0c595e30(param_2,iRam2010988c + iVar5,0x210);
            FUN_0ca458a8(iVar2 + 0x3e28);
            return 0;
          }
        } while (iVar4 < *(int *)(iRam2010988c + 0x3de0));
      }
      FUN_0ca458a8(iRam2010988c + 0x3e28);
    }
  }
  return 0xffffffff;
}


