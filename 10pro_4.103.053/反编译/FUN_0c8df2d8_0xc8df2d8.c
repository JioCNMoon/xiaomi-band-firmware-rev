// FUN_0c8df2d8 @ 0xc8df2d8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19fc90) */

undefined4 FUN_0c8df2d8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  
  puVar1 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2ccceea4);
  iVar2 = FUN_0c19dc40(param_1,2,0);
  if (iVar2 != 0) {
    if (iVar2 == 0x5a) {
      func_0x0c5973d0(*puVar1,1);
      return 0;
    }
    if (iVar2 == 0xb4) {
      func_0x0c5973d0(*puVar1,2);
      return 0;
    }
    if (iVar2 != 0x10e) {
      uVar3 = 2;
      iVar2 = FUN_0c1a5a10(param_1,0,auStack_84);
      if (iVar2 != 0) {
        FUN_0c1a5c80(param_1,0x2cc0909c,auStack_84);
        iVar2 = func_0x0c597140(uStack_7c,0x2cbf74bc);
        if (iVar2 == 0) {
          uVar3 = 1;
        }
        if (iStack_80 == 0) {
          iVar2 = FUN_0c19fa08(param_1,auStack_84);
          if (iVar2 == 0) {
            iStack_80 = 0x2cd72bec;
          }
          else {
            iStack_80 = FUN_0c19dd60(param_1,0xffffffff,0);
          }
        }
        uVar3 = FUN_0c19fbac(param_1,0x2cbbccd8,uVar3,iStack_80,0x2cccf004);
        return uVar3;
      }
      uVar3 = FUN_0c19fbac(param_1,0x2cbbcca0,2,0x2cccf004);
      return uVar3;
    }
    iVar2 = 3;
  }
  func_0x0c5973d0(*puVar1,iVar2);
  return 0;
}


