// FUN_0c4fa6d0 @ 0xc4fa6d0  (thumb)

void FUN_0c4fa6d0(int param_1)

{
  int iVar1;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    FUN_0c130d20(6,0x2cbb03b0,0x2cb7aa24,0x2cd2bb8c);
  }
  else {
    iVar1 = **(int **)(param_1 + 0x18);
    if (1 < iVar1 - 1U) {
      if (iVar1 == 3) {
        uRam2011719c = 100;
        if ((iRam201171a4 != 0) && (iRam201171a0 != 0)) {
          iVar1 = FUN_0c3fb858();
          if ((iVar1 == 0x12) || (iVar1 = FUN_0c3fb858(), iVar1 == 8)) {
            FUN_0c99fd80(iRam201171a4,2,0x2cbbd668,uRam2011719c);
          }
          else {
            FUN_0c99fd80(iRam201171a4,0,0x2cbbd668,uRam2011719c);
          }
          func_0x0c4c90a8(iRam201171a0,uRam2011719c,0);
        }
        if (iRam20117194 != 0) {
          FUN_0c9e5108();
          iRam20117194 = 0;
        }
        if (iRam20117190 != 0) {
          FUN_0c9e5108();
          iRam20117190 = 0;
        }
        func_0x0c4c8980(auStack_44,0,0x2c);
        uStack_40 = 0xf000e;
        (*pcRam200eb6e0)(auStack_44);
        FUN_0c4ee2c0(0x35,0,0,1,0);
        if (iRam20117198 != 0) {
          func_0x0c4c8c08();
          iRam20117198 = 0;
        }
      }
      else {
        if (iVar1 != 4) {
          return;
        }
        if (iRam20117194 != 0) {
          FUN_0c9e5108();
          iRam20117194 = 0;
        }
        if (iRam20117190 != 0) {
          FUN_0c9e5108();
          iRam20117190 = 0;
        }
        func_0x0c4c8980(auStack_44,0,0x2c);
        uStack_40 = 0xf000e;
        (*pcRam200eb6e0)(auStack_44);
        FUN_0c4ee2c0(0x36,0,0,1,0);
        if (iRam20117198 != 0) {
          func_0x0c4c8c08();
          iRam20117198 = 0;
        }
      }
      uRam2011719c = 0;
      return;
    }
    if (iRam20117198 != 0) {
      func_0x0c4c82c0();
      return;
    }
  }
  return;
}


