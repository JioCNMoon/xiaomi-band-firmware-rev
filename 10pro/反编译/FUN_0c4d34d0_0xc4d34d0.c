// FUN_0c4d34d0 @ 0xc4d34d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d34d0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  uVar1 = FUN_0c4d2a50();
  if ((uVar1 < 7) && (pcVar5 = *(code **)(uVar1 * 8 + 0x2cd292c4), pcVar5 != (code *)0x0)) {
    iVar2 = func_0x0c4c86e0(param_1,0);
    if (iVar2 == 0) {
      iVar2 = FUN_0c9a7244(param_1);
    }
    uRam20114a8c = func_0x0c4c7f80(iVar2);
    iVar3 = FUN_0c4d2a50();
    if (iVar3 != 6) {
      func_0x0c4c8a30(iVar2);
    }
    iVar3 = FUN_0c4d2a50();
    if (iVar3 == 5) {
      uRam20114a8c = 0;
    }
    FUN_0c130d20(6,0x2cbb7940,_FUN_0c4d35d4,0x2cd29268,uRam20114a8c);
    func_0x0c4c8830(iVar2,2,0);
    func_0x0c4c89c0(iVar2,0);
    func_0x0c4c7c60(iVar2,0);
    func_0x0c4c80a0(iVar2,0);
    func_0x0c4c93c0(iVar2,0);
    uVar4 = FUN_0c125c38(0x2cbb795c);
    uVar4 = FUN_0c9a7260(iVar2,uVar4,1,0,0);
    FUN_0c40a9a4(uVar4,0x277af7);
    (*pcVar5)(iVar2);
    func_0x0c4c9420(iVar2,uRam20114a8c,0);
    return;
  }
  FUN_0c130d20(3,0x2cba5aa0,_FUN_0c4d35d4,0x2cd292a4,uVar1);
  return;
}


