// FUN_0c28f548 @ 0xc28f548  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c28f548(void)

{
  int *piVar1;
  int iVar2;
  int iStack_5c;
  undefined *puStack_58;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  FUN_0c06b0e8(6,0x2c6c513b,0x2c6c4dc9,0x2c6c61be);
  piVar1 = _FUN_0c28f614;
  if (iRam200ce858 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c61be,0x2c6c4fd4);
  }
  else {
    if ((*(char *)(iRam200ce858 + 0xc) != '\a') && (*_FUN_0c28f614 != 0)) {
      FUN_0c435086(*_FUN_0c28f614,0xff);
    }
    if (piVar1[4] != 0) {
      FUN_0c3d42f0();
      FUN_0c3d802c(piVar1[4]);
      FUN_0c3d42f0(piVar1[4]);
      FUN_0c3d437c(piVar1[4]);
    }
    if (*piVar1 != 0) {
      FUN_0c3c86a4();
      FUN_0c28b0b0((int)*(char *)(iRam200ce858 + 0xc));
    }
    if (((iRam200ce858 != 0) && (*(int *)(iRam200ce858 + 8) != 0)) &&
       (iVar2 = *(int *)(*(int *)(iRam200ce858 + 8) + 0x34), iVar2 != 0)) {
      FUN_0c44f140(iVar2,0xff0d84ff);
      FUN_0c1d9218(&iStack_5c);
      uStack_3c = 0xff;
      uStack_38 = 0xff;
      uStack_34 = 0;
      uStack_30 = 300;
      puStack_58 = &UNK_0c30ac03;
      iStack_5c = iVar2;
      FUN_0c1dbb58(&iStack_5c);
      *(undefined4 *)(iRam200ce858 + 8) = 0;
    }
  }
  return;
}


