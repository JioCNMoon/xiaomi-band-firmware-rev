// FUN_0c813ba0 @ 0xc813ba0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c813bc6) */
/* WARNING: Removing unreachable block (ram,0x0c813bca) */
/* WARNING: Removing unreachable block (ram,0x0c813bb6) */
/* WARNING: Removing unreachable block (ram,0x0c813bba) */
/* WARNING: Removing unreachable block (ram,0x0c813bbe) */
/* WARNING: Removing unreachable block (ram,0x0c813b5c) */
/* WARNING: Removing unreachable block (ram,0x0c813bc2) */
/* WARNING: Removing unreachable block (ram,0x0c813b90) */
/* WARNING: Removing unreachable block (ram,0x0c813b96) */
/* WARNING: Removing unreachable block (ram,0x0c813bfc) */
/* WARNING: Removing unreachable block (ram,0x0c813c02) */
/* WARNING: Removing unreachable block (ram,0x0c813c0c) */
/* WARNING: Removing unreachable block (ram,0x0c813c16) */
/* WARNING: Removing unreachable block (ram,0x0c813c20) */
/* WARNING: Removing unreachable block (ram,0x0c813b9a) */
/* WARNING: Removing unreachable block (ram,0x0c813ca8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c813ba0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r7;
  
  *param_3 = param_4;
  param_3[1] = unaff_r4;
  param_3[2] = unaff_r7;
  if (unaff_r4 != 0xca) {
    FUN_0c811084(*(undefined4 *)(unaff_r5 + 8),param_2);
    *(undefined4 *)(unaff_r5 + 8) = 0;
    iVar2 = func_0x0c596b38();
    *(undefined4 *)(unaff_r4 + 0x44) = 0;
    return iVar2;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccac298);
  iVar2 = iRam000000ca;
  if (iRam000000ca != 0) {
    if (iRam000000f6 != 0) {
      uVar1 = (**(code **)(iRam000000ca + 0x58))();
      FUN_0c89ab14(iRam000000f6,uVar1);
      FUN_0ca4ef40(6,0,0x2ccad154,0x2ccac298);
      if (iRam000000ca == 0) {
        return 0;
      }
    }
    iVar2 = iRam000000ca;
    if (iRam000000fa != 0) {
      uVar1 = (**(code **)(iRam000000ca + 0x5c))();
      FUN_0c89ab14(iRam000000fa,uVar1);
      iVar2 = FUN_0ca4ef40(6,0,0x2ccad17c,0x2ccac298);
    }
  }
  return iVar2;
}


