// FUN_0c674e58 @ 0xc674e58  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c674e58(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  FUN_0c130d20(6,0x2cc19dcc,0x2cd5240c);
  FUN_0c679a78();
  if (cRam20128ce4 == '\0') {
    FUN_0c130d20(6,0x2cc19e4c,0x2cd5240c);
    if (param_1 == 0) {
      iVar1 = FUN_0c130d20(3,0x2cc19eac,0x2cd5240c,0x2cc19ea4);
      return iVar1;
    }
    if (cRam20128b30 == '\0') {
      if (pcRam20128d04 != (code *)0x0) {
        (*pcRam20128d04)(1,param_3,param_4);
      }
      FUN_0c674cf8(param_1,param_2);
      if (param_3 == 0) {
        iVar1 = FUN_0c130d20(3,0x2cc19eac,0x2cd5240c,_FUN_0c675104);
        return iVar1;
      }
      FUN_0c674cf8(param_3,param_4);
      iVar1 = FUN_0c674d84(_FUN_0c6750c4,param_1,param_2);
      if (iVar1 == 0) {
        iVar1 = FUN_0c674d84(0x2cbec3e4,param_1,param_2);
        if ((((iVar1 == 0) && (iVar1 = FUN_0c674d84(0x2cbedb4c,param_1,param_2), iVar1 == 0)) &&
            (iVar1 = FUN_0c674d84(0x2cbedb70,param_1,param_2), iVar1 == 0)) &&
           (((iVar1 = FUN_0c674d84(_FUN_0c6750f4,param_1,param_2), iVar1 == 0 &&
             (iVar1 = FUN_0c674d84(0x2cbedbb8,param_1,param_2), iVar1 == 0)) && (param_4 < 10)))) {
          iVar1 = FUN_0c674d84(0x2cbe9d18,param_1,param_2);
          if (iVar1 == 0) {
            FUN_0c130d20(6,0x2cc19f50,0x2cd5240c);
            iVar1 = YUV_TILED_INPUT(0x39393545,0x2cc19f84,param_4);
            return iVar1;
          }
          FUN_0c130d20(6,0x2cc19f10,0x2cd5240c);
        }
      }
      else {
        if (*(byte *)(param_3 + 2) < 5) {
          return iVar1;
        }
        if (*(char *)(param_3 + 5) != '\x0e') {
          return iVar1;
        }
      }
      FUN_0c6792c4(param_1,param_2,param_3,param_4);
      iVar1 = FUN_0c130d20(6,0x2cc19f90,0x2cd5240c);
      return iVar1;
    }
    FUN_0c130d20(6,0x2cc19ed0,0x2cd5240c);
    FUN_0c141fe0(1,&uStack_30);
    uVar2 = iStack_28 / 1000000;
    uVar4 = uStack_30 * 1000 + uVar2;
    iVar1 = ((iStack_2c +
             ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
              (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
            ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar2);
    if (uRam20128cf0 != 0 || iRam20128cf4 != 0) {
      uVar2 = (iVar1 - iRam20128cf4) - (uint)(uVar4 < uRam20128cf0);
      bVar5 = 4999 < uVar4 - uRam20128cf0;
      if (uVar2 == 0 && bVar5 <= uVar2) {
        return uVar2 - !bVar5;
      }
    }
    iVar3 = YUV_TILED_INPUT(0x393934e2,0x2cc19ef8);
    if (uVar4 != 0 || iVar1 != 0) {
      uRam20128cf0 = uVar4;
      iRam20128cf4 = iVar1;
      return iVar3;
    }
  }
  else {
    FUN_0c130d20(6,0x2cc19de4,0x2cd5240c);
    FUN_0c141fe0(1,&uStack_30);
    uVar2 = iStack_28 / 1000000;
    uVar4 = uStack_30 * 1000 + uVar2;
    iVar1 = ((iStack_2c +
             ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
              (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
            ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar2);
    if (uRam20128cf0 != 0 || iRam20128cf4 != 0) {
      uVar2 = (iVar1 - iRam20128cf4) - (uint)(uVar4 < uRam20128cf0);
      bVar5 = 4999 < uVar4 - uRam20128cf0;
      if (uVar2 == 0 && bVar5 <= uVar2) {
        return uVar2 - !bVar5;
      }
    }
    iVar3 = YUV_TILED_INPUT(0x393934e2,0x2cc19e3c);
    if (uVar4 != 0 || iVar1 != 0) {
      uRam20128cf0 = uVar4;
      iRam20128cf4 = iVar1;
      return iVar3;
    }
  }
  iRam20128cf4 = 0;
  uRam20128cf0 = 1;
  return iVar3;
}


