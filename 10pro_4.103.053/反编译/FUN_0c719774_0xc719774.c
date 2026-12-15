// FUN_0c719774 @ 0xc719774  (thumb)

undefined4 FUN_0c719774(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_100 [56];
  int iStack_c8;
  int iStack_c4;
  undefined1 auStack_98 [132];
  
  if ((param_1 == 0) || (iVar1 = func_0x0c597140(0x2ccef414,param_1), iVar1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc7df70,0x2cc87ddc,0x2cdd6d58);
  }
  else {
    iVar1 = FUN_0c719710(param_1);
    if (iVar1 == 0) {
      iVar1 = func_0x0c596660(0xd4);
      if (iVar1 != 0) {
        func_0x0c595e00(iVar1,0,0xd4);
        FUN_0ca4ecfc(iVar1,param_1,0x36);
        iVar2 = iRam2010b864;
        iVar3 = iVar1;
        if (iRam2010b864 != 0) {
          do {
            iVar3 = iVar2;
            iVar2 = *(int *)(iVar3 + 0xd0);
          } while (*(int *)(iVar3 + 0xd0) != 0);
          *(int *)(iVar3 + 0xd0) = iVar1;
          *(int *)(iVar1 + 0xcc) = iVar3;
          iVar3 = iRam2010b864;
        }
        iRam2010b864 = iVar3;
        FUN_0c71b1ac(iVar1,iVar1 + 0x38,iVar1 + 0x3c,iVar1 + 0x40,iVar1 + 0x90,iVar1 + 0x94);
        if (*(char *)(iVar1 + 0x94) == '\0') {
          FUN_0ca4ecfc(iVar1 + 0x94,iVar1,0x36);
          iVar2 = *(int *)(iVar1 + 0x90);
        }
        else {
          iVar2 = *(int *)(iVar1 + 0x90);
        }
        if (iVar2 == 0) {
          func_0x0c596e18(auStack_98,0,0x80);
          FUN_0ca46938(auStack_98,0x7f,0x2cc7dff0,iVar1);
          iVar2 = FUN_0ca29b30(auStack_98,auStack_100);
          if ((iVar2 == 0) && ((int)(uint)(iStack_c8 == 0) <= iStack_c4)) {
            if (iStack_c4 != 0) {
              iStack_c8 = -1;
            }
            *(int *)(iVar1 + 0x90) = iStack_c8;
          }
        }
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cc7de5c,0x2cc87ddc,0x2cdd6d58);
    }
    else {
      FUN_0ca4ef40(4,0,0x2cc7dfd4,0x2cc87ddc,0x2cdd6d58);
    }
  }
  return 0xffffffff;
}


