// FUN_0c857ec8 @ 0xc857ec8  (thumb)

void FUN_0c857ec8(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_138 [2];
  int iStack_130;
  undefined1 *puStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined1 auStack_120 [264];
  undefined4 uStack_18;
  
  piVar1 = *(int **)(param_1 + 0xc);
  func_0x0c596ec8();
  if (piVar1 == (int *)0x0) {
    uStack_18 = 0x2cdf61ec;
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8);
  }
  else {
    piVar1[5] = 0;
    *(undefined1 *)((int)piVar1 + 0x11d) = 0;
    if (*(char *)((int)piVar1 + 0x11e) != '\0') {
      uStack_18 = 0x2cdf61ec;
      FUN_0ca4ef40(6,0,0x2ccbdc90,0x2ccbe0f8);
      if (piVar1 == (int *)0x0) {
        uVar3 = 0x2cc52434;
      }
      else {
        iVar2 = *piVar1;
        if (iVar2 == 0) {
          uVar3 = 0x2cc6581c;
        }
        else {
          if (piVar1[1] != 0) {
            func_0x0c596e18(auStack_120,0,0x100);
            piStack_124 = &iStack_130;
            uStack_128 = 0x100;
            iStack_130 = 0;
            puStack_12c = auStack_120;
            (**(code **)(iVar2 + 4))(aiStack_138,iVar2,4,&puStack_12c);
            FUN_0ca4ef40(6,0,0x2ccbdc48,0x2ccbe0f8,0x2cdf6208,aiStack_138[0],(char)piVar1[0x47]);
            if (aiStack_138[0] == 0) {
              FUN_0ca46938(piVar1 + 6,0x100,0x2cbe8de4,auStack_120);
              iVar2 = func_0x0c5975d8(piVar1 + 6);
              piVar1[0x46] = iVar2;
              iVar2 = piVar1[2];
              *(undefined1 *)((int)piVar1 + 0x11d) = 1;
            }
            else {
              iVar2 = piVar1[2];
            }
            if (iVar2 != 0) {
              func_0x0c597748();
              piVar1[2] = 0;
            }
            if (piVar1[3] != 0) {
              func_0x0c597748();
              piVar1[3] = 0;
            }
            if (piVar1[4] != 0) {
              FUN_0c88ebc8();
              piVar1[4] = 0;
            }
            if (*(char *)((int)piVar1 + 0x11d) == '\0') {
              if ((char)piVar1[0x47] == '\0') {
                FUN_0c857c00(piVar1,0x2ccbdc78,0x14);
              }
              else {
                FUN_0c857a84(piVar1,0x2ccbdc78);
              }
            }
            else if ((char)piVar1[0x47] == '\0') {
              FUN_0c857c00(piVar1,piVar1 + 6,piVar1[0x46]);
            }
            else {
              FUN_0c857a84(piVar1,piVar1 + 6);
            }
            if (aiStack_138[0] == 0) {
              if (piVar1[5] != 0) {
                func_0x0c596ec8();
                piVar1[5] = 0;
              }
              if (iStack_130 < 0x20c49c) {
                if (iStack_130 < 1) {
                  return;
                }
                iVar2 = iStack_130 * 1000;
              }
              else {
                iVar2 = 0x7ffffd78;
                iStack_130 = 0x20c49b;
              }
              iVar2 = func_0x0c596ed8(0xc857ec9,iVar2,piVar1);
              piVar1[5] = iVar2;
            }
            return;
          }
          uVar3 = 0x2ccbdc14;
        }
      }
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6208,uVar3);
      return;
    }
  }
  return;
}


