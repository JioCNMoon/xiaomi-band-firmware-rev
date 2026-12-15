// FUN_0c8581ac @ 0xc8581ac  (thumb)

void FUN_0c8581ac(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int aiStack_138 [2];
  int iStack_130;
  undefined1 *puStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined1 auStack_120 [256];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_1 == 0) {
    return;
  }
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar2 == (int *)0x0) {
    uStack_20 = 0x2cdf6280;
    uStack_1c = 0x2cc52434;
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8);
    return;
  }
  iVar1 = *piVar2;
  *(undefined1 *)((int)piVar2 + 0x11e) = 1;
  if (iVar1 == 0) {
    uStack_20 = 0x2cdf6260;
  }
  else {
    uStack_18 = 30000;
    if (*(char *)((int)piVar2 + 0x11f) == '\0') {
      (**(code **)(iVar1 + 0xc))(iVar1,0,0x2ccbdcec);
      *(undefined1 *)((int)piVar2 + 0x11f) = 1;
    }
    (**(code **)(*piVar2 + 0xc))(*piVar2,4,&uStack_18);
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0xc))(iVar1,2,0);
      goto FUN_0c857d38;
    }
    uStack_20 = 0x2cdf6240;
  }
  uStack_1c = 0x2cc6581c;
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8);
FUN_0c857d38:
  if (piVar2 == (int *)0x0) {
    uVar3 = 0x2cc52434;
  }
  else {
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      uVar3 = 0x2cc6581c;
    }
    else {
      if (piVar2[1] != 0) {
        func_0x0c596e18(auStack_120,0,0x100);
        piStack_124 = &iStack_130;
        uStack_128 = 0x100;
        iStack_130 = 0;
        puStack_12c = auStack_120;
        (**(code **)(iVar1 + 4))(aiStack_138,iVar1,4,&puStack_12c);
        FUN_0ca4ef40(6,0,0x2ccbdc48,0x2ccbe0f8,0x2cdf6208,aiStack_138[0],(char)piVar2[0x47]);
        if (aiStack_138[0] == 0) {
          FUN_0ca46938(piVar2 + 6,0x100,0x2cbe8de4,auStack_120);
          iVar1 = func_0x0c5975d8(piVar2 + 6);
          piVar2[0x46] = iVar1;
          iVar1 = piVar2[2];
          *(undefined1 *)((int)piVar2 + 0x11d) = 1;
        }
        else {
          iVar1 = piVar2[2];
        }
        if (iVar1 != 0) {
          func_0x0c597748();
          piVar2[2] = 0;
        }
        if (piVar2[3] != 0) {
          func_0x0c597748();
          piVar2[3] = 0;
        }
        if (piVar2[4] != 0) {
          FUN_0c88ebc8();
          piVar2[4] = 0;
        }
        if (*(char *)((int)piVar2 + 0x11d) == '\0') {
          if ((char)piVar2[0x47] == '\0') {
            FUN_0c857c00(piVar2,0x2ccbdc78,0x14);
          }
          else {
            FUN_0c857a84(piVar2,0x2ccbdc78);
          }
        }
        else if ((char)piVar2[0x47] == '\0') {
          FUN_0c857c00(piVar2,piVar2 + 6,piVar2[0x46]);
        }
        else {
          FUN_0c857a84(piVar2,piVar2 + 6);
        }
        if (aiStack_138[0] == 0) {
          if (piVar2[5] != 0) {
            func_0x0c596ec8();
            piVar2[5] = 0;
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
          iVar1 = func_0x0c596ed8(0xc857ec9,iVar1,piVar2);
          piVar2[5] = iVar1;
        }
        return;
      }
      uVar3 = 0x2ccbdc14;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6208,uVar3);
  return;
}


