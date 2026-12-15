// FUN_0cb2ef2c @ 0xcb2ef2c  (thumb)

int FUN_0cb2ef2c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  FUN_0cb2a138(0x2cd183e8,0x2cbbff2c,0x2cd17684,0x2ce96100,0x2f9);
  iVar1 = FUN_0cb2e1cc();
  iVar5 = 0;
  while( true ) {
    if (1 < iVar5) {
      FUN_0cb2a138(0x2cd1843c,0x2cbbff2c,0x2cd17684,0x2ce96100,0x302);
      iVar5 = FUN_0c61bc94(param_1,param_2);
      if ((iVar5 == 0) && (uVar3 = func_0x0cbbb1f8(param_1), uVar3 < 0x101)) {
        for (iVar6 = 0; iVar6 < 2; iVar6 = iVar6 + 1) {
          iVar2 = iVar6 * 0x105 + iVar1;
          if (*(char *)(iVar2 + 0x104) == '\0') {
            FUN_0cb2a138(0x2cd1846c,0x2cbbff2c,0x2cd17684,0x2ce96100,0x308);
            *(undefined1 *)(iVar2 + 0x104) = 1;
            uVar4 = func_0x0cbbb1f8(param_1);
            func_0x0cbbb388(iVar2,param_1,uVar4);
            *(undefined4 *)(iVar2 + 0x100) = *param_2;
          }
        }
      }
      return iVar5;
    }
    iVar6 = iVar5 * 0x105 + iVar1;
    if ((*(char *)(iVar6 + 0x104) != '\0') &&
       (iVar2 = FUN_0ca4eea8(iVar6,param_1,0x100), iVar2 == 0)) break;
    iVar5 = iVar5 + 1;
  }
  FUN_0cb2a138(0x2cd18410,0x2cbbff2c,0x2cd17684,0x2ce96100,0x2fd);
  *param_2 = *(undefined4 *)(iVar6 + 0x100);
  return 0;
}


