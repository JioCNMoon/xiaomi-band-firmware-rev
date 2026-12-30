// FUN_0c9e32e8 @ 0xc9e32e8  (thumb)

void FUN_0c9e32e8(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  uVar1 = FUN_0c12a8bc(auStack_328,0x100,0x2cb4c494,0x2ccb847c,param_1);
  if (0xff < uVar1) {
    FUN_0c130d20(4,0x2ccb8494,0x2ccb7f08,0x2cdc0958,0x2ccb847c,param_1);
    return;
  }
  iVar2 = FUN_0c124528(auStack_328);
  if (iVar2 != 0) {
LAB_0c9e3320:
    iVar3 = FUN_0c124590(iVar2);
    if (iVar3 != 0) {
      while (iVar5 = iVar3 + 1, *(char *)(iVar3 + 1) != '.') {
        uVar1 = FUN_0c12a8bc(auStack_228,0x100,0x2cb5c644,auStack_328,iVar5);
        uVar4 = FUN_0c12a8bc(auStack_128,0x100,0x2ccb84c0,0x2ccb80a4,0x2ccb80b8,param_1,iVar5);
        if (0xff < (uVar1 | uVar4)) {
          FUN_0c130d20(4,0x2ccb84cc,0x2ccb7f08,0x2cdc0958,iVar5);
          break;
        }
        iVar3 = FUN_0c1112e8(auStack_228,auStack_128);
        if (iVar3 != 0) break;
        FUN_0c130d20(6,0x2ccb84fc,0x2ccb7f08,0x2cdc0958,auStack_228,auStack_128);
        iVar3 = FUN_0c124590(iVar2);
        if (iVar3 == 0) goto LAB_0c9e339c;
      }
      goto LAB_0c9e3320;
    }
LAB_0c9e339c:
    FUN_0c124564(iVar2);
  }
  return;
}


