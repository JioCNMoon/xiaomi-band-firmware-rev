// FUN_0c23a2a8 @ 0xc23a2a8  (thumb)

void FUN_0c23a2a8(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  
  bVar1 = 0;
  do {
    bVar5 = bVar1;
    uVar4 = (uint)uRam200cb694;
    uVar6 = (uint)bVar5;
    if (uVar4 <= uVar6) {
      if (bRam200cb689 < uVar4) {
        return;
      }
      FUN_0c06b0e8(6,0x2c6a5c81,0x2c68b399,0x2c6a8981,(uint)bRam200cb689,param_1,uVar4);
      bRam200cb689 = 0;
      return;
    }
    iVar2 = uVar6 * 0x188 + iRam200cb698;
    uVar3 = func_0x0c434888(param_1);
    iVar2 = FUN_0c066608(iVar2 + 1,param_1,uVar3);
    bVar1 = bVar5 + 1;
  } while (iVar2 != 0);
  bRam200cb689 = bVar5;
  FUN_0c06b0e8(6,0x2c6a5c4d,0x2c68b399,0x2c6a8981,uVar6,param_1);
  return;
}


