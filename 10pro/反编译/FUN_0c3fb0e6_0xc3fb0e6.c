// FUN_0c3fb0e6 @ 0xc3fb0e6  (thumb)

void FUN_0c3fb0e6(void)

{
  int iVar1;
  int iVar2;
  int *in_r3;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(*in_r3 * 0xc + 0x2cd1906c);
  iVar1 = FUN_0c3fadbc(uVar3);
  if (iVar1 == 0) {
    iVar1 = FUN_0c13065c(uVar3,0x2cb86344);
    if (iVar1 != 0) {
      iVar1 = FUN_0c13065c(uVar3,0x2cb8633c);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = FUN_0c13065c(uVar3,0x2cb86334);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cb86568,0x2cbd9440,0x2cd18ffc,uVar3);
          goto LAB_0c3fb136;
        }
        iVar1 = 2;
      }
    }
    uRam2010c519 = *(undefined1 *)(iVar1 * 0xc + 0x2cd19074);
    FUN_0c130d20(6,0x2cb8653c,0x2cbd9440,0x2cd18ffc,uRam2010c519,uVar3);
  }
  else {
    iVar2 = FUN_0c13065c(iVar1,0x2cb86344);
    if (iVar2 != 0) {
      iVar2 = FUN_0c13065c(iVar1,0x2cb8633c);
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = FUN_0c13065c(iVar1,0x2cb86334);
        if (iVar2 != 0) {
          FUN_0c130d20(3,0x2cb86568,0x2cbd9440,0x2cd18ffc,iVar1);
          goto LAB_0c3fb136;
        }
        iVar2 = 2;
      }
    }
    uRam2010c519 = *(undefined1 *)(iVar2 * 0xc + 0x2cd19074);
    FUN_0c130d20(6,0x2cb8653c,0x2cbd9440,0x2cd18ffc,uRam2010c519,iVar1);
  }
LAB_0c3fb136:
  KEYBOARD_MODE(uVar3,0);
  iVar1 = FUN_0c3fadbc(uVar3);
  if (iVar1 == 0) {
    iVar1 = FUN_0c13065c(uVar3,0x2cb86344);
    if (iVar1 != 0) {
      iVar1 = FUN_0c13065c(uVar3,0x2cb8633c);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = FUN_0c13065c(uVar3,0x2cb86334);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cb86568,0x2cbd9440,0x2cd18ffc,uVar3);
          return;
        }
        iVar1 = 2;
      }
    }
    uRam2010c519 = *(undefined1 *)(iVar1 * 0xc + 0x2cd19074);
    FUN_0c130d20(6,0x2cb8653c,0x2cbd9440,0x2cd18ffc,uRam2010c519,uVar3);
  }
  else {
    iVar2 = FUN_0c13065c(iVar1,0x2cb86344);
    if (iVar2 != 0) {
      iVar2 = FUN_0c13065c(iVar1,0x2cb8633c);
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = FUN_0c13065c(iVar1,0x2cb86334);
        if (iVar2 != 0) {
          FUN_0c130d20(3,0x2cb86568,0x2cbd9440,0x2cd18ffc,iVar1);
          return;
        }
        iVar2 = 2;
      }
    }
    uRam2010c519 = *(undefined1 *)(iVar2 * 0xc + 0x2cd19074);
    FUN_0c130d20(6,0x2cb8653c,0x2cbd9440,0x2cd18ffc,uRam2010c519,iVar1);
  }
  return;
}


