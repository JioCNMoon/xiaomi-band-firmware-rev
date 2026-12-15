// FUN_0c8a52d0 @ 0xc8a52d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c8a52d0(byte *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_14;
  
  if (iRam200eb258 < 0) {
    uStack_14 = 0;
    iRam200eb258 = FUN_0c287824(0x2ce0688c,0,&uStack_14,5,0);
    if (iRam200eb258 < 0) {
      FUN_0ca4ef40(3,0,0x2ccc3898,0x2ccc3704,_FUN_0c8a5350);
    }
    FUN_0ca545cc(10000);
    bVar1 = *param_1;
  }
  else {
    bVar1 = *param_1;
  }
  if (bVar1 - 1 < 2) {
    FUN_0c8f7474(0x77,0);
  }
  uVar3 = (uint)uRam2ce06890;
  iVar2 = FUN_0c287554(iRam200eb258,param_1,uVar3);
  iVar2 = uVar3 - iVar2;
  if (iVar2 != 0) {
    iVar2 = -1;
  }
  return iVar2;
}


