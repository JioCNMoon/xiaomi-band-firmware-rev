// FUN_0c674e6c @ 0xc674e6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c674e6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *unaff_r4;
  uint uVar5;
  uint uVar6;
  int unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  bool bVar7;
  
  FUN_0c130d20(param_1,param_2,0x2cd5240c);
  FUN_0c679a78();
  if (*unaff_r4 == '\0') {
    FUN_0c130d20(6,0x2cc19e4c,0x2cd5240c);
    if (unaff_r6 == 0) {
      iVar1 = FUN_0c130d20(3,0x2cc19eac,0x2cd5240c,0x2cc19ea4);
      return iVar1;
    }
    if (cRam20128b30 == '\0') {
      if (pcRam20128d04 != (code *)0x0) {
        (*pcRam20128d04)(1);
      }
      FUN_0c674cf8();
      if (unaff_r8 == 0) {
        iVar1 = FUN_0c130d20(3,0x2cc19eac,0x2cd5240c,_FUN_0c675104);
        return iVar1;
      }
      FUN_0c674cf8();
      iVar1 = FUN_0c674d84(_FUN_0c6750c4);
      if (iVar1 == 0) {
        iVar1 = FUN_0c674d84(0x2cbec3e4);
        if ((((iVar1 == 0) && (iVar1 = FUN_0c674d84(0x2cbedb4c), iVar1 == 0)) &&
            (iVar1 = FUN_0c674d84(0x2cbedb70), iVar1 == 0)) &&
           (((iVar1 = FUN_0c674d84(_FUN_0c6750f4), iVar1 == 0 &&
             (iVar1 = FUN_0c674d84(0x2cbedbb8), iVar1 == 0)) && (param_4 < 10)))) {
          iVar1 = FUN_0c674d84(0x2cbe9d18);
          if (iVar1 == 0) {
            FUN_0c130d20(6,0x2cc19f50,0x2cd5240c);
            iVar1 = YUV_TILED_INPUT(0x39393545,0x2cc19f84,param_4);
            return iVar1;
          }
          FUN_0c130d20(6,0x2cc19f10,0x2cd5240c);
        }
      }
      else {
        if (*(byte *)(unaff_r8 + 2) < 5) {
          return iVar1;
        }
        if (*(char *)(unaff_r8 + 5) != '\x0e') {
          return iVar1;
        }
      }
      FUN_0c6792c4();
      iVar1 = FUN_0c130d20(6,0x2cc19f90,0x2cd5240c);
      return iVar1;
    }
    FUN_0c130d20(6,0x2cc19ed0,0x2cd5240c);
    FUN_0c141fe0(1);
    uVar5 = *unaff_r7;
    uVar4 = unaff_r7[1];
    uVar2 = (int)unaff_r7[2] / 1000000;
    uVar6 = uVar5 * 1000 + uVar2;
    iVar1 = ((uVar4 + ((((uVar4 << 5 | uVar5 >> 0x1b) - uVar4) - (uint)(uVar5 * 0x20 < uVar5)) * 4 |
                      uVar5 * 0x1f >> 0x1e) + (uint)CARRY4(uVar5 * 0x7c,uVar5)) * 8 |
            uVar5 * 0x7d >> 0x1d) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar5 * 1000,uVar2);
    if (uRam20128cf0 != 0 || iRam20128cf4 != 0) {
      uVar2 = (iVar1 - iRam20128cf4) - (uint)(uVar6 < uRam20128cf0);
      bVar7 = 4999 < uVar6 - uRam20128cf0;
      if (uVar2 == 0 && bVar7 <= uVar2) {
        return uVar2 - !bVar7;
      }
    }
    iVar3 = YUV_TILED_INPUT(0x393934e2,0x2cc19ef8);
    if (uVar6 != 0 || iVar1 != 0) {
      uRam20128cf0 = uVar6;
      iRam20128cf4 = iVar1;
      return iVar3;
    }
  }
  else {
    FUN_0c130d20(6,0x2cc19de4,0x2cd5240c);
    FUN_0c141fe0(1);
    uVar5 = *unaff_r7;
    uVar4 = unaff_r7[1];
    uVar2 = (int)unaff_r7[2] / 1000000;
    uVar6 = uVar5 * 1000 + uVar2;
    iVar1 = ((uVar4 + ((((uVar4 << 5 | uVar5 >> 0x1b) - uVar4) - (uint)(uVar5 * 0x20 < uVar5)) * 4 |
                      uVar5 * 0x1f >> 0x1e) + (uint)CARRY4(uVar5 * 0x7c,uVar5)) * 8 |
            uVar5 * 0x7d >> 0x1d) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar5 * 1000,uVar2);
    if (uRam20128cf0 != 0 || iRam20128cf4 != 0) {
      uVar2 = (iVar1 - iRam20128cf4) - (uint)(uVar6 < uRam20128cf0);
      bVar7 = 4999 < uVar6 - uRam20128cf0;
      if (uVar2 == 0 && bVar7 <= uVar2) {
        return uVar2 - !bVar7;
      }
    }
    iVar3 = YUV_TILED_INPUT(0x393934e2,0x2cc19e3c);
    if (uVar6 != 0 || iVar1 != 0) {
      uRam20128cf0 = uVar6;
      iRam20128cf4 = iVar1;
      return iVar3;
    }
  }
  iRam20128cf4 = 0;
  uRam20128cf0 = 1;
  return iVar3;
}


