// FUN_0c2d6df8 @ 0xc2d6df8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d6df8(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0c06b0e8(param_1,0x2c6e25ed);
  uVar4 = *(undefined4 *)(unaff_r4 + 0x124);
  FUN_0c06b0e8(7,0x2c6e2605,uVar4);
  FUN_0c06b0e8(7,_FUN_0c2d6ea8,*(undefined4 *)(unaff_r4 + 0x120));
  FUN_0c06b0e8(7,0x2c6e2632,(int)*(char *)(unaff_r4 + 0x11c));
  if (*(char *)(unaff_r4 + 0x11c) == '\0') {
    iVar3 = 0x2c6e4eec;
    iVar2 = 0;
    do {
      iVar1 = func_0x0c434c78(uVar4,*(undefined4 *)(iVar3 + 4));
      if (iVar1 == 0) {
        FUN_0c066740(0x200d0648,8);
        uRam200d0648 = *(undefined2 *)(iVar2 * 0xc + 0x2c6e4ef4);
        iRam200d064c = iVar1;
        FUN_0c428df0();
        return;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar2 != 0x23);
    FUN_0c06b0e8(7,0x2c6e25cc);
  }
  else {
    FUN_0c06b0e8(7,0x2c6e2648);
  }
  return;
}


