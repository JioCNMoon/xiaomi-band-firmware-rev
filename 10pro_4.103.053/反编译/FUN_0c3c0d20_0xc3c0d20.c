// FUN_0c3c0d20 @ 0xc3c0d20  (thumb)

int FUN_0c3c0d20(int param_1,int param_2,undefined4 param_3,int *param_4,int *param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_28;
  int iStack_24;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_4 == (int *)0x0)) || (param_5 == (int *)0x0)) {
    FUN_0c3c09e8(3,0x2cc105f0,0x2cc105e4,0xfd);
    iVar2 = -1;
  }
  else {
    iStack_28 = 0;
    iStack_24 = 0;
    uVar1 = func_0x0c5975d8();
    iVar2 = FUN_0c2823d4(param_1,uVar1,param_2,param_3,&iStack_28,param_6);
    if (((iVar2 == 0) && (iStack_28 != 0)) && (iStack_24 != 0)) {
      iVar4 = iStack_24 + 1;
      iVar3 = FUN_0ca57fd4(iVar4);
      *param_4 = iVar3;
      if (iVar3 == 0) {
        *param_5 = 0;
        FUN_0c3c09e8(3,0x2cc10664,0x2cc105e4,0x114);
        iVar2 = -1;
      }
      else {
        func_0x0c596e18(iVar3,0,iVar4);
        func_0x0c595e30(*param_4,iStack_28,iStack_24);
        *param_5 = iStack_24;
        if (param_6 == 0) {
          *(undefined1 *)(*param_4 + iStack_24) = 0;
        }
      }
    }
    else {
      FUN_0c3c09e8(3,0x2cc10634,0x2cc105e4,0x10d);
    }
    if (iStack_28 != 0) {
      FUN_0ca57f88();
    }
  }
  return iVar2;
}


