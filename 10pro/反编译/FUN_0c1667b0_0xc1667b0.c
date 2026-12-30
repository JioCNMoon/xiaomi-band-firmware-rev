// FUN_0c1667b0 @ 0xc1667b0  (thumb)

undefined4 FUN_0c1667b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  func_0x0c4c83c0(0x44,0x2cccd9bf,0x2ccd471c,param_1,*(undefined1 *)(param_1 * 0x14 + 0x200fe1a4),
                  cRam200fe294);
  uVar1 = func_0x0c4c8818();
  do {
    iVar2 = FUN_0c172794(1);
  } while (iVar2 == 0);
  iVar2 = param_1 * 0x14;
  if (*(char *)(iVar2 + 0x200fe1a4) != '\0') {
    *(undefined1 *)(iVar2 + 0x200fe1a4) = 3;
    iVar3 = 0;
    *(undefined4 *)(iVar2 + 0x200fe1a8) = 0;
    *(undefined4 *)(iVar2 + 0x200fe1ac) = 0;
    *(undefined4 *)(iVar2 + 0x200fe1b0) = 0;
    do {
      if (*(byte *)(iVar3 * 0x14 + 0x200fe1a4) - 1 < 2) goto LAB_0c16684a;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0xc);
    if (cRam200fe294 != '\0') {
      cRam200fe294 = '\0';
      FUN_0c173e14(0);
      FUN_0c173e14(1);
      func_0x0c4c89e0();
      func_0x0c4c8698(0);
      func_0x0c4c8698(1);
      func_0x0c4c8400();
      FUN_0c1648a2();
      uRam200fe1a0 = 0;
      func_0x0c4c9450(3);
    }
  }
LAB_0c16684a:
  *(undefined1 *)(param_1 * 0x14 + 0x200fe1a4) = 0;
  FUN_0c1727a6(1);
  func_0x0c4c8bb0(uVar1);
  return 0;
}


