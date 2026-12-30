// FUN_0c470dcc @ 0xc470dcc  (thumb)

void FUN_0c470dcc(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [68];
  
  func_0x0c4c8980(auStack_a0,0,0x40);
  puVar3 = (undefined1 *)(param_1 + -1);
  FUN_0c12a83c(auStack_a0,0x2cba00bc,0x2cb9f9a4);
  iVar2 = 0xb;
  puVar1 = puVar3;
  do {
    puVar1 = puVar1 + 1;
    FUN_0c12a83c(auStack_a0 + iVar2,0x2cc1736c,*puVar1);
    iVar2 = iVar2 + 2;
  } while (puVar1 != (undefined1 *)(param_1 + 0xf));
  iVar2 = FUN_0c135784(auStack_a0,0);
  if (iVar2 == 0) {
    func_0x0c4c8980(auStack_60,0);
    FUN_0c12a83c(auStack_60,0x2cb9f9b0,0x2cb9f9a4);
    iVar2 = FUN_0c135784(auStack_60,0);
    if (iVar2 == 0) {
      binary_parse_get_animation(auStack_60);
      FUN_0c130d20(6,0x2cba00e0,0x2cb60da8,0x2cd22288,auStack_60);
      iVar2 = FUN_0c9fe3bc(auStack_60);
    }
    else {
      iVar2 = FUN_0c9fe3bc(auStack_60);
    }
    if (iVar2 != 0) {
      iVar2 = 0x16;
      do {
        puVar3 = puVar3 + 1;
        FUN_0c12a83c(auStack_60 + iVar2,0x2cc1736c,*puVar3);
        iVar2 = iVar2 + 2;
      } while (puVar3 != (undefined1 *)(param_1 + 0xf));
      FUN_0c130d20(6,0x2cba0120,0x2cb60da8,0x2cd22288,auStack_a0);
      FUN_0c130d20(6,0x2cba0140,0x2cb60da8,0x2cd22288,auStack_60);
      FUN_0c1112e8(auStack_a0,auStack_60);
      FUN_0c981584(0x190001,0,1);
      return;
    }
    FUN_0c130d20(6,0x2cba0104,0x2cb60da8,0x2cd22288,auStack_60);
    return;
  }
  FUN_0c130d20(3,0x2cba00c0,0x2cb60da8,0x2cd22288,auStack_a0);
  return;
}


