// FUN_0c6cadc0 @ 0xc6cadc0  (thumb)

void FUN_0c6cadc0(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0xc);
  if ((piVar4 != (int *)0x0) && (*(char *)((int)piVar4 + 0x35) != '\0')) {
    uVar1 = func_0x0c596428(param_2);
    uVar2 = func_0x0c596bc8();
    FUN_0ca4ef40(6,0,0x2cc6d4cc,0x2cc6cf4c,0x2cdd1fd0,uVar1,uVar2);
    if ((piVar4[3] == 0) || (iVar3 = func_0x0c596478(), iVar3 == 0)) {
      if (((piVar4[1] != 0) && (piVar4[4] != 0)) && (piVar4[5] != 0)) {
        if ((piVar4[3] != 0) && (piVar4[2] != 0)) {
          iVar3 = FUN_0c6cee00();
          func_0x0c5963f0(piVar4[3],piVar4[2]);
          if (iVar3 != 0) {
            func_0x0c5963f0(iVar3,piVar4[2]);
          }
        }
        func_0x0c5972e8(piVar4[1]);
        if (piVar4[2] != 0) {
          func_0x0c5972e8();
        }
        if (piVar4[0xe] != 0) {
          func_0x0c5972e8();
        }
        piVar4[3] = 0;
        iVar3 = func_0x0c595db0(*(undefined4 *)piVar4[5]);
        if (iVar3 != 0) {
          func_0x0c596428(*(undefined4 *)piVar4[4]);
          iVar3 = FUN_0c6ca1f8(piVar4[1],iVar3);
          piVar4[3] = iVar3;
          return;
        }
        FUN_0ca4ef40(4,0,0x2cc6d308,0x2cc6cf4c,0x2cdd1f78);
        return;
      }
    }
    else if ((piVar4[3] != 0) && (*piVar4 != 0)) {
      FUN_0c6ca788(piVar4[3],*piVar4,piVar4[5],piVar4[0xe],uVar1,0x2cc6d504);
    }
  }
  return;
}


