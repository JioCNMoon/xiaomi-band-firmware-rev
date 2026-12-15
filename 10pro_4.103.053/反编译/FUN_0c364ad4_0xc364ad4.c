// FUN_0c364ad4 @ 0xc364ad4  (thumb)

void FUN_0c364ad4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *apiStack_24 [3];
  int iStack_4;
  
  if (cRam20102d60 != '\0') {
    piVar2 = piRam20102d6c;
    if (piRam20102d6c != (int *)0x20102d6c) {
      do {
        if (param_1 == piVar2[3]) {
          if (param_2 == 0) {
            return;
          }
          FUN_0c360c00(*(undefined2 *)((int)piVar2 + 0x2e));
          if (param_3 == 0) {
            return;
          }
          if (piVar2[4] != 0) {
            FUN_0c353264();
            piVar2[4] = 0;
          }
          if (*(byte *)(piVar2 + 0x1c) - 1 < 2) {
            iVar1 = FUN_0c367338(7);
            if (iVar1 != 0) {
              FUN_0ca4ef40(7,0,0x2cbffe90,0x2cda15d4);
            }
            FUN_0c360b88(*(undefined2 *)((int)piVar2 + 0x2e));
          }
          if (piVar2[3] != 0) {
            iVar1 = FUN_0c367338(7);
            if (iVar1 != 0) {
              FUN_0ca4ef40(7,0,0x2cbffec0,0x2cda15d4);
            }
            FUN_0c348ed4(piVar2[3],&UNK_0c364c45);
            *(undefined1 *)((int)piVar2 + 0x71) = 3;
          }
          if ((short)piVar2[5] == 0) {
            piVar2[0x1b] = 0;
            return;
          }
          iVar1 = FUN_0c367338(7);
          if (iVar1 != 0) {
            FUN_0ca4ef40(7,0,0x2cbffef4,0x2cda15d4);
          }
          FUN_0ca57f88(piVar2[6]);
          *(undefined2 *)(piVar2 + 5) = 0;
          piVar2[0x1b] = 0;
          return;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x20102d6c);
    }
    iVar1 = FUN_0c367338(4);
    if (iVar1 != 0) {
      iStack_4 = param_1;
      iVar1 = FUN_0ca4efc4();
      if (iVar1 != 0) {
        apiStack_24[0] = &iStack_4;
        FUN_0c9fbb04(4,0,0x2cbfff44,apiStack_24);
      }
      return;
    }
  }
  return;
}


