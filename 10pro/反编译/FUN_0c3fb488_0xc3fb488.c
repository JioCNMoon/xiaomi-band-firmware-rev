// FUN_0c3fb488 @ 0xc3fb488  (thumb)

void FUN_0c3fb488(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r6;
  undefined4 uStack00000060;
  
  *(undefined4 *)(param_4 + 0x4c) = unaff_r4;
  *(undefined4 *)(param_3 + 0x58) = unaff_r4;
  *(undefined4 *)(unaff_r6 + 0x58) = param_1;
  uStack00000060 = param_1;
  iVar1 = FUN_0c3fadbc();
  if (iVar1 == 0) {
    iVar1 = FUN_0c13065c(param_1,0x2cb86344);
    if (iVar1 != 0) {
      iVar1 = FUN_0c13065c(param_1,0x2cb8633c);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = FUN_0c13065c(param_1,0x2cb86334);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cb86568,0x2cbd9440,0x2cd18ffc,param_1);
          goto LAB_0c3fb4dc;
        }
        iVar1 = 2;
      }
    }
    uRam2010c519 = *(undefined1 *)(iVar1 * 0xc + 0x2cd19074);
    FUN_0c130d20(6,0x2cb8653c,0x2cbd9440,0x2cd18ffc,uRam2010c519,param_1);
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
          goto LAB_0c3fb4dc;
        }
        iVar2 = 2;
      }
    }
    uRam2010c519 = *(undefined1 *)(iVar2 * 0xc + 0x2cd19074);
    FUN_0c130d20(6,0x2cb8653c,0x2cbd9440,0x2cd18ffc,uRam2010c519,iVar1);
  }
LAB_0c3fb4dc:
  KEYBOARD_MODE(param_1,0);
  iVar1 = FUN_0c3fadbc(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c13065c(param_1,0x2cb86344);
    if (iVar1 != 0) {
      iVar1 = FUN_0c13065c(param_1,0x2cb8633c);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = FUN_0c13065c(param_1,0x2cb86334);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cb86568,0x2cbd9440,0x2cd18ffc,param_1);
          return;
        }
        iVar1 = 2;
      }
    }
    uRam2010c519 = *(undefined1 *)(iVar1 * 0xc + 0x2cd19074);
    FUN_0c130d20(6,0x2cb8653c,0x2cbd9440,0x2cd18ffc,uRam2010c519,param_1);
    return;
  }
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
  return;
}


