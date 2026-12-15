// FUN_0c6e21bc @ 0xc6e21bc  (thumb)

undefined4 FUN_0c6e21bc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [28];
  
  FUN_0ca4584c(0x200dda8c);
  if ((param_2 != 0) && (-1 < param_1)) {
    iVar1 = FUN_0c6e17cc();
    if (iVar1 != 0) {
      iVar2 = FUN_0c1ff808(iVar1,0x2cc734f4);
      if ((iVar2 != 0) && (param_1 < *(int *)(iVar2 + 0x18))) {
        FUN_0ca46938(auStack_30,0x18,0x2cc73530,param_1);
        FUN_0c1ffed0(iVar1,auStack_30);
        iVar2 = FUN_0c6e1928(param_1,param_2);
        if (iVar2 != 0) {
          FUN_0c1ff898(iVar1,auStack_30,iVar2);
        }
        iVar2 = FUN_0c1ff70c(iVar1);
        if (iVar2 != 0) {
          iVar3 = FUN_0ca46f2c(0x2cc73454,0x2cc736a8);
          if (iVar3 != 0) {
            FUN_0ca47b3c(iVar2,iVar3);
            FUN_0ca47014(iVar3);
            FUN_0c200308(iVar2);
            FUN_0c1feff0(iVar1);
            if (iRam2010988c != 0) {
              FUN_0ca4584c(iRam2010988c + 0x3e28);
              FUN_0c6e1a1c();
              FUN_0ca458a8(iRam2010988c + 0x3e28);
            }
            uVar4 = 0;
            goto LAB_0c6e227a;
          }
          FUN_0c200308(iVar2);
        }
      }
      FUN_0c1feff0(iVar1);
    }
  }
  uVar4 = 0xffffffff;
LAB_0c6e227a:
  FUN_0ca458a8(0x200dda8c);
  return uVar4;
}


