// FUN_0c857d38 @ 0xc857d38  (thumb)

void FUN_0c857d38(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_138 [2];
  int iStack_130;
  undefined1 *puStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined1 auStack_120 [260];
  
  if (param_1 == (int *)0x0) {
    uVar2 = 0x2cc52434;
  }
  else {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      uVar2 = 0x2cc6581c;
    }
    else {
      if (param_1[1] != 0) {
        func_0x0c596e18(auStack_120,0,0x100);
        piStack_124 = &iStack_130;
        uStack_128 = 0x100;
        iStack_130 = 0;
        puStack_12c = auStack_120;
        (**(code **)(iVar1 + 4))(aiStack_138,iVar1,4,&puStack_12c);
        FUN_0ca4ef40(6,0,0x2ccbdc48,0x2ccbe0f8,0x2cdf6208,aiStack_138[0],(char)param_1[0x47]);
        if (aiStack_138[0] == 0) {
          FUN_0ca46938(param_1 + 6,0x100,0x2cbe8de4,auStack_120);
          iVar1 = func_0x0c5975d8(param_1 + 6);
          param_1[0x46] = iVar1;
          iVar1 = param_1[2];
          *(undefined1 *)((int)param_1 + 0x11d) = 1;
        }
        else {
          iVar1 = param_1[2];
        }
        if (iVar1 != 0) {
          func_0x0c597748();
          param_1[2] = 0;
        }
        if (param_1[3] != 0) {
          func_0x0c597748();
          param_1[3] = 0;
        }
        if (param_1[4] != 0) {
          FUN_0c88ebc8();
          param_1[4] = 0;
        }
        if (*(char *)((int)param_1 + 0x11d) == '\0') {
          if ((char)param_1[0x47] == '\0') {
            FUN_0c857c00(param_1,0x2ccbdc78,0x14);
          }
          else {
            FUN_0c857a84(param_1,0x2ccbdc78);
          }
        }
        else if ((char)param_1[0x47] == '\0') {
          FUN_0c857c00(param_1,param_1 + 6,param_1[0x46]);
        }
        else {
          FUN_0c857a84(param_1,param_1 + 6);
        }
        if (aiStack_138[0] == 0) {
          if (param_1[5] != 0) {
            func_0x0c596ec8();
            param_1[5] = 0;
          }
          if (iStack_130 < 0x20c49c) {
            if (iStack_130 < 1) {
              return;
            }
            iVar1 = iStack_130 * 1000;
          }
          else {
            iVar1 = 0x7ffffd78;
            iStack_130 = 0x20c49b;
          }
          iVar1 = func_0x0c596ed8(0xc857ec9,iVar1,param_1);
          param_1[5] = iVar1;
        }
        return;
      }
      uVar2 = 0x2ccbdc14;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6208,uVar2);
  return;
}


