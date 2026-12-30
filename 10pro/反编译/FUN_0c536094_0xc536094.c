// FUN_0c536094 @ 0xc536094  (thumb)

void FUN_0c536094(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 uVar2;
  undefined4 uVar3;
  int iStack00000000;
  int iStack00000004;
  
  iStack00000000 = param_1 - param_2;
  iStack00000004 = unaff_r7 + 4;
  FUN_0c9e44d8(4);
  uVar2 = *unaff_r6;
  uVar3 = unaff_r6[1];
  FUN_0c131664(0);
  iStack00000000 = uVar2;
  iStack00000004 = uVar3;
  FUN_0c130d20(6,0x2cbcc70c,0x2cbcb09c,0x2cd2f354);
  FUN_0c9a0c8c(*unaff_r5);
  if (cRam20119aac == '\0') {
    FUN_0c12a8bc(0x20119ab0,0x40,0x2cb417c4);
    FUN_0c5336c0(0);
    func_0x0c4c8980(unaff_r7 + 0x3c,0,0x2c);
    pcVar1 = pcRam200eb6f4;
    *(undefined2 *)(unaff_r7 + 0x42) = 0x10;
    *(undefined **)(unaff_r7 + 0x50) = &UNK_0ca461f1;
    *(undefined **)(unaff_r7 + 0x5c) = &UNK_0ca4621d;
    (*pcVar1)(unaff_r7 + 0x3c);
  }
  else {
    FUN_0c130d20(6,0x2cbcc778,0x2cbcc768,0x2cd2f354);
    if (cRam201121b4 == '\0') {
      FUN_0c130d20(6,0x2cbcc7a0,0x2cbcc768,0x2cd2f354);
      FUN_0c9b6fb4();
    }
    else {
      FUN_0c130d20(6,0x2cbcc78c,0x2cbcc768,0x2cd2f354);
      uRam20119af0 = 1;
      cRam201121b4 = '\0';
      func_0x0c4c8980(unaff_r7 + 0x10,0,0x2c);
      pcVar1 = pcRam200eb6e4;
      *(undefined **)(unaff_r7 + 0x24) = &UNK_0ca461f1;
      *(undefined **)(unaff_r7 + 0x30) = &UNK_0ca4621d;
      *(undefined4 *)(unaff_r7 + 0x14) = 0x16000b;
      (*pcVar1)(unaff_r7 + 0x10);
      func_0x0c4c8980(unaff_r7 + 0x3c,0,0x2c);
      pcVar1 = pcRam200eb6e0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0x20001;
      (*pcVar1)(unaff_r7 + 0x3c);
    }
  }
  FUN_0c52ef18(0x20119ab0,1);
  return;
}


