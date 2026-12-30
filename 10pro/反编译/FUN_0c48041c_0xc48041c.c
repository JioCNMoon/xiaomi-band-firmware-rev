// FUN_0c48041c @ 0xc48041c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c48041c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)uRam201115c4;
  if (uVar5 == 0) {
    uVar4 = (uint)bRam201115b9;
  }
  else {
    uVar2 = func_0x0c4c85b0();
    iVar1 = iRam201115c8;
    uVar4 = 0;
    do {
      iVar3 = FUN_0c130c48(uVar4 * 0x188 + iVar1 + 1,param_1,uVar2);
      if (iVar3 == 0) {
        bRam201115b9 = (byte)uVar4;
        FUN_0c130d20(6,0x2cba5168,0x2cba502c,_FUN_0c4804ac,uVar4,param_1);
        return;
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < uVar5);
    uVar4 = (uint)bRam201115b9;
    if (uVar4 < uVar5) {
      return;
    }
  }
  FUN_0c130d20(6,0x2cba519c,0x2cba502c,_FUN_0c4804ac,uVar4,param_1,uVar5);
  bRam201115b9 = 0;
  return;
}


