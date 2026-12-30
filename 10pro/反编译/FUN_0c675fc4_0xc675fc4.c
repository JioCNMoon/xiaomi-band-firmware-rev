// FUN_0c675fc4 @ 0xc675fc4  (thumb)

void FUN_0c675fc4(code *param_1)

{
  int iVar1;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  
  FUN_0c130d20(7,0x2cc1a4d0,0x2cd52314);
  if (param_1 == (code *)0x0) {
    return;
  }
  uRam20128be6 = 1;
  uRam20128c86 = 1;
  iVar1 = FUN_0c67511c(0x20128b98,uRam200e0ba8);
  if ((iVar1 == -1) || (iVar1 = FUN_0c67511c(0x20128c38,uRam200e0ba4), iVar1 == -1)) {
    FUN_0c130d20(7,0x2cc1a4e0,0x2cd522f8);
  }
  else {
    FUN_0c12a288(0x20128cd8,0,1);
    if (-1 < iVar1) {
      FUN_0c12a8bc(auStack_28,0x10,0x2cb4da38,0x20128b40);
      uStack_34 = 0x2cc1a784;
      uStack_2c = 0;
      puStack_30 = auStack_28;
      (*param_1)(3,&uStack_34);
      return;
    }
  }
  FUN_0c130d20(7,0x2cc1a770,0x2cd52314);
  return;
}


