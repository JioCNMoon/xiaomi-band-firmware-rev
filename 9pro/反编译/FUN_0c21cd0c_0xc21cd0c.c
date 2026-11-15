//  @ 0xc21cd0c  (thumb)

void FUN_0c21cd0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x200cae6c;
  if (param_1 == 0) {
    iVar1 = FUN_0c21cbd4(0x200cae6c);
    if ((iVar1 == 0) && (iRam200cae6c != 0)) {
      func_0x0c1bbaba(iRam200cae6c,0x10);
    }
    iVar1 = FUN_0c21cbd4(0x200cac94);
    if ((iVar1 == 0) && (iRam200cac94 != 0)) {
      func_0x0c1bbaba(iRam200cac94,0x10);
    }
    iVar1 = removeKeyFrame();
    if ((iVar1 == 0) && (iRam200cadc4 != 0)) {
      func_0x0c1bbaba(iRam200cadc4,0x10);
    }
    iVar1 = FUN_0c21cbd4(0x200cae1c);
    if ((iVar1 == 0) && (iRam200cae1c != 0)) {
      func_0x0c1bbaba(iRam200cae1c,0x10);
    }
  }
  else {
    iVar1 = FUN_0c21ccd0();
    if (iVar1 == 0) {
      if (iRam200cae6c != 0) {
        func_0x0c1bba44(iRam200cae6c,0x10);
      }
      if (iRam200cac94 != 0) {
        func_0x0c1bba44(iRam200cac94,0x10,param_3,0x200cac94,param_4);
      }
      if (iRam200cadc4 != 0) {
        func_0x0c1bba44(iRam200cadc4,0x10,param_3,0x200cadc4,param_4);
      }
      if (iRam200cae1c != 0) {
        func_0x0c1bba44(iRam200cae1c,0x10,param_3,0x200cae1c,param_4);
      }
    }
    else {
      iVar1 = FUN_0c21cbd4(0x200cae6c);
      if (iVar1 == 0) {
        piVar2 = (int *)0x200cac94;
        iVar1 = FUN_0c21cbd4(0x200cac94);
        if (iVar1 == 0) {
          iVar1 = removeKeyFrame();
          if (iVar1 == 0) {
            piVar2 = (int *)0x200cae1c;
            iVar1 = FUN_0c21cbd4(0x200cae1c);
            if (iVar1 == 0) {
              return;
            }
          }
          else {
            piVar2 = (int *)0x200cadc4;
          }
        }
        if (*piVar2 == 0) {
          return;
        }
        func_0x0c1bba44(*piVar2,0x10);
        if (*piVar2 == 0) {
          return;
        }
      }
      else if (iRam200cae6c != 0) {
        func_0x0c1bba44(iRam200cae6c,0x10);
      }
      func_0x0c433c80(piVar2[1]);
    }
  }
  return;
}


