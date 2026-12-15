// FUN_0c6e2714 @ 0xc6e2714  (thumb)

int FUN_0c6e2714(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_40 [28];
  
  if (param_1 != (int *)0x0) {
    if (iRam2010988c == 0) {
      iVar2 = FUN_0c6e17cc();
      if (iVar2 != 0) {
        iVar4 = FUN_0c1ff808(iVar2,0x2cc734f4);
        if (iVar4 != 0) {
          iVar4 = *(int *)(iVar4 + 0x18);
          if (iVar4 < 1) {
            FUN_0c1feff0(iVar2);
            *param_1 = 0;
            return 0;
          }
          iVar1 = ps_record_2(iVar4,0x210);
          if (iVar1 == 0) {
            FUN_0c1feff0(iVar2);
            *param_1 = 0;
            return 0;
          }
          iVar5 = 0;
          iVar6 = iVar1;
          do {
            FUN_0ca46938(auStack_40,0x18,0x2cc73530,iVar5);
            iVar3 = FUN_0c1ff808(iVar2,auStack_40);
            if (iVar3 != 0) {
              FUN_0c6e1844(iVar3,iVar6);
            }
            iVar5 = iVar5 + 1;
            iVar6 = iVar6 + 0x210;
          } while (iVar5 != iVar4);
          FUN_0c1feff0(iVar2);
          *param_1 = iVar5;
          return iVar1;
        }
        FUN_0c1feff0(iVar2);
      }
    }
    else {
      FUN_0ca4584c(iRam2010988c + 0x3e28);
      iVar2 = iRam2010988c;
      iVar4 = *(int *)(iRam2010988c + 0x3de0);
      if (0 < iVar4) {
        iVar1 = ps_record_2(iVar4,0x210);
        if (iVar1 == 0) {
          FUN_0ca458a8(iVar2 + 0x3e28);
          *param_1 = 0;
          return 0;
        }
        func_0x0c595e30(iVar1,iVar2,iVar4 * 0x210);
        iVar2 = iRam2010988c + 0x3e28;
        *param_1 = *(int *)(iRam2010988c + 0x3de0);
        FUN_0ca458a8(iVar2);
        return iVar1;
      }
      FUN_0ca458a8(iRam2010988c + 0x3e28);
    }
    *param_1 = 0;
  }
  return 0;
}


